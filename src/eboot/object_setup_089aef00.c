/* LBPMATCH module=EBOOT.BIN start=0x089aef00 end=0x089aefa8 symbol=FUN_089aef00 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane cx1202a, gpt-6-sol); exact match verified; names and types await human review. */
struct Global089aef00 { char pad_00[8]; int unk_08; };
struct Object089aef00;
struct Ref089aef00 { int object; int count; };
struct Text089aef00 { unsigned short *text; int length; struct Ref089aef00 ref; };

extern struct Global089aef00 *DAT_08be85fc;
extern void *FUN_08a9e838(int);
extern void FUN_089d2804(struct Object089aef00 *, int, int, int);
extern unsigned short *FUN_08970dbc(struct Global089aef00 *, int);
extern void FUN_0897633c(struct Text089aef00 *, unsigned short *);
extern void FUN_089d1dfc(struct Object089aef00 *, struct Text089aef00 *, unsigned char);
extern void FUN_088cc71c(struct Ref089aef00 *);
extern void FUN_089ae730(void *, int, struct Object089aef00 *, int);

void FUN_089aef00(void *destination)
{
  struct Text089aef00 text;
  int context = DAT_08be85fc->unk_08;
  struct Object089aef00 *object = FUN_08a9e838(192);
  FUN_089d2804(object, context, 1, 0);
  FUN_0897633c(&text, FUN_08970dbc(DAT_08be85fc, 856));
  FUN_089d1dfc(object, &text, 0);
  FUN_088cc71c(&text.ref);
  FUN_089ae730(destination, 0, object, 0);
}
