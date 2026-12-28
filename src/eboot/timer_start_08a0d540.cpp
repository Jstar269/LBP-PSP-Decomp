/* LBPMATCH module=EBOOT.BIN start=0x08a0d540 end=0x08a0d5a4 symbol=FUN_08a0d540 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp-physics-small, prior WIP revised by Codex GPT-6); exact match verified; names and types await human review. */

struct World_08a0d540 {
  char unk_0000[0x206c];
  float clock;
};

struct Timer_08a0d540 {
  char unk_00[0x1c];
  float duration;
  float end_time;
  char unk_24[0x20];
  unsigned int flags_44;
  char unk_48[0x14];
  unsigned int flags_5c;

  void setFlags(unsigned int flags)
  {
    flags_5c |= 1u;
    flags_44 = flags;
  }
};

extern "C" World_08a0d540 *FUN_08a10f1c(void);

extern "C" void FUN_08a0d540(Timer_08a0d540 *self)
{
  self->setFlags(self->flags_44 & ~0x20u);
  World_08a0d540 *world = FUN_08a10f1c();
  self->setFlags(self->flags_44 & ~2u);
  self->end_time = world->clock + self->duration;
}
