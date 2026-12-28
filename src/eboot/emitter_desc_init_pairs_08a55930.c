/* LBPMATCH module=EBOOT.BIN start=0x08a55930 end=0x08a559b4 symbol=FUN_08a55930 lang=c99 cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct PairEmitterDesc {
    int kind; char active; char pad5[79];
    float position[3], direction[3];
    int unk108, unk112;
    float rate; int unk120, unk124;
    int first[3], second[3]; float low, high; int unk160; float speed;
};

void FUN_08a55930(struct PairEmitterDesc *d)
{
    int i;
    d->kind = 0;
    d->unk108 = 0;
    d->unk112 = 0;
    d->position[0] = 0.0f; d->position[1] = 0.0f; d->position[2] = 0.0f;
    d->direction[0] = 0.0f; d->direction[1] = 0.0f; d->direction[2] = 0.0f;
    d->active = 0;
    d->rate = 1.0f;
    d->unk120 = 0;
    d->unk124 = 0;
    d->low = 0.5f;
    d->speed = 1.6f;
    d->high = 0.5f;
    d->unk160 = 0;
    for (i = 0; i < 3; i++) {
        d->first[i] = 0;
        d->second[i] = 0;
    }
}
