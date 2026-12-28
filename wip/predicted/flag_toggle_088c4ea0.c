/* LBPMATCH module=EBOOT.BIN start=0x088c4ea0 end=0x088c4f14 symbol=FUN_088c4ea0 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp6c, Claude Sonnet 5.5), in the form that fits the notes of wip/flag_toggle_088c4ea0.c; not compared with the retail code yet; names and types await human review. */
struct Obj {
  char pad[0xd0];
  unsigned unk_d0 : 16;
  _Bool active : 1;
  _Bool pending_a : 1;
  _Bool pending_b : 1;
};
extern unsigned char DAT_08bee64c;
extern unsigned char DAT_08bee64d;
extern struct Obj *DAT_08beee0c;

void FUN_088c4ea0(void)
{
  if (DAT_08bee64d != 0 && DAT_08beee0c != 0) {
    if (DAT_08beee0c->active)
      DAT_08beee0c->pending_a = 1;
    else
      DAT_08beee0c->pending_b = 1;
  }
  if (DAT_08bee64c == 0) {
    DAT_08bee64c = 1;
    return;
  }
  if (DAT_08bee64d == 0)
    DAT_08bee64d = 1;
}
// Bits 16 to 18 are bool bit-fields: a bool bit-field test is an ext, a test of an unsigned bit-field or a mask is lui/and.
