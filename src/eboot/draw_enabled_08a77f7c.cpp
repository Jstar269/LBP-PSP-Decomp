/* LBPMATCH module=EBOOT.BIN start=0x08a77f7c end=0x08a78000 symbol=FUN_08a77f7c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p09, Codex, gpt-6.3-astra); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */

struct DrawScope_08a77f7c;
struct DrawOps_08a77f7c {
    char pad_00[0xc];
    void (*begin)(DrawScope_08a77f7c *, float);
    void (*end)(DrawScope_08a77f7c *);
};
struct DrawScope_08a77f7c {
    DrawOps_08a77f7c *ops;
};
struct DrawOwner_08a77f7c {
    char pad_00[0x6700];
    char state[0x60];
    bool enabled;
};
extern "C" DrawScope_08a77f7c *FUN_08a23338();
extern "C" void FUN_08a22610(void *);

extern "C" void FUN_08a77f7c(DrawOwner_08a77f7c *self)
{
    if (self->enabled) {
        DrawScope_08a77f7c *scope = FUN_08a23338();
        if (scope)
            scope->ops->begin(scope, 0.0f);
        FUN_08a22610(self->state);
        if (scope)
            scope->ops->end(scope);
    }
}
