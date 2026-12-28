/* LBPMATCH module=EBOOT.BIN start=0x089acc58 end=0x089acd48 symbol=FUN_089acc58 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane cx1202a, gpt-6-sol); exact match verified; names and types await human review. */
struct Ref089acc58 { int object; int count; };
struct Text089acc58 { int text; int length; struct Ref089acc58 ref; };
struct Obj089acc58 {
  char pad_00[112];
  float value;
  char pad_74[8];
  unsigned short label[8];
  void *primary;
  void *secondary;
  char pad_94[72];
  unsigned char active;
};

extern char DAT_08bc08a8[];
extern char DAT_08bb4318[];
extern int FUN_08ba0868(char *, unsigned int, const char *, ...);
extern void FUN_088399bc(unsigned short *, int, const char *, ...);
extern void FUN_0897633c(struct Text089acc58 *, unsigned short *);
extern void FUN_089d1dfc(void *, struct Text089acc58 *, unsigned char);
extern void FUN_088cc71c(struct Ref089acc58 *);
extern void FUN_089d222c(void *, unsigned char);
extern void FUN_0896b048(void *, unsigned char);

void FUN_089acc58(struct Obj089acc58 *object)
{
  char text[8];
  struct Text089acc58 label;
  void *primary;
  int active;

  FUN_08ba0868(text, 7, DAT_08bc08a8, (double)object->value);
  FUN_088399bc(object->label, 8, DAT_08bb4318, text);
  primary = object->primary;
  FUN_0897633c(&label, object->label);
  FUN_089d1dfc(primary, &label, 0);
  FUN_088cc71c(&label.ref);
  FUN_089d222c(object->primary, 0);
  active = object->active && object->value == 0.0f;
  FUN_0896b048(object->primary, !active);
  FUN_0896b048(object->secondary, active);
}
