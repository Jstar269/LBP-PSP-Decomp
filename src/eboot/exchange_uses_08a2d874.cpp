/* LBPMATCH module=EBOOT.BIN start=0x08a2d874 end=0x08a2d8e8 symbol=FUN_08a2d874 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
extern unsigned char DAT_08bf6a70[5];

static inline void add_uses(unsigned int mask)
{
    for (int i = 0; i < 5; i++)
        if (mask & (1 << i))
            DAT_08bf6a70[i]++;
}

static inline void drop_uses(unsigned int mask)
{
    for (int i = 0; i < 5; i++)
        if (mask & (1 << i))
            DAT_08bf6a70[i]--;
}

/* Counts the uses of the five parts named by the bits of `added` up and of `dropped` down. */
extern "C" void FUN_08a2d874(unsigned int dropped, unsigned int added)
{
    add_uses(added);
    drop_uses(dropped);
}
