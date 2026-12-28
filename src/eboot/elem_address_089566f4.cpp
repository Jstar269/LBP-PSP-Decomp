/* LBPMATCH module=EBOOT.BIN start=0x089566f4 end=0x08956704 symbol=FUN_089566f4 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): address of element i (8 bytes) of the array at +48; exact match verified; names and types await human review. */
struct Elem_089566f4 {
    int a;
    int b;
};
struct Obj_089566f4 {
    char unk_0[48];
    Elem_089566f4 elems[1];
};
extern "C" Elem_089566f4 *FUN_089566f4(Obj_089566f4 *self, int i)
{
    return &self->elems[i];
}
