/* LBPMATCH module=EBOOT.BIN start=0x08a55858 end=0x08a558d8 symbol=FUN_08a55858 lang=c99 cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct SlotEmitterDesc {
    int kind; char active; char pad5[79];
    float position[3], direction[3];
    int unk108, unk112;
    float rate; int unk120, unk124, unk128;
    int slots[3]; float speed; int unk148; char flag; char pad153[79]; int unk232, unk236;
};

void FUN_08a55858(struct SlotEmitterDesc *d)
{
    int i;
    d->kind = 0;
    d->unk108 = 0;
    d->unk112 = 0;
    d->position[0] = 0.0f; d->position[1] = 0.0f; d->position[2] = 0.0f;
    d->direction[0] = 0.0f; d->direction[1] = 0.0f; d->direction[2] = 0.0f;
    d->active = 0;
    d->rate = 0.5f;
    d->unk120 = 0;
    d->unk124 = 0;
    d->unk128 = 0;
    d->speed = 1.6f;
    d->unk148 = 0;
    d->unk232 = 0;
    d->unk236 = 0;
    d->flag = 0;
    for (i = 0; i < 3; i++)
        d->slots[i] = 0;
}
