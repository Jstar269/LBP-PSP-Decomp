/* LBPMATCH module=EBOOT.BIN start=0x08995778 end=0x0899578c symbol=FUN_08995778 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): address of element i (8 bytes) of the table DAT_08bf0bc4; exact match verified; names and types await human review. */
struct Elem_08995778 {
    int a;
    int b;
};
extern Elem_08995778 DAT_08bf0bc4[];
extern "C" Elem_08995778 *FUN_08995778(int i)
{
    return &DAT_08bf0bc4[i];
}
