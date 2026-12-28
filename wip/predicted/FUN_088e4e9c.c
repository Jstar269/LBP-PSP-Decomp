/* LBPMATCH module=EBOOT.BIN start=0x088e4e9c end=0x088e4fc8 symbol=FUN_088e4e9c lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp10b, Sonnet 5.5), in the form that fits the notes of wip/FUN_088e4e9c.c; not compared with the retail code yet; names and types await human review. */
struct Hash { unsigned char bytes[20]; };
struct T { char pad0[28]; int f28; char pad1[24]; int type; char pad2[27]; unsigned char b87; char pad3[32]; struct Hash data; const struct Hash *src; };
struct G { char pad[0x1ce]; unsigned char flag; };
extern const int DAT_08bb440c;
extern struct G *DAT_08beed14;
extern void FUN_088e40c0();
extern int FUN_088e3e74();
extern void FUN_088e29c4();

int FUN_088e4e9c(struct T *t)
{
  int type = t->type;
  if ((unsigned)(type - 6) < 3 || type == 15 || type == 16 || type == 18 || type == 20) {
    if (t->b87 == 0) return 0;
    t->b87 = 0;
    if (t->f28 == 14) {
      FUN_088e40c0(t, t->src, 1);
    } else {
      if (t->f28 != 17) return 0;
      const struct Hash *p = t->src;
      if (FUN_088e3e74(t, 16, 1, DAT_08bb440c)) {
        t->src = p;
        t->data = *p;
        FUN_088e29c4(t, p, &t->f28);
      }
    }
    DAT_08beed14->flag = 1;
    return 1;
  }
  return 0;
}
// The 20 bytes are one struct of unsigned char[20] copied by assignment (t->data = *p), as in FUN_088e4020; the byte struct aliases the pointer store before it, so the order stays.
