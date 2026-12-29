/* LBPMATCH module=EBOOT.BIN start=0x08970e10 end=0x08970e5c symbol=FUN_08970e10 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp6d, Claude Sonnet 5.5); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
#include "lbp/rd4d_globals.h"

extern struct Rd4dGlobals *FUN_089ecaa8(void);

int FUN_08970e10(void)
{
  switch (FUN_089ecaa8()->region) {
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
