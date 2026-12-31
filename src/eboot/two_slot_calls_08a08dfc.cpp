/* LBPMATCH module=EBOOT.BIN start=0x08a08dfc end=0x08a08e24 symbol=FUN_08a08dfc lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s09, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */

/* Three methods in a row; the range holds them all: two that forward to virtual methods, one that returns 0. */
struct Object_08a08dfc {
  virtual void slot0();
  virtual void slot1();
  virtual int slot2();
  virtual int slot3();
};

extern "C" int FUN_08a08dfc(Object_08a08dfc *self)
{
  return self->slot2();
}

extern "C" int FUN_08a08e0c(Object_08a08dfc *self)
{
  return self->slot3();
}

extern "C" int FUN_08a08e1c(Object_08a08dfc *)
{
  return 0;
}
