/* LBPMATCH module=EBOOT.BIN start=0x0892313c end=0x0892321c symbol=FUN_0892313c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m03, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Mutex { int a; };
extern Mutex DAT_08bef8f4;
struct Obj_0892313c;
/* The callers hold the second base, which starts after the head. */
struct Head_0892313c { void (**vt)(Obj_0892313c *); int unk_04; };
struct Body_0892313c { char unk_00[732]; };
struct Obj_0892313c : Head_0892313c, Body_0892313c {};
struct Pool_0892313c {
    Obj_0892313c *base; Obj_0892313c **stack; unsigned cap; int top; int heap_count;
    bool owns(Obj_0892313c *p) { return p >= base && p < base + cap; }
    void put(Obj_0892313c *p) { top--; stack[top] = p; }
};
extern Pool_0892313c DAT_08bedac8;
extern "C" void FUN_08ad3088(void *);
extern "C" void FUN_08ad2810(void *);
extern "C" void FUN_08adb8a4(void *p);
inline void destroy(Obj_0892313c *p) { p->vt[0](p); }
inline void free_heap(Pool_0892313c *pool, Obj_0892313c *p)
{
    if (p) {
        pool->heap_count--;
        destroy(p);
        FUN_08adb8a4(p);
    }
}
extern "C" void FUN_0892313c(Body_0892313c &body)
{
    Obj_0892313c *p = &static_cast<Obj_0892313c &>(body);
    FUN_08ad3088(&DAT_08bef8f4);
    if (DAT_08bedac8.owns(p)) {
        DAT_08bedac8.put(p);
        destroy(p);
    } else {
        free_heap(&DAT_08bedac8, p);
    }
    FUN_08ad2810(&DAT_08bef8f4);
}
