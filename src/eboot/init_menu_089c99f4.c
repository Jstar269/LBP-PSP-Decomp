/* LBPMATCH module=EBOOT.BIN start=0x089c99f4 end=0x089c9b2c symbol=FUN_089c99f4 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ud, Gemini 4 Neon), after src/eboot/FUN_0898cc8c.c; exact match verified; names and types await human review. */
struct Self_089c99f4 {
    const void *vt;
    int pad[3];
    void **items;
    int count;
};

extern char DAT_08bc11a0[];
extern void FUN_08978ff0(struct Self_089c99f4 *s, int a, int b, int c, int d);
extern void *FUN_089c8ea4(struct Self_089c99f4 *s);
extern void *FUN_089c9384(struct Self_089c99f4 *s);
extern void *FUN_089c9784(struct Self_089c99f4 *s);
extern void *FUN_089c9854(struct Self_089c99f4 *s);
extern void *FUN_089c9924(struct Self_089c99f4 *s);
extern void *FUN_089c8da0(struct Self_089c99f4 *s);
extern void *FUN_08974aa4(int d, int idx);
extern void *FUN_08978d44(int a, void *b, int c, int d);
extern void FUN_08978f04(struct Self_089c99f4 *s, void *p);
extern void FUN_08978114(void *item, int a, int b);

void FUN_089c99f4(struct Self_089c99f4 *self, int a, int c, int d)
{
    int i;
    FUN_08978ff0(self, a, 7, c, d);
    self->vt = DAT_08bc11a0;
    FUN_08978f04(self, FUN_089c8ea4(self));
    FUN_08978f04(self, FUN_089c9384(self));
    FUN_08978f04(self, FUN_089c9784(self));
    FUN_08978f04(self, FUN_089c9854(self));
    FUN_08978f04(self, FUN_089c9924(self));
    FUN_08978f04(self, FUN_089c8da0(self));
    FUN_08978f04(self, FUN_08978d44(6, FUN_08974aa4(d, 13), c, 1));
    for (i = 0; i < self->count; i++) {
        void *it = self->items[i];
        if (it != 0)
            FUN_08978114(it, 46, 47);
    }
}
