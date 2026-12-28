/* LBPMATCH module=EBOOT.BIN start=0x08943910 end=0x089439f0 symbol=FUN_08943910 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/pool_free_08943738.cpp; exact match verified; names and types await human review. */
struct Mutex_08943910 { int a; };
extern Mutex_08943910 DAT_08bef8f4;

struct Obj_08943910 {
    void (**vt)(Obj_08943910 *);
    char pad[108];
};

struct Pool_08943910 {
    Obj_08943910 *base;
    Obj_08943910 **stack;
    unsigned cap;
    int top;
    int heap_count;

    bool owns(Obj_08943910 *p) { return p >= base && p < base + cap; }
    void put(Obj_08943910 *p) { top--; stack[top] = p; }
};

extern Pool_08943910 DAT_08beee28;
extern "C" {
    void FUN_08ad3088(void *);
    void FUN_08ad2810(void *);
    void FUN_08adb8a4(void *p);
}

inline void destroy(Obj_08943910 *p) { p->vt[0](p); }

inline void free_heap(Pool_08943910 *pool, Obj_08943910 *p)
{
    if (p) {
        pool->heap_count--;
        destroy(p);
        FUN_08adb8a4(p);
    }
}

extern "C" void FUN_08943910(char *x)
{
    Obj_08943910 *p = (Obj_08943910 *)(x - 104);
    FUN_08ad3088(&DAT_08bef8f4);
    if (DAT_08beee28.owns(p)) {
        DAT_08beee28.put(p);
        destroy(p);
    } else {
        free_heap(&DAT_08beee28, p);
    }
    FUN_08ad2810(&DAT_08bef8f4);
}
