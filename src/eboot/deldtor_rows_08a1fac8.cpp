/* LBPMATCH module=EBOOT.BIN start=0x08a1fac8 end=0x08a1fb64 symbol=FUN_08a1fac8 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s1, Sonnet 5.6); exact match verified; names and types await human review. */
struct RowSource_08a1fac8;
struct RowOwner_08a1fac8 {
  void **vtable;
  int unk_04;
  void *resource;
  void *buffer;
  void *rows;
  RowSource_08a1fac8 *source;
};
extern void *DAT_08bc3898[];
extern void *DAT_08bc3858[];
extern "C" void FUN_08a1d8d0(RowSource_08a1fac8 *source);
extern "C" void FUN_08a9e0c4(void *buffer);
extern "C" void FUN_08ae114c(void *resource);
extern "C" void FUN_08a9e0cc(void *);
extern "C" void FUN_08a1fac8(RowOwner_08a1fac8 *owner)
{
  owner->vtable = DAT_08bc3898;
  RowSource_08a1fac8 *source = owner->source;
  if (source) {
    FUN_08a1d8d0(source);
    FUN_08a9e0cc(source);
  }
  owner->vtable = DAT_08bc3858;
  if (owner->buffer)
    FUN_08a9e0c4(owner->buffer);
  if (owner->resource)
    FUN_08ae114c(owner->resource);
  if (owner->rows)
    FUN_08a9e0c4(owner->rows);
  FUN_08a9e0cc(owner);
}
