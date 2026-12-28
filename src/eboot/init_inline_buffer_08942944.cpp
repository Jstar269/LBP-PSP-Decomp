/* LBPMATCH module=EBOOT.BIN start=0x08942944 end=0x08942958 symbol=FUN_08942944 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): points the buffer pointer at the inline storage at +20 and sets the capacity 16; exact match verified; names and types await human review. */
struct Buf_08942944 {
    char unk_0[8];
    char *data;
    int capacity;
    int unk_10;
    char inline_data[1];
};
extern "C" void FUN_08942944(Buf_08942944 *self)
{
    self->data = self->inline_data;
    self->capacity = 16;
}
