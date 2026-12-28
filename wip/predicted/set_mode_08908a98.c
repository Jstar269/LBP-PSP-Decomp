/* LBPMATCH module=EBOOT.BIN start=0x08908a98 end=0x08908ae4 symbol=FUN_08908a98 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp6d, Claude Sonnet 5.5), in the form that fits the notes of wip/set_mode_08908a98.c; not compared with the retail code yet; names and types await human review. */
extern void FUN_089757c0(int);
extern void FUN_0899e554(int, int);
void FUN_08908a98(int o, int m)
{
  int v;

  switch (m) {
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
  FUN_0899e554(o, v);
}
// A switch: GCC turns the last test (2 or other) into movn and tests for 0 after it.
