/* LBPMATCH module=EBOOT.BIN start=0x089e6b78 end=0x089e6b90 symbol=FUN_089e6b78 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
extern "C" void *memset(void *, int, unsigned);

struct Slot_089e6b78 {
    char text[128];
    void clear() { memset(this, 0, sizeof *this); }
};
struct Slots_089e6b78 {
    char unk_00[272];
    Slot_089e6b78 slots[1];
};

extern "C" void FUN_089e6b78(Slots_089e6b78 *self, int index)
{
    self->slots[index].clear();
}
