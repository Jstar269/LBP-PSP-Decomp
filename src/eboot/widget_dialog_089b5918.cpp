/* LBPMATCH module=EBOOT.BIN start=0x089b5918 end=0x089b5a2c symbol=FUN_089b5918 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v14, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/widget_08965ea0.h"

/* A widget of its own kind without further members, named after its virtual table. */
struct Widget_08bc0968 : Widget_08965ea0 {
    Widget_08bc0968() {}
    virtual void v0();
};

extern "C" {
Widget_08965ea0 *FUN_089b2430(void *, int text, Widget_08965ea0 *, Widget_08965ea0 **label, int);
Column_0896cc58 *FUN_089b3d84(void *, Widget_08965ea0 *, int width, int height, unsigned char);

Column_0896cc58 *FUN_089b5918(void *self)
{
    Widget_08bc0968 *item = new Widget_08bc0968;
    Column_0896cc58 *dialog = FUN_089b3d84(self, FUN_089b2430(self, 756, item, 0, 0), 235, 235, 0);
    dialog->moveTo(220, 10);
    return dialog;
}
}
