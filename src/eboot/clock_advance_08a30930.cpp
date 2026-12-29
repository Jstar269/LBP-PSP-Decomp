/* LBPMATCH module=EBOOT.BIN start=0x08a30930 end=0x08a30994 symbol=FUN_08a30930 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Clock_08a30930 {
    char unk_00[8];
    float length;       /* +0x08 */
    char unk_0c[4];
    float time;         /* +0x10 */
    bool loops;         /* +0x14 */
};

/* Moves the clock on; at its end it starts again or stays there. */
extern "C" void FUN_08a30930(Clock_08a30930 *self, float step)
{
    float length = self->length;
    self->time += step;
    if (self->loops) {
        while (self->time > length)
            self->time -= length;
    } else if (self->time > length) {
        self->time = length;
    }
}
