/* CFLAGS: -O2,p */
/* mainInitArgs: a name of ours, the original name is not known */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"
#include "each.h"
#define ARGS s32 argc, s8 **argv

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 a, b, c, d, e, f, g, h; } Sq; extern Sq db_watch_point; extern s32 D_01101BAC;
void mainParseDebugArgs(void); s32 dbFlag(s32); s32 dbFlagSet(s32); void dbSwitchAllInit(s32); void systemColdInit(void); void dbFlowStartCheck(s32); void ___dbFlowSetCheckPoint(char *); s32 systemHotInit(void); void fsSetRetryCount(s32); void DrawLopp_Pre(void); void dbFreeze(void); void gameMain(void); void dbSwitchUpdate(void); void DrawLopp_Post(void); void GameKeyCheck(void);
static inline void set1(s32 n) {
    db_watch_point.b = n;
    db_watch_point.c = 0;
    db_watch_point.d = 0;
    db_watch_point.e = 0;
    db_watch_point.f = 0;
    db_watch_point.g = 0;
    db_watch_point.h = 0;
}
static inline void set0(s32 n) {
    db_watch_point.a = n;
    set1(0);
}
V2001S(, , void wrapPrintSetOff(s32); void wrap_printf_init(void); void BootOptGet(s32, s8 **); extern s32 D_01101B70;)
void mainInitArgs(V2001S(void, void, ARGS)) {
    s32 a;
    s32 m;
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    if (argc < 2) {
        wrapPrintSetOff(1);
    } else if (argv[1][0] != '-') {
        argv[1] = argv[0];
        argc--;
        argv++;
        wrapPrintSetOff(1);
    } else {
        wrap_printf_init();
    }
    BootOptGet(argc, argv);
    D_01101B70 = 0x2000000;
#else
    mainParseDebugArgs();
#endif
    a = dbFlag(0x10) != 0;
    dbSwitchAllInit(dbFlagSet(0x10) != 0);
    systemColdInit();
    set0(0);
    dbFlowStartCheck(1);
    for (;;) {
        m = db_watch_point.a;
        ___dbFlowSetCheckPoint("`main loop.'(main.c:" EACH("224", "224", "224", "224", "224", "149", "224") ")");
        switch (m) {
        case 0:
        case 1:
        case 2:
            ___dbFlowSetCheckPoint("`before hot init'(main.c:" EACH("229", "229", "229", "229", "229", "154", "229") ")");
            if (systemHotInit()) {
                fsSetRetryCount(a);
                set0(3);
                switch (m) {
                case 0:
                    set1(1);
                    break;
                case 1:
                case 2:
                    set1(8);
                    break;
                }
            }
            ___dbFlowSetCheckPoint("`after hot init'(main.c:" EACH("264", "264", "264", "264", "264", "173", "264") ")");
            break;
        case 3:
            DrawLopp_Pre();
            dbFreeze();
            ___dbFlowSetCheckPoint("`before game main'(main.c:" EACH("271", "271", "271", "271", "271", "180", "271") ")");
            gameMain();
            ___dbFlowSetCheckPoint("`after game main'(main.c:" EACH("273", "273", "273", "273", "273", "182", "273") ")");
            dbSwitchUpdate();
            DrawLopp_Post();
            GameKeyCheck();
            break;
        }
        ___dbFlowSetCheckPoint("`before SE vsync'(main.c:" EACH("280", "280", "280", "280", "280", "189", "280") ")");
        D_01101BAC++;
        ___dbFlowSetCheckPoint("`after SE vsync'(main.c:" EACH("283", "283", "283", "283", "283", "192", "283") ")");
    }
}
