/* LBPMATCH module=EBOOT.BIN start=0x08856e5c end=0x08856ee0 symbol=FUN_08856e5c rodata=0x08baf2f8 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/FUN_0885df50_0885df50.c; exact match verified; names and types await human review. */
extern float DAT_08bab5a0;
extern float DAT_08bab59c;
extern float DAT_08bab5d8;
extern float DAT_08bab5e8;
extern float DAT_08baf1c0;
extern float DAT_08bab5c8;
extern float DAT_08babd1c;

struct Obj_08856e5c {
    unsigned char pad[200];
    unsigned state;
};

float FUN_08856e5c(struct Obj_08856e5c *self)
{
    switch (self->state) {
    case 5:
        return DAT_08bab5a0;
    case 6:
    case 7:
        return DAT_08bab59c;
    case 0:
        return DAT_08bab5d8;
    case 1:
        return DAT_08bab5e8;
    case 2:
        return DAT_08baf1c0;
    case 3:
        return DAT_08bab5c8;
    case 4:
        return DAT_08babd1c;
    }
    return 0.0f;
}
