/* LBPMATCH module=EBOOT.BIN start=0x08a6af4c end=0x08a6afb4 symbol=FUN_08a6af4c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p14, Codex, gpt-6.3-astra, revised by Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
extern "C" void FUN_08a739a8(void *, void *, void *, unsigned char, unsigned char, float);
extern "C" void FUN_08a5f0b4(void *, float);

extern "C" void FUN_08a6af4c(void *self, void *a, void *b, unsigned char flag,
                             unsigned char update, float dt)
{
    FUN_08a739a8(self, a, b, flag, update, dt);
    if (update)
        FUN_08a5f0b4(self, dt);
}
