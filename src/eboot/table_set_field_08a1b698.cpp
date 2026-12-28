/* LBPMATCH module=EBOOT.BIN start=0x08a1b698 end=0x08a1b6b8 symbol=FUN_08a1b698 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): stores its second argument in the word at +20 of record i (68 bytes each) of the table DAT_08bf5cac; exact match verified; names and types await human review. */
struct Record_08a1b698 {
    char unk_0[20];
    int value;
    char unk_18[44];
};
extern Record_08a1b698 DAT_08bf5cac[];
extern "C" void FUN_08a1b698(unsigned i, int value)
{
    DAT_08bf5cac[i].value = value;
}
