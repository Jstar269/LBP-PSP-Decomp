/* LBPMATCH module=EBOOT.BIN start=0x088d75f0 end=0x088d76bc symbol=FUN_088d75f0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m03, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Entry_088d75f0 {
    char unk_00[16];
    int busy;
    char unk_14[20];
    int state;
    char unk_2c[416];
};
struct Flags_088d75f0 {
    unsigned int unk_bit0 : 3;
    bool done : 1;
    unsigned int unk_bits : 28;
    char unk_04[24];
};
struct Table_088d75f0 {
    int unk_00;
    Flags_088d75f0 *flags;
};
struct Self_088d75f0 {
    char unk_000[444];
    Entry_088d75f0 *entries;
    unsigned int count;
};
extern Table_088d75f0 *DAT_08bedb74;
extern int DAT_08bdb348;
extern "C" void FUN_088d283c(Self_088d75f0 *self);
extern "C" void FUN_088d2918(int index);

extern "C" void FUN_088d75f0(Self_088d75f0 *self)
{
    FUN_088d283c(self);
    for (unsigned int i = 0; i < self->count; i++) {
        Entry_088d75f0 *entry = &self->entries[i];
        int busy = entry->busy;
        bool done = DAT_08bedb74->flags[i].done;
        int state = entry->state;
        if (!busy && !done) {
            if (state == 5)
                FUN_088d2918(i);
            else if (state == 3)
                DAT_08bdb348 = i;
        }
    }
}
