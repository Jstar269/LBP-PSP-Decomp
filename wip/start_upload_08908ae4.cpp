/* LBPMATCH module=EBOOT.BIN start=0x08908ae4 end=0x08908bb4 symbol=FUN_08908ae4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m03, Claude Code, Claude Sonnet 5.6); near miss, NOT exact; names and types await human review. */
extern "C" void FUN_08ad3088(void *lock);
extern "C" void FUN_08ad2810(void *lock);
extern int DAT_08bef8f4;
struct Self_08908ae4;
struct Task_08908ae4 {
    int unk_00;
    int refs;
    char unk_08[32];
    int unk_28;
    int unk_2c;
    char unk_30[16];
    void (*done)();
    Self_08908ae4 *owner;
    void setup(Self_08908ae4 *who, int x, int y)
    {
        owner = who;
        unk_28 = x;
        unk_2c = y;
    }
};
struct Vtbl_08908ae4 {
    int refs;
    virtual void unk_slot0();
    virtual void unk_slot1();
    virtual void destroy();
};
struct Handle_08908ae4 {
    Task_08908ae4 *p;
    ~Handle_08908ae4()
    {
        Vtbl_08908ae4 *r = (Vtbl_08908ae4 *)p;
        if (r) {
            FUN_08ad3088(&DAT_08bef8f4);
            int left = --r->refs;
            FUN_08ad2810(&DAT_08bef8f4);
            if (left == 0)
                r->destroy();
        }
    }
};
struct Pair_08908ae4 {
    int first;
    int second;
};
struct Info_08908ae4 {
    int unk_00;
    int unk_04;
    int unk_08;
    int unk_0c;
};
struct Self_08908ae4 {
    int state;
    char unk_04[12];
    Pair_08908ae4 id;
    char unk_18[40];
    Info_08908ae4 info;
};
extern "C" Handle_08908ae4 FUN_0883b1bc();
extern "C" void FUN_089211a8(Task_08908ae4 *task, Pair_08908ae4 *id);
extern "C" void FUN_0893773c(Handle_08908ae4 *h);
extern "C" void FUN_08908fe0();

extern "C" void FUN_08908ae4(Self_08908ae4 *self)
{
    self->state = 2;
    Handle_08908ae4 h = FUN_0883b1bc();
    Pair_08908ae4 id = self->id;
    FUN_089211a8(h.p, &id);
    Info_08908ae4 &info = self->info;
    h.p->setup(self, info.unk_0c, info.unk_04);
    h.p->done = FUN_08908fe0;
    FUN_0893773c(&h);
}
// near miss: order of the info loads and task stores (9 words).
// near miss from lane ad1227-m03 (unreviewed)
