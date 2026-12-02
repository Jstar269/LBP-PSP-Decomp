/* LBPMATCH module=EBOOT.BIN start=0x088d314c end=0x088d3160 symbol=FUN_088d314c lang=c++ */
/* Hand-written reconstruction from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): address of element (byte index, 8 bytes each) of the array at +136; exact match verified; names and types await human review. */
struct Elem_088d314c {
    int a;
    int b;
};
struct Obj_088d314c {
    char unk_0[136];
    Elem_088d314c elems[1];
};
extern "C" Elem_088d314c *FUN_088d314c(Obj_088d314c *self, unsigned char i)
{
    return &self->elems[i];
}
