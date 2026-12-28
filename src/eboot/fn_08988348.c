/* LBPMATCH module=EBOOT.BIN start=0x08988348 end=0x08988378 symbol=FUN_08988348 lang=c99 */
/* Reconstruction by an AI agent (external matching lane, Claude Code, Opus 5.5); exact match verified; names and types await human review. */
/* Ghidra pseudocode (lbpgen.py candidate) corrected by an AI agent (lane lbp4b, Claude Sonnet 5.5): store order changed; exact match verified; names and types await human review. */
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

extern void FUN_08974360();

void FUN_08988348(int param_1)
{
  FUN_08974360();
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  return;
}
