/* Runs an original function in the interpreter and its portable version natively on the same random inputs and compares all results. */
#ifndef HARNESS_H
#define HARNESS_H
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <functional>
#include <tuple>
#include <type_traits>
#include <utility>
extern "C" {
#include "ee_emu.h"
}
#include "port_functions.h"

static const int BUF = 0x800, NBUF = 8;
static const u32 EMU_BUF = 0x01800000;
alignas(16) static u8 nat[NBUF][BUF], ori[NBUF][BUF];

static u64 rngState = 88172645463325252ull;
static u64 rnd() { rngState ^= rngState << 13; rngState ^= rngState >> 7; rngState ^= rngState << 17; return rngState; }
static int rndInt(int lo, int hi) { return lo + (int)(rnd() % (u64)((s64)hi - lo + 1)); }
static float rndFloat(float range) { return (float)((double)(rnd() >> 12) / (double)(1ull << 52) * 2.0 - 1.0) * range; }

enum Kind { FLOAT, INT, RAW };
struct Ctx {
    int iter;
    int npar;
    u8 *buf[NBUF];       /* native buffer of each pointer argument */
    int slot[NBUF];      /* which buffer a pointer argument uses */
    s32 *ints[16]; f32 *flts[16];
    int nint, nflt;
    u32 emuOf(void *p) { return EMU_BUF + (u32)((u8 *)p - nat[0]); }
};
struct Opt {
    float range = 10.0f;       /* random numbers in float buffers */
    float frange = 4.0f;       /* random float arguments */
    int ilo = 0, ihi = 4;      /* random integer arguments */
    s64 blo = -100000, bhi = 100000; /* random integers in integer buffers */
    bool alias = true;         /* also with the same buffer for two arguments */
    int n = 2000;
    double tol = 2e-3;         /* allowed difference with ordinary float arithmetic */
    std::function<void(Ctx &)> prep;            /* changes the inputs */
    std::function<bool(int, int)> ignore;       /* (argument, word): result is not defined in the original */
    std::function<void()> before;               /* set up globals on both sides */
    std::function<bool()> after;                /* compare globals */
    std::function<void(Ctx &)> regs;            /* set up memory and registers for the original */
    std::function<void(Ctx &)> collect;         /* copy its results to the buffers */
    const char *note = nullptr;
};

static int nPass, nFail;
[[maybe_unused]] static double worst;
static bool sameFloat(u32 a, u32 b, double tol) {
    if (a == b || !((a | b) & 0x7FFFFFFF)) return true;
#ifdef PORT_EXACT
    (void)tol;
    return false;
#else
    float x, y;
    memcpy(&x, &a, 4);
    memcpy(&y, &b, 4);
    if (!(fabs((double)x) < 1e30) && !(fabs((double)y) < 1e30)) return (x < 0) == (y < 0); /* both "infinite" */
    double d = fabs((double)x - y), m = fabs((double)x) > fabs((double)y) ? fabs((double)x) : fabs((double)y), e = d / (m > 1 ? m : 1);
    if (e <= tol && e > worst) worst = e;
    return e <= tol;
#endif
}

template <class T> struct Elem { typedef typename std::remove_cv<typename std::remove_all_extents<T>::type>::type type; };
template <class T> constexpr Kind kindOf() {
    typedef typename Elem<T>::type E;
    if (std::is_same<E, f32>::value || std::is_same<E, GfwNode>::value) return FLOAT;
    if (std::is_same<E, s32>::value || std::is_same<E, u32>::value) return INT;
    return RAW;
}
struct Call { int ni, nf; };
static u32 floatBits(f32 x) { u32 b; memcpy(&b, &x, 4); return b; }

static Kind allKinds[NBUF];
template <class T> struct Arg;
template <class T> struct Arg<T *> {
    typedef T *V;
    static void make(V &v, Ctx &c, const Opt &o) {
        int i = c.npar++, s = i, j;
        Kind k = kindOf<T>();
        if (o.alias && i && rnd() % 4 == 0) {
            j = (int)(rnd() % (u64)i);
            if (k != RAW && allKinds[j] == k) s = c.slot[j];
        }
        allKinds[i] = k;
        c.slot[i] = s;
        c.buf[i] = nat[s];
        if (s == i) {
            u32 *w = (u32 *)nat[i];
            for (j = 0; j < BUF / 4; j++) {
                if (k == FLOAT) { float f = rndFloat(o.range); memcpy(&w[j], &f, 4); }
                else if (k == INT) w[j] = (u32)(o.blo + (s64)(rnd() % (u64)(o.bhi - o.blo + 1)));
                else w[j] = (u32)rnd();
            }
        }
        v = (T *)nat[s];
    }
    static void pass(V &v, Call &k, Ctx &c) { ee.r[4 + k.ni++].d[0] = c.emuOf((void *)v); }
};
template <> struct Arg<f32> {
    typedef f32 V;
    static void make(V &v, Ctx &c, const Opt &o) { v = f32(rndFloat(o.frange)); c.flts[c.nflt++] = &v; }
    static void pass(V &v, Call &k, Ctx &) { ee.f[12 + k.nf++] = floatBits(v); }
};
template <class T> struct ArgI {
    typedef T V;
    static void make(V &v, Ctx &c, const Opt &o) { v = (T)rndInt(o.ilo, o.ihi); c.ints[c.nint++] = (s32 *)&v; }
    static void pass(V &v, Call &k, Ctx &) { ee.r[4 + k.ni++].d[0] = (u64)(s64)(s32)v; }
};
template <> struct Arg<s32> : ArgI<s32> {};
template <> struct Arg<u32> : ArgI<u32> {};

