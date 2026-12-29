/* LBPMATCH module=EBOOT.BIN start=0x089ccbf0 end=0x089ccd18 symbol=FUN_089ccbf0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m17, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/widget_resource_cleanup.h"
struct Column_0896cc58 : WidgetResource {
    Column_0896cc58();
    char unk_04[100];
};
struct Widget_089ccbf0;
struct Panel_089ccbf0 {
    char unk_00[24];
    Widget_089ccbf0 *text, *icon;
    Column_0896cc58 *column;
};
extern "C" {
    void *FUN_08a9e838(unsigned);
    void FUN_0896df60(Column_0896cc58 *, Widget_089ccbf0 *, int);
    void FUN_0896dbfc(Column_0896cc58 *, int, int, int);
    void FUN_0896db58(Column_0896cc58 *, int, int, int);
    void FUN_0896e1e8(Column_0896cc58 *, int, int, int);
    void FUN_0896e114(Column_0896cc58 *, int, int, int);
}

/* Builds the column of a panel again: the text first, or the icon first. */
extern "C" void FUN_089ccbf0(Panel_089ccbf0 *self, int order)
{
    if (self->column)
        self->column->release();
    self->column = new Column_0896cc58;
    if (!self->column)
        return;
    switch (order) {
    case 0:
        if (self->text)
            FUN_0896df60(self->column, self->text, 1);
        if (self->icon)
            FUN_0896df60(self->column, self->icon, 1);
        break;
    case 1:
        if (self->icon)
            FUN_0896df60(self->column, self->icon, 1);
        if (self->text)
            FUN_0896df60(self->column, self->text, 1);
        break;
    }
    FUN_0896dbfc(self->column, 1, 5, 0);
    FUN_0896db58(self->column, 1, 2, 0);
    FUN_0896e1e8(self->column, 1, 1, 0);
    FUN_0896e114(self->column, 1, 1, 0);
}
// near miss: 56 words in place (73 for 74), 10 instructions aligned: retail stores the new column and loads it again before the null test.
// near miss from lane ad1227-m17 (unreviewed)
