/* LBPMATCH module=EBOOT.BIN start=0x08a1f908 end=0x08a1f998 symbol=FUN_08a1f908 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane astra1212-d, Codex Astra); exact match verified; names and types await human review. */

struct CountedSource;
struct CountedRowOwner {
  void **vtable;
  int unk_04;
  void *resource;
  void *buffer;
  void *rows;
  CountedSource *source;
};

extern void *DAT_08bc3878[];
extern void *DAT_08bc3858[];
extern "C" void FUN_088050b8(CountedSource *source);
extern "C" void FUN_08a9e0c4(void *buffer);
extern "C" void FUN_08ae114c(void *resource);

extern "C" void FUN_08a1f908(CountedRowOwner *owner)
{
  owner->vtable = DAT_08bc3878;
  if (owner->source)
    FUN_088050b8(owner->source);
  owner->vtable = DAT_08bc3858;
  if (owner->buffer)
    FUN_08a9e0c4(owner->buffer);
  if (owner->resource)
    FUN_08ae114c(owner->resource);
  if (owner->rows)
    FUN_08a9e0c4(owner->rows);
}
