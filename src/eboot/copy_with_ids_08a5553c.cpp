/* LBPMATCH module=EBOOT.BIN start=0x08a5553c end=0x08a555ec symbol=FUN_08a5553c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
void *operator new[](unsigned size);

struct Desc_08a5553c {
    int unk_00[10];
    int count;          /* +0x28 */
    int *ids;           /* +0x2c */
};

extern "C" void FUN_08a5553c(const Desc_08a5553c *from, Desc_08a5553c *to)
{
    *to = *from;
    to->ids = new int[from->count];
    for (int i = 0; i < from->count; ++i)
        to->ids[i] = from->ids[i];
}
