/* LBPMATCH module=EBOOT.BIN start=0x08983c38 end=0x08983c80 symbol=FUN_08983c38 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s2, Sonnet 5.6); exact match verified; names and types await human review. */
struct First_08983c38 { int a; int b; int c; int d; };
struct Second_08983c38 { int a; int b; int c; int d; };
extern void FUN_089839e0(void *, struct First_08983c38 *, struct Second_08983c38 *);
void FUN_08983c38(void *self, int a, int b, int c)
{
    struct First_08983c38 first;
    struct Second_08983c38 second;
    first.a = a;
    first.b = b;
    first.c = 0;
    first.d = -1;
    second.a = a;
    second.b = c;
    second.c = 0;
    second.d = 0;
    FUN_089839e0(self, &first, &second);
}
