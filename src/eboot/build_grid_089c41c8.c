/* LBPMATCH module=EBOOT.BIN start=0x089c41c8 end=0x089c4370 symbol=FUN_089c41c8 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ud, Gemini 4 Neon), after src/eboot/build_widget_0897c264.c; exact match verified; names and types await human review. */
struct UiRes_089c41c8 {
    int unk_00;
    void *style_04;
    char pad_08[0x294];
    int mode_29c;
};

struct Grid_089c41c8 {
    char pad_00[0x6c];
    void *unk_6c;
};

struct SlotArray_089c41c8 {
    void **data;
    short count;
    short cap;
};

struct Owner_089c41c8 {
    char pad_00[0x30];
    struct SlotArray_089c41c8 slots;
};

extern struct UiRes_089c41c8 *DAT_08be85fc;
extern void *FUN_08a9e838(int n);
extern void *FUN_08a9e824(int n);
extern void FUN_0896cc58(void *o);
extern void FUN_089d1768(struct Grid_089c41c8 *g, void *style, int w, int h, int cols, int flag);
extern void FUN_089d1c98(void *s, int a, int b);
extern void FUN_0896df60(void *a, void *b, int c);
extern void FUN_0896dbfc(void *o, int a, int b, int c);
extern void FUN_0896db58(void *o, int a, int b, int c);
extern void FUN_0896e1e8(void *o, int a, int b, int c);
extern void FUN_0896e114(void *o, int a, int b, int c);
extern void FUN_089c3f78(struct Owner_089c41c8 *self, void *panel);

void FUN_089c41c8(struct Owner_089c41c8 *self)
{
    int i;
    void *panel = FUN_08a9e838(104);
    FUN_0896cc58(panel);

    struct SlotArray_089c41c8 *slots = &self->slots;
    slots->cap = 8;
    slots->count = 0;
    slots->data = FUN_08a9e824(32);
    for (i = 0; i < slots->cap; ++i)
        slots->data[i] = 0;

    struct UiRes_089c41c8 *ui = DAT_08be85fc;
    int flag = ui->mode_29c != 16;
    void *style = ui->style_04;
    struct Grid_089c41c8 *grid = FUN_08a9e838(112);
    FUN_089d1768(grid, style, 270, 200, 16, flag);

    slots->data[7 - slots->count] = grid->unk_6c;
    for (i = 0; i < slots->cap; ++i)
        ;

    void *spacer = FUN_08a9e838(24);
    FUN_089d1c98(spacer, 0, 20);
    FUN_0896df60(panel, spacer, 1);
    FUN_0896df60(panel, grid, 1);
    FUN_0896dbfc(panel, 1, 2, 0);
    FUN_0896db58(panel, 1, 5, 2);
    FUN_0896e1e8(panel, 1, 1, 20);
    FUN_0896e114(panel, 1, 1, 10);
    FUN_089c3f78(self, panel);
}
