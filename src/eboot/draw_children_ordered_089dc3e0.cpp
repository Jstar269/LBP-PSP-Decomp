/* LBPMATCH module=EBOOT.BIN start=0x089dc3e0 end=0x089dc4ac symbol=FUN_089dc3e0 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m18, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Widget_089dc3e0;
struct DrawContext_089dc3e0;
struct WidgetPair_089dc3e0 {
    char unk_00[12];
    Widget_089dc3e0 *first, *second;
    unsigned char unk_14[48];
    float blend;
};
extern "C" {
    unsigned char FUN_089e0714(WidgetPair_089dc3e0 *, DrawContext_089dc3e0 *);
    void FUN_089dc218(WidgetPair_089dc3e0 *, DrawContext_089dc3e0 *, Widget_089dc3e0 *);
    void FUN_0896aeec(Widget_089dc3e0 *, DrawContext_089dc3e0 *);
}

/* Draws the two children, the first over the second when blend is at least a half. */
extern "C" void FUN_089dc3e0(WidgetPair_089dc3e0 *self, DrawContext_089dc3e0 *context)
{
    if (FUN_089e0714(self, context))
        return;
    Widget_089dc3e0 *back = self->first;
    Widget_089dc3e0 *front = self->second;
    if (self->blend >= 0.5f) {
        Widget_089dc3e0 *other = front;
        front = back;
        back = other;
    }
    if (back) {
        FUN_089dc218(self, context, back);
        FUN_0896aeec(back, context);
    }
    if (front) {
        FUN_089dc218(self, context, front);
        FUN_0896aeec(front, context);
    }
}
