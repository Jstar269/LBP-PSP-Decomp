/* LBPMATCH module=EBOOT.BIN start=0x08875f58 end=0x08875f90 symbol=FUN_08875f58 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
extern "C" void FUN_0885baf8() __attribute__((weak));

struct Buffer_08875f58 {
    char unk_00[36];
    void *data;
    unsigned size;
};
struct Obj_08875f58 {
    char unk_00[48];
    Buffer_08875f58 *buffer;
};

extern "C" void *FUN_08875f58(Obj_08875f58 *self, unsigned *size)
{
    Buffer_08875f58 *buffer = self->buffer;
    if (buffer && FUN_0885baf8) {
        *size = buffer->size;
        return buffer->data;
    }
    *size = 0;
    return 0;
}
