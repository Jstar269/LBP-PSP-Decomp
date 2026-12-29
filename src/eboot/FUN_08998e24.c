/* LBPMATCH module=EBOOT.BIN start=0x08998e24 end=0x08998e54 symbol=FUN_08998e24 lang=c99 cc=gcc410-Os */
/* Mechanical translation of Ghidra pseudocode (lbpgen.py tag g2); exact match verified; names and types await human review. */
#include "lbp/dat_08be8480.h"
typedef unsigned char undefined;
typedef unsigned char byte;
typedef unsigned short ushort;
typedef unsigned int uint;
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned char uchar;
typedef unsigned char bool;
typedef unsigned long long undefined8;
typedef int code();
#define true 1
#define false 0
#define ABS(x) ((x) < 0 ? -(x) : (x))
typedef unsigned char undefined1;
typedef unsigned short undefined2;
typedef unsigned int undefined4;

extern undefined4 DAT_08be8510;
extern void FUN_0880b148();

void FUN_08998e24(void)
{
  if ((DAT_08be8480 != 0) && (DAT_08be8480->unk_04 != '\0')) {
    FUN_0880b148(DAT_08be8510,1);
    return;
  }
  return;
}
