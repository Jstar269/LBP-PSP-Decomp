/* LBPMATCH module=EBOOT.BIN start=0x089ae9ac end=0x089aea90 symbol=FUN_089ae9ac lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane cx1202a, gpt-6-sol); exact match verified; names and types await human review. */
struct Obj089ae9ac {
  char pad_00[56];
  int unk_38;
  char pad_3c[216];
};

extern void *FUN_08a9e838(int);
extern void FUN_089d5884(struct Obj089ae9ac *, short, short, short, short, unsigned int);
extern void FUN_089d3a94(struct Obj089ae9ac *, int, int);
extern void FUN_089d5bfc(struct Obj089ae9ac *, void *, int, unsigned char);
extern void FUN_089d68bc(struct Obj089ae9ac *, void *, int);

struct Obj089ae9ac *FUN_089ae9ac(int first, int second, int third,
                                 void *fourth, int fifth, int sixth,
                                 void *seventh, unsigned char eighth)
{
  struct Obj089ae9ac *object = FUN_08a9e838(sizeof(*object));
  FUN_089d5884(object, first, second, fifth, sixth, 0);
  FUN_089d3a94(object, 1, 2);
  FUN_089d5bfc(object, fourth, third, eighth);
  FUN_089d68bc(object, seventh, 0);
  object->unk_38 = 55;
  return object;
}
