/* LBPMATCH module=EBOOT.BIN start=0x08a1b674 end=0x08a1b698 symbol=FUN_08a1b674 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224p1, Gemini 4 Neon, high); exact match verified; names and types await human review. */

struct Record_08a1b674 {
    char pad_00[0x38];
    unsigned int unk_38;
    char pad_3c[0x08];
};

struct Table_08a1b674 {
    char pad_00[0x10];
    Record_08a1b674 records[1];
};

extern "C" Table_08a1b674 DAT_08bf5cac;

extern "C" void FUN_08a1b674(unsigned int index, unsigned char value)
{
    DAT_08bf5cac.records[index].unk_38 = value;
}
