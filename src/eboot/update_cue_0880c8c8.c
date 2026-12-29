/* LBPMATCH module=EBOOT.BIN start=0x0880c8c8 end=0x0880c990 symbol=FUN_0880c8c8 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Screen_0880c8c8 {
  char pad_00[112];
  unsigned char active; /* +112 */
};

struct Obj_0880c8c8 {
  char pad_00[12];
  struct Screen_0880c8c8 *screen; /* +12 */
  char pad_10[28];
  int unk_2c; /* +44 */
  char pad_30[60];
  int unk_6c; /* +108 */
  char pad_70[52];
  int unk_a4; /* +164 */
  char pad_a8[248];
  int state; /* +416 */
  char pad_1a4[16];
  int unk_1b4; /* +436 */
  char pad_1b8[41];
  unsigned char unk_1e1; /* +481 */
  char pad_1e2[258];
  int unk_2e4; /* +740 */
  char pad_2e8[392];
  unsigned char unk_470; /* +1136 */
};

extern void *DAT_08be85f8;
extern void FUN_08968924(void *current, int id);

static inline int is_busy(const struct Obj_0880c8c8 *self)
{
  return self->unk_a4 || self->unk_6c || self->unk_2c || self->unk_2e4;
}

static inline int cue_of(struct Obj_0880c8c8 *self)
{
  if (self->state == 5)
    return 11;
  if (is_busy(self))
    return self->unk_1b4 ? 12 : 10;
  if (self->state == 1 || self->state == 3 || self->state == 9 || self->state == 2)
    return 9;
  return 8;
}

void FUN_0880c8c8(struct Obj_0880c8c8 *self)
{
  if (self->screen && self->screen->active && self->unk_1e1 && !self->unk_470) {
    int cue = cue_of(self);
    FUN_08968924(DAT_08be85f8, cue);
  }
}
