/* LBPMATCH module=EBOOT.BIN start=0x08a14954 end=0x08a1499c symbol=FUN_08a14954 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lbp-decomp lane 2026-11-04, Claude Opus 5.5); exact match verified; names and types await human review. */
struct Obj_08a14 { char pad[152]; float value; };
extern "C" void FUN_08a13990(Obj_08a14 *o);
extern "C" void FUN_08a14a70(Obj_08a14 *o);
extern "C" void FUN_08a145d4(Obj_08a14 *o);
extern "C" void FUN_08a14210(Obj_08a14 *o);
extern "C" void FUN_08a14954(Obj_08a14 *o)
{
  FUN_08a13990(o);
  if (o->value != 0.0f)
    FUN_08a145d4(o);
  FUN_08a14210(o);
}
