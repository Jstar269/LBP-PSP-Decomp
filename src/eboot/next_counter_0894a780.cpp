/* LBPMATCH module=EBOOT.BIN start=0x0894a780 end=0x0894a794 symbol=FUN_0894a780 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): post-increments the global counter DAT_08bdb800; exact match verified; names and types await human review. */
extern int DAT_08bdb800;
extern "C" int FUN_0894a780(void)
{
    return DAT_08bdb800++;
}
