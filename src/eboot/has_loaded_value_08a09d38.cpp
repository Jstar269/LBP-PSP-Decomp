/* LBPMATCH module=EBOOT.BIN start=0x08a09d38 end=0x08a09db4 symbol=FUN_08a09d38 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s09, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */

struct Value_08a09d38 {
  char unk_00[0x4c];
  float amount;
};

struct Object_08a09d38 {
  virtual void slot0();
  virtual void slot1();
  virtual void slot2();
  virtual void slot3();
  virtual void slot4();
  virtual void slot5();
  virtual void slot6();
  virtual void slot7();
  virtual void slot8();
  virtual Value_08a09d38 *value();
};

extern "C" bool FUN_08a09d38(Object_08a09d38 *self)
{
  if (!self->value())
    return false;
  return self->value()->amount != 0.0f;
}
