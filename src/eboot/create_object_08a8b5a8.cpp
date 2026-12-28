/* LBPMATCH module=EBOOT.BIN start=0x08a8b5a8 end=0x08a8b614 symbol=FUN_08a8b5a8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sd, GPT-6.3 Astra), after src/eboot/FUN_08a5f598.cpp; exact match verified; names and types await human review. */
struct Object_08a8b5a8 {
    void **vt;
    char data[348];
};
extern "C" void *FUN_08a9e838(unsigned);
extern "C" void FUN_08a8b560(void *, int);
extern "C" void FUN_08a8a61c(void *, void *, void *);
extern void *DAT_08bc9490[];

extern "C" Object_08a8b5a8 *FUN_08a8b5a8(Object_08a8b5a8 *source, void *context)
{
    Object_08a8b5a8 *obj = (Object_08a8b5a8 *)FUN_08a9e838(352);
    FUN_08a8b560(obj, 49);
    obj->vt = DAT_08bc9490;
    FUN_08a8a61c(obj, source, context);
    return obj;
}
