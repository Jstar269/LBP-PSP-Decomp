/* LBPMATCH module=EBOOT.BIN start=0x08a1b780 end=0x08a1b7a0 symbol=FUN_08a1b780 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): stores its second argument in the word at +16 of record i (68 bytes each) of the table DAT_08bf5cac; exact match verified; names and types await human review. */
struct Record_08a1b780 {
    char unk_0[16];
    int value;
    char unk_14[48];
};
extern Record_08a1b780 DAT_08bf5cac[];
extern "C" void FUN_08a1b780(unsigned i, int value)
{
    DAT_08bf5cac[i].value = value;
}
