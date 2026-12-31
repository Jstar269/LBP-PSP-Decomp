/* LBPMATCH module=EBOOT.BIN start=0x08a7f4e8 end=0x08a7f528 symbol=FUN_08a7f4e8 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p09, Codex, gpt-6.3-astra); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */

extern "C" void *memset(void *, int, unsigned);
extern unsigned char *DAT_08bf73a8;
extern int DAT_08bf73ac;
extern int DAT_08bf73b0;

extern "C" void FUN_08a7f4e8()
{
    DAT_08bf73b0 = 0;
    DAT_08bf73ac = 0;
    DAT_08bf73a8 = new unsigned char[2000];
    memset(DAT_08bf73a8, 0, 2000);
}
