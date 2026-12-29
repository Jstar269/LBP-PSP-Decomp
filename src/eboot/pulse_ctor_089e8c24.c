/* LBPMATCH module=EBOOT.BIN start=0x089e8c24 end=0x089e8c98 symbol=FUN_089e8c24 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Item_089e8c24;
/* The object that FUN_089e8cdc runs: it moves the scale of an item up and down. */
struct Pulse_089e8c24 { const void *vt; struct Item_089e8c24 *item; float min_scale, max_scale, period, phase; };
extern const char DAT_08bc1ff0[];
extern void FUN_089e8e38(struct Pulse_089e8c24 *);

void FUN_089e8c24(struct Pulse_089e8c24 *self, struct Item_089e8c24 *item, float min_scale, float max_scale, float period)
{
    FUN_089e8e38(self);
    self->vt = DAT_08bc1ff0;
    self->item = item;
    self->min_scale = min_scale;
    self->max_scale = max_scale;
    self->period = period;
    self->phase = 0.0f;
}
