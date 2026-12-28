/* LBPMATCH module=EBOOT.BIN start=0x08a9a114 end=0x08a9a180 symbol=FUN_08a9a114 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sd, GPT-6.3 Astra), after src/eboot/ctor_copy48_08a9a040.cpp; exact match verified; names and types await human review. */
struct Block_08a9a114 { int words[12]; };
struct Object_08a9a114 { int pad[106]; Block_08a9a114 block; unsigned char flag; };
extern "C" void FUN_08a412a4(Object_08a9a114 *, const Object_08a9a114 *, void *);

extern "C" void FUN_08a9a114(Object_08a9a114 *obj, const Object_08a9a114 *source, void *context)
{
    FUN_08a412a4(obj, source, context);
    obj->block = source->block;
    obj->flag = 0;
}
