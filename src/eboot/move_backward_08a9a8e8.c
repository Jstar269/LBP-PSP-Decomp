/* LBPMATCH module=EBOOT.BIN start=0x08a9a8e8 end=0x08a9a924 symbol=FUN_08a9a8e8 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s1, Sonnet 5.6); exact match verified; names and types await human review. */
extern void *FUN_08b9e8cc(void *, const void *, unsigned);
int *FUN_08a9a8e8(int *first, int *last, int *dest_end)
{
    int count = ((char *)last - (char *)first) >> 2;
    int *dest = dest_end - count;
    FUN_08b9e8cc(dest, first, count * sizeof(int));
    return dest;
}
