/* LBPMATCH module=EBOOT.BIN start=0x088d314c end=0x088d3160 symbol=FUN_088d314c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): address of an 8-byte element at +136 + 8 * i (byte index); exact match verified; names and types await human review; MATCH-PENDING matching idiom: the table starts at +128 and the index is i + 1; other splits of the 136 give the same bytes, and a table at +136 indexed with i does not. */
struct Elem_088d314c {
    int a;
    int b;
};
struct Obj_088d314c {
    char unk_0[128];
    Elem_088d314c elems[32];       /* the real number is not known */
};
extern "C" Elem_088d314c *FUN_088d314c(Obj_088d314c *self, unsigned char i)
{
    return &self->elems[i + 1];
}
