/* LBPMATCH module=EBOOT.BIN start=0x089095c0 end=0x08909644 symbol=FUN_089095c0 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* Counts how often the same value comes in a row and starts over after the third time. 1 and 2 are a pair, and so are 3
 * and 4: a change inside a pair clears the state. */
struct Repeat_089095c0 {
    int value;
    int count;
};

static inline int isPair(int value, int first) { return (unsigned)(value - first) < 2; }

void FUN_089095c0(struct Repeat_089095c0 *self, int value)
{
    if (self->value && value) {
        if (value == self->value) {
            if (self->count >= 2) {
                self->value = 0;
                self->count = 0;
            } else {
                self->count++;
            }
            return;
        }
        if ((isPair(self->value, 3) && isPair(value, 3)) || (isPair(self->value, 1) && isPair(value, 1))) {
            self->value = 0;
            self->count = 0;
            return;
        }
    }
    self->value = value;
    self->count = 0;
}
