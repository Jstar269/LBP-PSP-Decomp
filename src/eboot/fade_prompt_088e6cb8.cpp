/* LBPMATCH module=EBOOT.BIN start=0x088e6cb8 end=0x088e6de4 symbol=FUN_088e6cb8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m03, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Widget_088e6cb8 {
    char unk_00[104];
    unsigned int colour;
};
struct Panel_088e6cb8 {
    char unk_00[88];
    Widget_088e6cb8 **items;
    short count;
    Widget_088e6cb8 *item(int i) { return items[i - count]; }
};
struct Page_088e6cb8 {
    char unk_00[20];
    Panel_088e6cb8 *panel;
};
struct Root_088e6cb8;
struct Ui_088e6cb8;
struct Self_088e6cb8 {
    char unk_00[96];
    unsigned int alpha;
    char unk_64[108];
    unsigned int unk_bits0 : 16;
    bool fading : 1;
    unsigned int unk_bits1 : 2;
    bool hidden : 1;
};
extern Ui_088e6cb8 *DAT_08bf03b8;
extern "C" Root_088e6cb8 *FUN_0896f06c(Ui_088e6cb8 *ui);
extern "C" Page_088e6cb8 *FUN_08974aa4(Root_088e6cb8 *root, int index);

extern "C" void FUN_088e6cb8(Self_088e6cb8 *self)
{
    if (self->fading || self->hidden) {
        if (self->alpha < 256) {
            Panel_088e6cb8 *first = FUN_08974aa4(FUN_0896f06c(DAT_08bf03b8), 2)->panel;
            Panel_088e6cb8 *second = FUN_08974aa4(FUN_0896f06c(DAT_08bf03b8), 4)->panel;
            unsigned int alpha = self->alpha;
            Widget_088e6cb8 *a = second->item(11);
            Widget_088e6cb8 *b = first->item(10);
            unsigned int colour = (alpha << 24) + 0xffffff;
            if (a)
                a->colour = colour;
            if (b)
                b->colour = colour;
            self->alpha = alpha + 5;
        }
    } else {
        Widget_088e6cb8 *a = FUN_08974aa4(FUN_0896f06c(DAT_08bf03b8), 2)->panel->item(10);
        if (a)
            a->colour = 0xffffffffu;
    }
}
