/* LBPMATCH module=EBOOT.BIN start=0x08a31530 end=0x08a31584 symbol=FUN_08a31530 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p19, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* What a host makes for itself at +168; 0x08a315d4 reads its six words and 36-byte items from a stream. */
struct Record_08a31530 {
    unsigned count;
    void *items;
    int unk_08;
    int unk_0c;
    float unk_10;
    float unk_14;

    Record_08a31530() : count(0), items(0), unk_08(0), unk_0c(0), unk_10(1.0f), unk_14(1.0f) {}
};
struct Host_08a31530 {
    char unk_00[168];
    Record_08a31530 *record;
};

extern "C" int FUN_08a31530(Host_08a31530 *self)
{
    self->record = new Record_08a31530;
    return 1;
}
