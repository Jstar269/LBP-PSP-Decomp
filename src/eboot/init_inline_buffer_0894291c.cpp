/* LBPMATCH module=EBOOT.BIN start=0x0894291c end=0x08942930 symbol=FUN_0894291c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): points the buffer pointer at the inline storage at +20 and sets the capacity 120; exact match verified; names and types await human review. */
struct Buf_0894291c {
    char unk_0[8];
    char *data;
    int capacity;
    int unk_10;
    char inline_data[1];
};
extern "C" void FUN_0894291c(Buf_0894291c *self)
{
    self->data = self->inline_data;
    self->capacity = 120;
}
