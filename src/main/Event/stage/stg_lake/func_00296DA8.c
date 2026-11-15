/* CC: ee-gcc -O2 -G0 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64;
typedef unsigned int size_t;
#define NULL 0

/* newlib mallocr.c (as configured for this executable: 32-bit size_t, 64-bit long) */
#define RARG struct _reent *reent_ptr,
#define RCALL reent_ptr,
struct _reent;
#define INTERNAL_SIZE_T size_t
struct malloc_chunk
{
  INTERNAL_SIZE_T prev_size; /* Size of previous chunk (if free). */
  INTERNAL_SIZE_T size;      /* Size in bytes, including overhead. */
  struct malloc_chunk* fd;   /* double links -- used only if free. */
  struct malloc_chunk* bk;
};
typedef struct malloc_chunk* mchunkptr;
typedef struct malloc_chunk* mbinptr;
#define SIZE_SZ                (sizeof(INTERNAL_SIZE_T))
#define MALLOC_ALIGNMENT       (SIZE_SZ + SIZE_SZ)
#define MALLOC_ALIGN_MASK      (MALLOC_ALIGNMENT - 1)
#define MINSIZE                (sizeof(struct malloc_chunk))
#define PREV_INUSE 0x1
#define IS_MMAPPED 0x2
#define SIZE_BITS (PREV_INUSE|IS_MMAPPED)
#define chunksize(p)          ((p)->size & ~(SIZE_BITS))
#define set_head(p, s)        ((p)->size = (s))
#define check_chunk(P)
#define check_inuse_chunk(P)
#define malloc_getpagesize (4096)
#define MORECORE(size) func_0029AC60(reent_ptr, (size))
#define MORECORE_FAILURE -1
#define MALLOC_LOCK func_00298730(reent_ptr)
#define MALLOC_UNLOCK func_00298738(reent_ptr)
void *func_0029AC60(struct _reent *, s32); /* _sbrk_r (ptrdiff_t increment) */
void func_00298730(struct _reent *);        /* __malloc_lock */
void func_00298738(struct _reent *);        /* __malloc_unlock */

extern mbinptr D_003AE9A8[]; /* __malloc_av_ */
#define av_ D_003AE9A8
#define bin_at(i)      ((mbinptr)((char*)&(av_[2*(i) + 2]) - 2*SIZE_SZ))
#define top            (bin_at(0)->fd)
extern char *D_003AEDC0;           /* __malloc_sbrk_base */
struct mallinfo { size_t arena, ordblks, smblks, hblks, hblkhd, usmblks, fsmblks, uordblks, fordblks, keepcost; };
extern struct mallinfo D_003AEDD8; /* __malloc_current_mallinfo */
#define sbrk_base D_003AEDC0
#define current_mallinfo D_003AEDD8
#define sbrked_mem (current_mallinfo.arena)

/* newlib malloc_trim (mallocr.c) */
s32 func_00296DA8(RARG size_t pad)
{
  long  top_size;        /* Amount of top-most memory */
  long  extra;           /* Amount to release */
  char* current_brk;     /* address returned by pre-check sbrk call */
  char* new_brk;         /* address returned by negative sbrk call */

  unsigned long pagesz = malloc_getpagesize;

  MALLOC_LOCK;

  top_size = chunksize(top);
  extra = ((top_size - pad - MINSIZE + (pagesz-1)) / pagesz - 1) * pagesz;

  if (extra < (long)pagesz)  /* Not enough memory to release */
  {
    MALLOC_UNLOCK;
    return 0;
  }

  else
  {
    /* Test to make sure no one else called sbrk */
    current_brk = (char*)(MORECORE (0));
    if (current_brk != (char*)(top) + top_size)
    {
      MALLOC_UNLOCK;
      return 0;     /* Apparently we don't own memory; must fail */
    }

    else
    {
      new_brk = (char*)(MORECORE (-extra));

      if (new_brk == (char*)(MORECORE_FAILURE)) /* sbrk failed? */
      {
        /* Try to figure out what we have */
        current_brk = (char*)(MORECORE (0));
        top_size = current_brk - (char*)top;
        if (top_size >= (long)MINSIZE) /* if not, we are very very dead! */
        {
          sbrked_mem = current_brk - sbrk_base;
          set_head(top, top_size | PREV_INUSE);
        }
        check_chunk(top);
        MALLOC_UNLOCK;
        return 0;
      }

      else
      {
        /* Success. Adjust top accordingly. */
        set_head(top, (top_size - extra) | PREV_INUSE);
        sbrked_mem -= extra;
        check_chunk(top);
        MALLOC_UNLOCK;
        return 1;
      }
    }
  }
}
