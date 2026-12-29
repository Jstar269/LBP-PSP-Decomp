/* LBPMATCH module=EBOOT.BIN start=0x08a31428 end=0x08a31494 symbol=FUN_08a31428 lang=c++ cc=gcc404xs-O2 */
/* Clone of src/eboot/take_or_start_08a2e55c.cpp (lbpclone.py tag h29s): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Part_08a31428;

struct Loader_08a31428 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void start(Part_08a31428 **part);
    char unk_04[12];
    bool ready;                 /* +0x10 */
    char unk_11[151];
    Part_08a31428 *part;        /* +0xa8 */
    int unk_ac;
};

/* Takes the part over when it is there already, otherwise starts loading it. */
extern "C" bool FUN_08a31428(Loader_08a31428 *self, int, Part_08a31428 **part, int, bool present)
{
    if (present) {
        Part_08a31428 *p = *part;
        self->ready = true;
        self->part = p;
        *part = 0;
        return true;
    }
    self->start(part);
    self->unk_ac = 0;
    return true;
}
