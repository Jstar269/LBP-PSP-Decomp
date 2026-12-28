/* LBPMATCH module=EBOOT.BIN start=0x08a9ba90 end=0x08a9bae4 symbol=FUN_08a9ba90 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s2, Sonnet 5.6); exact match verified; names and types await human review. */
extern "C" void *FUN_08a9e838(int n);
extern "C" void *FUN_08b9e8cc(void *dst, const void *src, unsigned n);
extern "C" char *FUN_08a9ba90(void *self, int n, const char *first, const char *last)
{
    char *result = (char *)FUN_08a9e838(n);
    FUN_08b9e8cc(result, first, last - first);
    return result;
}
