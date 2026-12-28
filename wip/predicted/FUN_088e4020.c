/* LBPMATCH module=EBOOT.BIN start=0x088e4020 end=0x088e40c0 symbol=FUN_088e4020 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp10a, Claude Sonnet 5.5), in the form that fits the notes of wip/FUN_088e4020_lbp10a.c; not compared with the retail code yet; names and types await human review. */
typedef struct Hash { unsigned char bytes[20]; } Hash;

typedef struct Obj {
  char pad0[0x1c];
  char sub[0x78 - 0x1c];
  Hash data;
  const Hash *src;
} Obj;

extern const int DAT_08bb440c;
extern int FUN_088e3e74(Obj *self, int n, int a, int b);
extern void FUN_088e29c4(Obj *self, const Hash *p, char *sub);

void FUN_088e4020(Obj *self, const Hash *p, int a)
{
  if (FUN_088e3e74(self, 16, a, DAT_08bb440c)) {
    self->src = p;
    self->data = *p;
    FUN_088e29c4(self, p, self->sub);
  }
}
// DAT_08bb440c is const int (as in src/eboot/begin_mode_088e4b34.c), so its load may move above the stack adjustment.
// The 20-byte value is a struct of unsigned char[20]: a struct assignment of it reads with lwl/lwr and stores with sw, so no packed attribute is needed.
