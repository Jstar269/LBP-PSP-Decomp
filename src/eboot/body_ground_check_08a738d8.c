/* LBPMATCH module=EBOOT.BIN start=0x08a738d8 end=0x08a73960 symbol=FUN_08a738d8 lang=c99 cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Body;
struct Info { char pad[156]; unsigned flags; };
struct BodyOps { char pad[92]; struct Info *(*info)(struct Body *b); };
struct Body { struct BodyOps *ops; char pad4[44]; float height; };
int FUN_08a717dc(struct Body *b);
void FUN_08a73710(struct Body *b);

void FUN_08a738d8(struct Body *b)
{
    if (b->height < 0.034f && b->height > -9e8f) {
        FUN_08a717dc(b);
        if (b->ops->info(b)->flags & 1)
            FUN_08a73710(b);
    }
}
