/* LBPMATCH module=EBOOT.BIN start=0x089eacc4 end=0x089eacf4 symbol=FUN_089eacc4 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
extern "C" unsigned char DAT_08bf325c[];

extern "C" bool FUN_089eacc4(unsigned id)
{
    unsigned byte = id >> 3;
    unsigned char mask = 1 << (id - byte * 8);
    return (DAT_08bf325c[byte] & mask) != 0;
}
