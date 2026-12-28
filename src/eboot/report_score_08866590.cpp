/* LBPMATCH module=EBOOT.BIN start=0x08866590 end=0x08866614 symbol=FUN_08866590 lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
extern "C" void *FUN_08844188(void *node, const char *name);
extern "C" const char *FUN_08844114(void *node, const char *name);
extern "C" int FUN_088884a4(const char *);
extern "C" int FUN_0888c644(void *);

struct Obj_08866590 {
    char unk_00[508];
    char document[76];
    char results[1];
};
extern "C" void FUN_0888df08(void *, int, void *, int);

extern "C" void FUN_08866590(Obj_08866590 *self)
{
    int rank = 1;
    void *segment = FUN_08844188(self->document, "scoreboardSegment");
    const char *text = FUN_08844114(segment, "firstRank");
    if (text)
        rank = FUN_088884a4(text);
    FUN_0888df08(segment, rank, self->results, FUN_0888c644(segment));
}
