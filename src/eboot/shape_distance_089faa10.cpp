/* LBPMATCH module=EBOOT.BIN start=0x089faa10 end=0x089faacc symbol=FUN_089faa10 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s09, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */

struct Vec4_089faa10;

struct Shape_089faa10 {
  virtual void slot0();
  virtual void slot1();
  virtual void slot2();
  virtual void slot3();
  virtual void slot4();
  virtual int kind();
};

extern "C" float FUN_08a02390(Shape_089faa10 *other, Shape_089faa10 *circle, Vec4_089faa10 *point, Vec4_089faa10 *normal);
extern "C" float FUN_08a00afc(Shape_089faa10 *polygon, Shape_089faa10 *other, Vec4_089faa10 *point, Vec4_089faa10 *normal);

extern "C" float FUN_089faa10(Shape_089faa10 *shape, Shape_089faa10 *other, Vec4_089faa10 *point, Vec4_089faa10 *normal)
{
  switch (shape->kind()) {
  case 0:
    return FUN_08a02390(other, shape, point, normal);
  case 1:
    return FUN_08a00afc(shape, other, point, normal);
  }
  return 0.0f;
}
