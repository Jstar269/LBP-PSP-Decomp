/* LBPMATCH module=EBOOT.BIN start=0x08835920 end=0x08835930 symbol=FUN_08835920 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Obj_08835920 {
  char pad_00[36];
  unsigned char unk_24; /* +36 */
  char pad_25[19];
  unsigned char unk_38; /* +56 */
  char pad_39[3];
  int unk_3c; /* +60 */
};

extern void FUN_08833c58(struct Obj_08835920 *self);

void FUN_08835920(struct Obj_08835920 *self)
{
  self->unk_24 = 0;
  self->unk_38 = 0;
  self->unk_3c = 0;
  FUN_08833c58(self);
}
