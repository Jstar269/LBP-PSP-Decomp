/* LBPMATCH module=EBOOT.BIN start=0x08a2e55c end=0x08a2e5c8 symbol=FUN_08a2e55c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Part_08a2e55c;

struct Loader_08a2e55c {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void start(Part_08a2e55c **part);
    char unk_04[12];
    bool ready;                 /* +0x10 */
    char unk_11[151];
    Part_08a2e55c *part;        /* +0xa8 */
    int unk_ac;
};

/* Takes the part over when it is there already, otherwise starts loading it. */
extern "C" bool FUN_08a2e55c(Loader_08a2e55c *self, int, Part_08a2e55c **part, int, bool present)
{
    if (present) {
        Part_08a2e55c *p = *part;
        self->ready = true;
        self->part = p;
        *part = 0;
        return true;
    }
    self->start(part);
    self->unk_ac = 0;
    return true;
}
