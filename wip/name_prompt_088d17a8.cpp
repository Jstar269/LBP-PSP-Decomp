/* LBPMATCH module=EBOOT.BIN start=0x088d17a8 end=0x088d18c8 symbol=FUN_088d17a8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m03, Claude Code, Claude Sonnet 5.6); near miss, NOT exact; names and types await human review. */
// Callbacks that compare an entry's name with the current one and then start a message (0x088d17a8, 0x088d18ec).
struct Slot_088d17a8 {
    int unk_00;
    int unk_04;
    int unk_08;
    int unk_0c[7];
};

struct Mgr_088d17a8 {
    char unk_00[0x150];
    Slot_088d17a8 *slots;
    char unk_154[0x254 - 0x154];
    unsigned short index;
    Slot_088d17a8 *slot(int i) { return (i == 0xffff) ? 0 : &slots[i & 0xffff]; }
    int current() {
        Slot_088d17a8 *s = slot(index);
        return (s != 0) ? s->unk_08 : 0;
    }
};

struct Editor_088d17a8 {
    char unk_00[204];
    const unsigned short *name;
};

struct Sender_088d17a8;

extern "C" void FUN_08970b6c(void *p);

struct Handle_088d17a8 {
    void *p;
    ~Handle_088d17a8() {
        if (p)
            FUN_08970b6c(p);
    }
};

inline bool same_text_088d17a8(const unsigned short *a, const unsigned short *b) {
    while (*a == *b) {
        if (*a == 0)
            return true;
        ++a;
        ++b;
    }
    return false;
}

extern Editor_088d17a8 *DAT_08beee0c;
extern Mgr_088d17a8 *DAT_08beed14;
extern Sender_088d17a8 *DAT_08bf03b8;
extern "C" int FUN_088e76b4(Editor_088d17a8 *editor, void (*callback)());
extern "C" const unsigned short *FUN_088d3344(int item, int which);
extern "C" void FUN_088d3670(int item, int which);
extern "C" void FUN_088d6a40(int item);
extern "C" void FUN_088d4164(int item, int which);
extern "C" Handle_088d17a8 FUN_088d1634(int message, int *item);
extern "C" void FUN_0896fcb8(Sender_088d17a8 *sender, Handle_088d17a8 *message);

inline void post_088d17a8(Sender_088d17a8 *sender, Handle_088d17a8 message) {
    FUN_0896fcb8(sender, &message);
}


extern "C" void FUN_088d17a8()
{
    if (FUN_088e76b4(DAT_08beee0c, FUN_088d17a8))
        return;
    int item = DAT_08beed14->current();
    const unsigned short *text = FUN_088d3344(item, 1);
    if (!same_text_088d17a8(text, DAT_08beee0c->name)) {
        FUN_088d3670(item, 1);
        FUN_088d6a40(item);
        FUN_088d4164(item, 1);
    }
    post_088d17a8(DAT_08bf03b8, FUN_088d1634(22000, &item));
}
// 1 word: retail keeps the name pointer in a2 and copies it to v1 before the compare loop.
// near miss from lane ad1227-m03 (unreviewed)
