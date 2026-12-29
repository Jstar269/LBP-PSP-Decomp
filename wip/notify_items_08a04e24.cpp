/* LBPMATCH module=EBOOT.BIN start=0x08a04e24 end=0x08a04f40 symbol=FUN_08a04e24 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m05, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
struct Flags_08a04e24 { unsigned int bits; };
struct End_08a04e24 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58();
    virtual void *get_owner();
};
struct Item_08a04e24 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(int a, int b);
    virtual void v44(int a, int b);
    Flags_08a04e24 *flags_a; Flags_08a04e24 *flags_b;
    char pad_0c[0x48];
    End_08a04e24 *end_a; End_08a04e24 *end_b;
};
struct Vec_08a04e24 {
    Item_08a04e24 **begin; Item_08a04e24 **end;
    Item_08a04e24 **&last() { return end; }
};
struct Self_08a04e24 { char pad_00[0xa0]; Vec_08a04e24 items; };
extern "C" void FUN_08a04e24(Self_08a04e24 *self, int a, int b)
{
    for (Item_08a04e24 **it = self->items.begin; it != self->items.last(); ++it) {
        Item_08a04e24 *item = *it;
        if (item->end_a->get_owner() == self && (item->flags_a->bits & 0x40))
            item->v40(a, b);
        else if (item->end_b->get_owner() == self && (item->flags_b->bits & 0x40))
            item->v44(a, b);
    }
}
// NEAR 12 aligned / 13 in place (71/71 words): loop header branch polarity (beq vs bne) and register assignment s1/s2/s3 (ai s3,s2,164 inside loop entry).
// Vec::last() returning end& dropped 70->13 in place. Ruled out: cc=gcc402x-O2/gcc410-O2/gcc404xsg-O2, do-while with !empty(), explicit endp local.
// near miss from lane ad1227-m05 (unreviewed)
