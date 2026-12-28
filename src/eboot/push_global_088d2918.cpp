/* LBPMATCH module=EBOOT.BIN start=0x088d2918 end=0x088d2940 symbol=FUN_088d2918 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): appends its argument to the global table DAT_08beeb60 and counts it in DAT_08beeca4; exact match verified; names and types await human review. */
extern int DAT_08beeb60[];
extern int DAT_08beeca4;
extern "C" void FUN_088d2918(int value)
{
    DAT_08beeb60[DAT_08beeca4++] = value;
}
