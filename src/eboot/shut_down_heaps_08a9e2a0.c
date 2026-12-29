/* LBPMATCH module=EBOOT.BIN start=0x08a9e2a0 end=0x08a9e39c symbol=FUN_08a9e2a0 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m12, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Heap_08a9e2a0;
struct HeapOps_08a9e2a0 {
    void *unk_00[4];
    void (*release)(struct Heap_08a9e2a0 *);
    void *unk_14[13];
    void (*destroy)(struct Heap_08a9e2a0 *, int);
};
struct Heap_08a9e2a0 { struct HeapOps_08a9e2a0 *ops; };
struct Runtime_08a9e2a0 {
    int result;
    int mutex;
    struct Heap_08a9e2a0 *first, *second, *third, *fourth, *fifth;
    char unk_01c[712];
    unsigned char running;
    char unk_2e5[2575];
    void (*at_exit)(void);
};
struct Hooks_08a9e2a0 {
    char unk_00[36];
    void (*before)(void);
    void (*after)(void);
};
extern struct Runtime_08a9e2a0 DAT_08bf85f8;
extern int FUN_08a9db10(void);
extern struct Hooks_08a9e2a0 *FUN_089f7ba0(void);
extern void FUN_08b9de04(void *);
extern void FUN_08a9e1a8(void);

static inline void destroyHeap(struct Heap_08a9e2a0 **heap)
{
    (*heap)->ops->destroy(*heap, 2);
    FUN_08b9de04(*heap);
    *heap = 0;
}

int FUN_08a9e2a0(void)
{
    int used;
    struct Hooks_08a9e2a0 *hooks;
    if (DAT_08bf85f8.first)
        DAT_08bf85f8.first->ops->release(DAT_08bf85f8.first);
    DAT_08bf85f8.first = 0;
    used = FUN_08a9db10();
    hooks = FUN_089f7ba0();
    if (hooks->before)
        hooks->before();
    if (DAT_08bf85f8.at_exit)
        DAT_08bf85f8.at_exit();
    DAT_08bf85f8.running = 0;
    destroyHeap(&DAT_08bf85f8.third);
    destroyHeap(&DAT_08bf85f8.fourth);
    if (DAT_08bf85f8.fifth)
        FUN_08a9e1a8();
    if (hooks->after)
        hooks->after();
    return used;
}
