/* LBPMATCH module=EBOOT.BIN start=0x08a1fc7c end=0x08a1fd7c symbol=FUN_08a1fc7c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m11, Claude Code, claude-opus-5-6); near miss, NOT exact, see the lines at the end; names and types await human review. */
struct CommandList_08a1fc7c {
    unsigned *start;
    unsigned *cursor;
};

struct JumpEntry_08a1fc7c {
    int used;
    unsigned *place;
};

struct JumpList_08a1fc7c {
    unsigned count;
    int last;
    JumpEntry_08a1fc7c entries[1];
};

extern "C" CommandList_08a1fc7c *DAT_08bdc188;

/* BASE with the top address bits, then JUMP. */
inline void writeJump(unsigned *at, unsigned *target)
{
    unsigned address = reinterpret_cast<unsigned>(target);
    unsigned base = 0x10000000 | (((address >> 24) & 0xf) << 16);
    unsigned jump = 0x08000000 | (address & 0xffffff);
    at[0] = base;
    at[1] = jump;
}

extern "C" void FUN_08a1fc7c(JumpList_08a1fc7c *self)
{
    CommandList_08a1fc7c *list = DAT_08bdc188;
    unsigned *previous = 0;
    unsigned **slot = &self->entries[self->last].place;
    *slot = list->cursor;
    unsigned *end = list->cursor + 2;
    list->cursor = end;
    for (unsigned i = 0; i < self->count; ++i) {
        unsigned *place = self->entries[i].place;
        if (self->entries[i].used) {
            if (previous) {
                if (place != previous + 2)
                    writeJump(previous, place);
                else {
                    previous[1] = 0;
                    previous[0] = 0;
                }
            }
            previous = place;
        }
    }
    if (end != previous + 2)
        writeJump(previous, end);
    else
        list->cursor = previous;
    self->count = 0;
}
// near miss: 62/64 words, 54 differ. What differs: the loop: retail walks the list pointer itself and enters in the middle, with the end of the loop twice.
// Ruled out: C and C++, continue against nested ifs, an entry pointer, a copy of the entry.
// near miss from lane ad1227-m11 (unreviewed)