static u64 retBits(f32 x) { return floatBits(x); }
static u64 retBits(s32 x) { return (u32)x; }
static u64 retBits(u32 x) { return x; }
[[maybe_unused]] static u64 retBits(u64 x) { return x; }
template <class R> struct Ret {
    template <class F> static bool run(F f, u64 &r) { r = retBits(f()); return true; }
    static u64 emu() { return std::is_same<R, f32>::value ? ee.f[0] : sizeof(R) == 8 ? ee.r[2].d[0] : ee.r[2].w[0]; }
    static const bool flt = std::is_same<R, f32>::value;
};
template <> struct Ret<void> {
    template <class F> static bool run(F f, u64 &r) { f(); r = 0; return true; }
    static u64 emu() { return 0; }
    static const bool flt = false;
};

static void emuStart() {
    int i;
    for (i = 1; i < 32; i++) { ee.r[i].d[0] = rnd(); ee.r[i].d[1] = rnd(); ee.vf[i].w[0] = floatBits(f32(rndFloat(1e6f))); ee.vf[i].w[1] = ee.vf[i].w[0] ^ 0x1234; ee.vf[i].w[2] = ee.vf[i].w[0] ^ 0x4321; ee.vf[i].w[3] = ee.vf[i].w[0] ^ 0x777; }
    for (i = 0; i < 32; i++) ee.f[i] = floatBits(f32(rndFloat(1e6f)));
    ee.r[28].d[0] = 0x4074F0;
    ee.r[29].d[0] = 0x01FF0000;
}

template <class R, class... A, size_t... I>
static void checkSeq(const char *name, u32 addr, R (*fn)(A...), const Opt &o, std::index_sequence<I...>) {
    int it, i, j, bad = 0;
    for (it = 0; it < o.n && !bad; it++) {
        std::tuple<typename Arg<A>::V...> a;
        Ctx c = {};
        Kind kinds[NBUF] = {};
        c.iter = it;
        (void)std::initializer_list<int>{(Arg<A>::make(std::get<I>(a), c, o), 0)...};
        {
            int p = 0;
            (void)std::initializer_list<int>{(std::is_pointer<A>::value ? (void)(kinds[p++] = kindOf<typename std::remove_pointer<A>::type>()) : (void)0, 0)...};
        }
        if (o.before) o.before();
        if (o.prep) o.prep(c);
        memcpy(emu_ram + EMU_BUF, nat, (size_t)(c.npar * BUF));
        emuStart();
        [[maybe_unused]] Call k = {0, 0};
        (void)std::initializer_list<int>{(Arg<A>::pass(std::get<I>(a), k, c), 0)...};
        if (o.regs) o.regs(c);
        if (emu_run(addr, 20000000)) {
            printf("FAIL %-60s original stopped: fault %d at %08X (%08X)\n", name, ee.fault, ee.fault_pc, ee.fault_info);
            nFail++;
            return;
        }
        u64 er = Ret<R>::emu(), nr = 0;
        if (o.collect) o.collect(c);
        memcpy(ori, emu_ram + EMU_BUF, (size_t)(c.npar * BUF));
        Ret<R>::run([&] { return fn(std::get<I>(a)...); }, nr);
        if (Ret<R>::flt ? !sameFloat((u32)er, (u32)nr, o.tol) : er != nr) {
            printf("FAIL %-60s run %d: result original %llX portable %llX\n", name, it, (unsigned long long)er, (unsigned long long)nr);
            bad = 1;
        }
        for (i = 0; i < c.npar && !bad; i++) {
            if (c.slot[i] != i) continue;
            for (j = 0; j < BUF / 4; j++) {
                u32 x = ((u32 *)ori[i])[j], y = ((u32 *)nat[i])[j];
                if (x == y) continue;
                bool fl = kinds[i] == FLOAT;
#ifndef PORT_EXACT
                if (kinds[i] == INT && abs((s32)x - (s32)y) <= 1 + (int)(fabs((double)(s32)x) * o.tol)) continue; /* floats cut to integers */
#endif
                if (fl && sameFloat(x, y, o.tol)) continue;
                if (o.ignore) {
                    bool ig = false;
                    for (int q = 0; q < c.npar; q++) if (c.slot[q] == i && o.ignore(q, j)) ig = true;
                    if (ig) continue;
                }
                float fx, fy;
                memcpy(&fx, &x, 4); memcpy(&fy, &y, 4);
                printf("FAIL %-60s run %d: argument %d word %d original %08X (%.9g) portable %08X (%.9g)", name, it, i, j, x, fx, y, fy);
                printf(" slots");
                for (int q = 0; q < c.npar; q++) printf(" %d", c.slot[q]);
                printf("\n");
                bad = 1;
                break;
            }
        }
        if (!bad && o.after && !o.after()) { printf("FAIL %-60s run %d: globals differ\n", name, it); bad = 1; }
    }
    if (bad) nFail++;
    else nPass++;
}
template <class R, class... A> static void check(const char *name, u32 addr, R (*fn)(A...), const Opt &o = Opt()) {
    checkSeq(name, addr, fn, o, std::index_sequence_for<A...>{});
}
#define CHECK(addr, fn, ...) check(#fn, addr, fn, ##__VA_ARGS__)
#endif
