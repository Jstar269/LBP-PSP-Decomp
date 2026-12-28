/* LBPMATCH module=EBOOT.BIN start=0x08a7e614 end=0x08a7e69c symbol=FUN_08a7e614 lang=c99  cc=gcc404xs-O2 */
/* Ghidra pseudocode (lbpgen.py tag g14) corrected by an AI agent (lane lbp4d, Claude Sonnet 5.5): cc=gcc404xs-O2 and the nonzero param_3 case first; exact match verified; names and types await human review. */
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

extern void FUN_0890cbdc();

void FUN_08a7e614(int param_1,uchar param_2,uchar param_3)
{
  if (param_2 == '\0') {
    *(undefined4 *)(param_1 + 0x6c4) = 0;
    *(undefined4 *)(param_1 + 0x6c8) = 0;
    *(undefined4 *)(param_1 + 0x6cc) = 0;
    FUN_0890cbdc(param_1);
    *(undefined1 *)(param_1 + 0x710) = 0;
    *(uchar *)(param_1 + 0x712) = *(uchar *)(param_1 + 0x712) + '';
    return;
  }
  if (param_3 != '\0') {
    *(undefined1 *)(param_1 + 0x710) = 1;
    *(undefined1 *)(param_1 + 0x712) = 0;
    return;
  }
  *(uchar *)(param_1 + 0x711) = *(uchar *)(param_1 + 0x711) + '';
  return;
}

