/* LBPMATCH module=EBOOT.BIN start=0x089f8748 end=0x089f88fc symbol=FUN_089f8748 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b22, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Makes the two heaps, the semaphore that the exit waits for, and the thread. */
inline void *operator new(unsigned, void *p) throw() { return p; }

struct Heap {
    int unk_00[5];
    bool unk_14;
    int unk_18;
    int unk_1c;

    Heap() : unk_14(false), unk_18(0), unk_1c(0)
    {
        unk_00[0] = 0;
        unk_00[1] = 0;
        unk_00[2] = 0;
        unk_00[3] = 0;
        unk_00[4] = 0;
    }
};
struct HeapLock {
    char unk_00[148];

    HeapLock();
};
struct LockedHeap : Heap {
    HeapLock lock;
};
struct HeapPlan;

extern Heap *DAT_08be84a0;
extern LockedHeap *DAT_08be84ac;
extern const HeapPlan DAT_08bdc094, DAT_08bdc064;
extern int DAT_08bf3858;
extern void *DAT_08bf3a14;

extern "C" {
    void FUN_089f1a64(int id);
    void FUN_089f19c0(int id);
    void *FUN_08adb810(int size, int align, int a, int b);
    void FUN_08adb8fc(Heap *heap, const HeapPlan *plan, int flag);
    void FUN_0894a488(HeapLock *lock);
    void FUN_0894a49c(HeapLock *lock);
    void FUN_08ad3088(HeapLock *lock);
    void FUN_08ad2810(HeapLock *lock);
    int sceKernelCreateSema(const char *name, int attr, int count, int limit, void *option);
    int sceKernelDelayThread(int time);
    int FUN_089f7bac();
    void *FUN_08a9aea8(int size);
    void *FUN_08aa0940(void *made, int arg);
    void FUN_08aaaec4();
    void FUN_089f19b0();
}
inline HeapLock::HeapLock() { FUN_0894a488(this); }

extern "C" int FUN_089f8748()
{
    FUN_089f1a64(4);
    DAT_08be84a0 = new (FUN_08adb810(32, 16, 0, 0)) Heap;
    FUN_08adb8fc(DAT_08be84a0, &DAT_08bdc094, 1);
    DAT_08be84ac = new (FUN_08adb810(180, 16, 0, 0)) LockedHeap;
    LockedHeap *heap = DAT_08be84ac;
    FUN_0894a49c(&heap->lock);
    FUN_08ad3088(&heap->lock);
    FUN_08adb8fc(heap, &DAT_08bdc064, 1);
    FUN_08ad2810(&heap->lock);
    FUN_089f19c0(4);
    while ((DAT_08bf3858 = sceKernelCreateSema("ExitSema", 0, 1, 1, 0)) < 0)
        sceKernelDelayThread(500000);
    if (!FUN_089f7bac())
        return 0;
    DAT_08bf3a14 = FUN_08aa0940(FUN_08a9aea8(16), 1);
    FUN_08aaaec4();
    FUN_089f19b0();
    return 1;
}
// A first draft from the disassembly, compiled once (reader, 29 December): 100/109 words, 100 differ.
// near miss from lane ad1227-b22 (unreviewed)
