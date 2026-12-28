/* LBPMATCH module=EBOOT.BIN start=0x08a9651c end=0x08a9657c symbol=FUN_08a9651c lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Obj_08a9651c { void *vtable; char unk_04[188]; float unk_c0; };
extern char DAT_08bc3490[];
extern void *FUN_08a9e838(int);
extern void FUN_08a0adf8(void *);
extern void FUN_08a94524(void *, void *);
struct Obj_08a9651c *FUN_08a9651c(struct Obj_08a9651c *src)
{
    struct Obj_08a9651c *copy = (struct Obj_08a9651c *)FUN_08a9e838(208);
    FUN_08a0adf8(copy);
    copy->vtable = DAT_08bc3490;
    FUN_08a94524(copy, src);
    copy->unk_c0 = src->unk_c0;
    return copy;
}
