/* LBPMATCH module=EBOOT.BIN start=0x08a9fdb0 end=0x08a9fe20 symbol=FUN_08a9fdb0 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sd, GPT-6.3 Astra), after src/eboot/function_08a9fe20.c; exact match verified; names and types await human review. */
extern char DAT_08bcad20, DAT_08bf9300;
extern void FUN_08a9fd24(void *, void *), FUN_08a9e0cc(void *), FUN_08a9bff8(void *);
struct Entry_08a9fdb0 {
    void *vt;
    char pad[116], first[24], second[24];
    void *key, *owned;
};

void FUN_08a9fdb0(struct Entry_08a9fdb0 *obj)
{
    void *key = obj->key;
    obj->vt = &DAT_08bcad20;
    FUN_08a9fd24(&DAT_08bf9300, &key);
    if (obj->owned)
        FUN_08a9e0cc(obj->owned);
    FUN_08a9bff8(obj->second);
    FUN_08a9bff8(obj->first);
    FUN_08a9e0cc(obj);
}
