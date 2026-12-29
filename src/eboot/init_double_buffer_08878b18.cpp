/* LBPMATCH module=EBOOT.BIN start=0x08878b18 end=0x08878b78 symbol=FUN_08878b18 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p12, Codex, gpt-6.3-astra; revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
struct Buffer_08878b18 {
    char *first;
    char *second;
    char *storage;
    int unk_0c;
    int capacity;
    bool unk_14;
    bool unk_15;
    int unk_18;
    int unk_1c;
};

extern "C" void FUN_08878b18(Buffer_08878b18 *self, int capacity)
{
    self->capacity = capacity;
    self->unk_15 = true;
    self->unk_14 = true;
    self->unk_1c = 0;
    self->unk_18 = 0;
    self->storage = new char[capacity * 2];
    self->first = self->storage;
    self->second = self->storage + capacity;
    self->unk_0c = 0;
}
