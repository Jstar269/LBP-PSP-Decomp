/* LBPMATCH module=EBOOT.BIN start=0x08a1b760 end=0x08a1b780 symbol=FUN_08a1b760 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): stores its second argument in the word at +8 of record i (68 bytes each) of the table DAT_08bf5cac; exact match verified; names and types await human review. */
struct Record_08a1b760 {
    char unk_0[8];
    int value;
    char unk_c[56];
};
extern Record_08a1b760 DAT_08bf5cac[];
extern "C" void FUN_08a1b760(unsigned i, int value)
{
    DAT_08bf5cac[i].value = value;
}
