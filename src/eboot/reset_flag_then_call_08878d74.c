/* LBPMATCH module=EBOOT.BIN start=0x08878d74 end=0x08878dbc symbol=FUN_08878d74 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp3c, Claude Sonnet 5.5); form worked out from the notes of its near miss; MATCH-PENDING matching idiom: the callee returns bool and this function int; exact match verified; names and types await human review. */
struct Queue { int unk_00; int unk_04; unsigned char unk_08; unsigned char busy; };
struct Self { char pad_00[0x0c]; struct Queue queue; char pad_18[0xc4 - 0x18]; int state; };
extern void FUN_08882614(int a, int state);
extern _Bool FUN_08891788(struct Queue *queue);

int FUN_08878d74(struct Self *self)
{
  self->queue.busy = 0;
  if (self->state != 3)
    FUN_08882614(1, self->state);
  return FUN_08891788(&self->queue);
}
// The callee returns bool and this function int: the widening of the result is a statement after the call, so it is no tail call although it needs no instruction.
