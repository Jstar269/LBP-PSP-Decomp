/* LBPMATCH module=EBOOT.BIN start=0x0890c110 end=0x0890c1b4 symbol=FUN_0890c110 lang=c99 */
/* Ghidra pseudocode (lbpgen.py tag g10) corrected by an AI agent (lane lbp4c, Claude Sonnet 5.5): struct overlay for the sub-object at +0x400 (keeps the base+0x400 pointer in a register), flag bytes as unsigned char, final three byte stores ordered f241, f243, f244; exact match verified; names and types await human review. */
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

struct Sub { unsigned char pad[0x241]; unsigned char f241, f242, f243, f244; };
struct Big { unsigned char pad[0x400]; struct Sub sub; };
extern undefined4 DAT_08bef41c;
extern struct Big * DAT_08bf7304;
extern undefined4 FUN_0890b1d8(struct Sub *);
extern void FUN_08913dd8();
extern undefined4 * FUN_08914a7c();
extern int FUN_08914e94();
extern undefined4 FUN_08a50fbc();

void FUN_0890c110(void)
{
  struct Sub *s;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;

  FUN_08a50fbc();
  s = &DAT_08bf7304->sub;
  if (s->f242 != 0) {
    s->f242 = 0;
    iVar4 = FUN_0890b1d8(s);
    if (iVar4 != 0) {
      puVar2 = FUN_08914a7c();
      puVar3 = FUN_08914a7c();
      iVar4 = FUN_08914e94((int)puVar3,DAT_08bef41c);
      FUN_08913dd8(puVar2,'',iVar4,0,0,'\0',0x400,0);
      s->f241 = 1;
      s->f243 = 1;
      s->f244 = 0;
    }
  }
}
