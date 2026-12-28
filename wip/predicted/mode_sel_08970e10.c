/* LBPMATCH module=EBOOT.BIN start=0x08970e10 end=0x08970e5c symbol=FUN_08970e10 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp6d, Claude Sonnet 5.5), in the form that fits the notes of wip/mode_sel_08970e10.c; not compared with the retail code yet; names and types await human review. */
struct S { char pad[0x1b8]; int mode; };
extern struct S *FUN_089ecaa8(void);

int FUN_08970e10(void)
{
  switch (FUN_089ecaa8()->mode) {
  case 1:
    return 15;
  case 2:
    return 7;
  case 3:
    return 16;
  default:
    return 2;
  }
}
// A switch with returns under gcc404xs-Os (was gcc171-Os) keeps the last test as a branch.
