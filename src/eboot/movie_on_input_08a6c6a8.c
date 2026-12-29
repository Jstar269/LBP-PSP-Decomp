/* LBPMATCH module=EBOOT.BIN start=0x08a6c6a8 end=0x08a6c71c symbol=FUN_08a6c6a8 lang=c99 cc=gcc404xs-O2 rodata=0x08bc7c18 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6); MATCH-PENDING matching idiom: cases with one body are written as separate groups (the jump table needs four labels); exact match verified; names and types await human review. */
struct MovieSwitch_08a6c6a8 {
    char unk_00[236];
    unsigned char armed;
};
extern void FUN_08a6c5d4(struct MovieSwitch_08a6c6a8 *self);

static inline void playIfArmed(struct MovieSwitch_08a6c6a8 *self)
{
    if (self->armed) {
        FUN_08a6c5d4(self);
        self->armed = 0;
    }
}

void FUN_08a6c6a8(struct MovieSwitch_08a6c6a8 *self, int input)
{
    switch (input) {
    case 1:
    case 2:
        playIfArmed(self);
        break;
    case 3:
    case 4:
        playIfArmed(self);
        break;
    case 0:
        self->armed = 1;
        break;
    case 6:
        self->armed = 1;
        break;
    }
}
