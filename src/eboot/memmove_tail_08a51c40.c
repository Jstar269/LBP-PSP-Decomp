/* LBPMATCH module=EBOOT.BIN start=0x08a51c40 end=0x08a51ca4 symbol=FUN_08a51c40 lang=c99 cc=gcc404xs-O2 */
/* Clone of src/eboot/memmove_tail_08a450b0.c (lbpclone.py tag a1224f): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Vec_08a51c40 { int **start; int **finish; };
extern void *FUN_08b9e8cc(void *dst, const void *src, int n);
int **FUN_08a51c40(struct Vec_08a51c40 *self, int **first, int **last)
{
    int count = last - first;
    FUN_08b9e8cc(first, last, (char *)self->finish - (char *)last);
    self->finish -= count;
    return first;
}
