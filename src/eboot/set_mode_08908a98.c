/* LBPMATCH module=EBOOT.BIN start=0x08908a98 end=0x08908ae4 symbol=FUN_08908a98 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp6d, Claude Sonnet 5.5); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
extern void FUN_089757c0(int);
struct Screen_08908a98;
extern void FUN_0899e554(struct Screen_08908a98 *screen, int);
void FUN_08908a98(struct Screen_08908a98 *screen, int mode)
{
  int v;

  switch (mode) {
  case 0:
    FUN_089757c0(19);
    v = 0;
    break;
  case 2:
    v = 2;
    break;
  default:
    v = 1;
    break;
  }
  FUN_0899e554(screen, v);
}
// A switch: GCC turns the last test (2 or other) into movn and tests for 0 after it.
