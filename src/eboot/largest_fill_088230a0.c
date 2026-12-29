/* LBPMATCH module=EBOOT.BIN start=0x088230a0 end=0x08823118 symbol=FUN_088230a0 lang=c99 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Channel_088230a0 {
  char pad_00[16];
  unsigned short level; /* +16 */
};

struct Channels_088230a0 {
  char pad_00[4];
  struct Channel_088230a0 *channel[5]; /* +4 */
};

extern struct Channels_088230a0 *DAT_08be84a4;

float FUN_088230a0(void)
{
  float largest = 0.0f;
  int i;
  for (i = 0; i < 5; i++) {
    unsigned level = DAT_08be84a4->channel[i]->level;
    float fill = level / 1958.0f;
    if (largest < fill)
      largest = fill;
  }
  return largest;
}
