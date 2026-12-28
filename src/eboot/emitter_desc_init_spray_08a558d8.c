/* LBPMATCH module=EBOOT.BIN start=0x08a558d8 end=0x08a55930 symbol=FUN_08a558d8 lang=c99 cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct SprayEmitterDesc {
    int kind; char active; char pad5[79];
    float position[3], direction[3];
    int unk108, unk112;
    float rate; int unk120, unk124;
    float speed; int unk132, unk136, unk140;
};

void FUN_08a558d8(struct SprayEmitterDesc *d)
{
    d->kind = 0;
    d->unk108 = 0;
    d->unk112 = 0;
    d->position[0] = 0.0f; d->position[1] = 0.0f; d->position[2] = 0.0f;
    d->direction[0] = 0.0f; d->direction[1] = 0.0f; d->direction[2] = 0.0f;
    d->active = 0;
    d->rate = 10.0f;
    d->unk120 = 0;
    d->unk124 = 0;
    d->speed = 4.0f;
    d->unk132 = 0;
    d->unk136 = 0;
    d->unk140 = 0;
}
