/* LBPMATCH module=EBOOT.BIN start=0x08875f1c end=0x08875f4c symbol=FUN_08875f1c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */

struct Buffer_08875f1c {
    char unk_00[36];
    void *data;
    unsigned size;

    void *get(unsigned *out) const
    {
        *out = size;
        return data;
    }
};
struct Reader_08875f1c {
    char unk_00[16];
    Buffer_08875f1c *buffer;
    unsigned taken;   /* the size handed out so far: 0 until the buffer was taken */
};

/* Hands out the whole buffer once: its data and size the first time, 0 and size 0 after that. */
extern "C" void *FUN_08875f1c(Reader_08875f1c *self, unsigned *size)
{
    void *data = 0;
    if (self->taken == 0) {
        data = self->buffer->get(&self->taken);
        *size = self->taken;
    } else {
        *size = 0;
    }
    return data;
}
