/* LBPMATCH module=EBOOT.BIN start=0x089ba8fc end=0x089baa58 symbol=FUN_089ba8fc lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vc, GPT-6.3 Astra), after src/eboot/init_menu_089c99f4.c; exact match verified; names and types await human review. */
struct Self_089ba8fc {
    const void *vt;
    int pad[3];
    void **items;
    int count, context, unk1c, option;
};

extern char DAT_08bc0a18[];
extern void FUN_08978ff0(struct Self_089ba8fc *s, int a, int b, int c, int d);
struct MenuRows_089ba8fc {
    struct { int kind, id; unsigned char flag; } rows[84];
};
extern const struct MenuRows_089ba8fc DAT_08bc0a30;
extern void *FUN_089ba57c(struct Self_089ba8fc *);
extern void *FUN_089ba660(struct Self_089ba8fc *);
extern void *FUN_089ba780(struct Self_089ba8fc *);
extern void *FUN_08974aa4(int d, int idx);
extern void *FUN_08978d44(int a, void *b, int c, int d);
extern void FUN_08978f04(struct Self_089ba8fc *s, void *p);
extern void FUN_08978114(void *item, int a, int b);

void FUN_089ba8fc(struct Self_089ba8fc *self, int a, int c, int d, int option)
{
    int i;
    FUN_08978ff0(self, a, 87, c, d);
    self->vt = DAT_08bc0a18;
    self->option = option;
    struct MenuRows_089ba8fc menu = DAT_08bc0a30;
    for (i = 0; i < 84; ++i) {
        int kind = menu.rows[i].kind;
        void *entry = FUN_08974aa4(d, menu.rows[i].id);
        FUN_08978f04(self, FUN_08978d44(kind, entry, self->context, menu.rows[i].flag));
    }
    FUN_08978f04(self, FUN_089ba57c(self));
    FUN_08978f04(self, FUN_089ba660(self));
    FUN_08978f04(self, FUN_089ba780(self));
    for (i = 0; i < self->count; i++) {
        void *it = self->items[i];
        if (it != 0)
            FUN_08978114(it, 1, 1);
    }
}
