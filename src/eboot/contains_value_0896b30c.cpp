/* LBPMATCH module=EBOOT.BIN start=0x0896b30c end=0x0896b354 symbol=FUN_0896b30c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Values_0896b30c {
    int *data;
    unsigned short last;
};

extern "C" bool FUN_0896b30c(Values_0896b30c *self, int value)
{
    short count = self->last + 1;
    for (int i = 0; i < count; ++i)
        if (self->data[i] == value)
            return true;
    return false;
}
