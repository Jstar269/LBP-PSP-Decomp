/* LBPMATCH module=EBOOT.BIN start=0x0894ef8c end=0x0894efe4 symbol=FUN_0894ef8c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Record_0894ef8c {
    int tag;
};
extern "C" {
    void FUN_0894ed40(Record_0894ef8c *record, int arg, void *output);
    void FUN_0894e330(Record_0894ef8c *record, int arg, void *output);
}

extern "C" int FUN_0894ef8c(Record_0894ef8c *record, int arg, void *output)
{
    switch (record->tag) {
    case 0x41544144:   /* DATA in the file */
        FUN_0894ed40(record, arg, output);
        break;
    case 0x43525352:   /* RSRC in the file */
        FUN_0894e330(record, arg, output);
        break;
    }
    return 0;
}
