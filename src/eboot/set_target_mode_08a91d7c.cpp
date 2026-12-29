/* LBPMATCH module=EBOOT.BIN start=0x08a91d7c end=0x08a91e60 symbol=FUN_08a91d7c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m12, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct State_08a91d7c {
    char unk_00[16];
    int target, unk_14, mode;
    char unk_1c[40];
    unsigned unk_bits : 9;
    bool flag_9 : 1;
    bool flag_10 : 1;
    unsigned rest_bits : 21;
};
struct Part_08a91d7c {
    char unk_00[200];
    State_08a91d7c *state;
};
struct Object_08a91d7c;
struct ObjectOps_08a91d7c {
    void *slots[67];
    void (*update)(Object_08a91d7c *);
    void (*finish)(Object_08a91d7c *);
};
struct Object_08a91d7c {
    ObjectOps_08a91d7c *ops;
    char unk_04[396];
    Part_08a91d7c *part;
};

extern "C" void FUN_08a91d7c(Object_08a91d7c *self, int target)
{
    Part_08a91d7c *part = self->part;
    if (!part)
        return;
    State_08a91d7c *state = part->state;
    state->target = target;
    if (target == 0) {
        if (!state->flag_9 && !state->flag_10)
            state->mode = 0;
        else
            state->mode = 2;
    } else
        state->mode = 1;
    self->ops->update(self);
    self->ops->finish(self);
}
