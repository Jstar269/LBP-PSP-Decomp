/* LBPMATCH module=EBOOT.BIN start=0x08a33af4 end=0x08a33b20 symbol=FUN_08a33af4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
struct Level_08a33af4 {
    char unk_000[400];
    unsigned int colour;    /* +0x190 */
};

extern "C" void FUN_08a232f8(unsigned int colour);

static inline int at_least_8(int x) { return x > 8 ? x : 8; }

extern "C" void FUN_08a33af4(Level_08a33af4 *self, int red, int green, int blue)
{
    self->colour = at_least_8(red) | ((at_least_8(blue) << 16) | (at_least_8(green) << 8));
    FUN_08a232f8(self->colour);
}

// NEAR 2 words: the two instructions max a3 (blue) and max a2 (green) stand in the other order; the rest is equal.
// Ruled out: the order in which the three values are computed, locals, clamp by reference, a pack() helper, every nesting of the ors, -Os and -O2.
// near miss from lane ad1227-s10 (unreviewed)
