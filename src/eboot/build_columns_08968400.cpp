/* LBPMATCH module=EBOOT.BIN start=0x08968400 end=0x0896879c symbol=FUN_08968400 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p40, Codex, gpt-6.3-astra; reviewed in ad1229-prd2/join, Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/widget_08965ea0.h"

#include "lbp/button_help_08964ac4.h"

struct ChoicePanel_08968400 {
    char pad_00[44];
    Widget_08965ea0 *widget;
    Column_0896cc58 *parent, *columns;
    int count;
};
extern "C" {
    void FUN_0896b048(Widget_08965ea0 *, unsigned char);
    void FUN_0896e1e8(Column_0896cc58 *, int, int, int);
    void FUN_0896e114(Column_0896cc58 *, int, int, int);
    void FUN_0896dbfc(Column_0896cc58 *, int, int, int);
    void FUN_0896db58(Column_0896cc58 *, int, int, int);
    void FUN_0896df60(Column_0896cc58 *, Widget_08965ea0 *, int);
    Widget_08965ea0 *FUN_089676e4(ChoicePanel_08968400 *, ButtonHelp *, bool, Column_0896cc58 *);
}

static inline Column_0896cc58 *newColumn()
{
    Column_0896cc58 *column = new Column_0896cc58;
    FUN_0896e1e8(column, 1, 1, 0);
    FUN_0896e114(column, 1, 1, 0);
    FUN_0896dbfc(column, 1, 5, 10);
    return column;
}

extern "C" void FUN_08968400(ChoicePanel_08968400 *panel, const ButtonHelp *choices, int rows)
{
    if (!choices) {
        FUN_0896b048(panel->widget, false);
        return;
    }
    FUN_0896b048(panel->widget, true);
    panel->columns = new Column_0896cc58;
    int reserved = 0;
    for (const ButtonHelp *it = choices; it->picture != 164; ++it)
        if (it->unk_0c)
            ++reserved;
    int limit = 4 - reserved < rows ? 4 - reserved : rows;

    Column_0896cc58 *column = 0;
    Column_0896cc58 *separate = 0;
    int used = 0;
    Column_0896cc58 *copy = 0;
    for (const ButtonHelp *it = choices; it->picture != 164; ++it) {
        ButtonHelp choice = *it;
        bool enabled = true;
        if (choice.choose)
            enabled = choice.choose(&choice);
        if (!enabled && !choice.unk_0d)
            continue;
        if (choice.unk_0c) {
            if (!separate)
                separate = newColumn();
            FUN_0896df60(separate, FUN_089676e4(panel, &choice, enabled, separate), 1);
        } else {
            if (!column) {
                column = newColumn();
                FUN_0896df60(panel->columns, column, 1);
                if (++panel->count == 1 && !copy)
                    copy = newColumn();
            }
            FUN_0896df60(column, FUN_089676e4(panel, &choice, enabled, column), 1);
            ++used;
            if (panel->count == 1)
                FUN_0896df60(copy, FUN_089676e4(panel, &choice, enabled, column), 1);
            if (used == limit) {
                column = 0;
                used = 0;
            }
        }
    }
    if (copy)
        FUN_0896df60(panel->columns, copy, 1);
    if (separate)
        FUN_0896df60(panel->parent, separate, 1);
    if (panel->count > 0) {
        FUN_0896e1e8(panel->columns, 1, 1, 0);
        FUN_0896e114(panel->columns, 1, 1, 0);
        FUN_0896db58(panel->columns, 1, 5, 0);
        FUN_0896df60(panel->parent, panel->columns, 1);
    } else {
        delete panel->columns;
        panel->columns = 0;
    }
}
