/* LBPMATCH module=EBOOT.BIN start=0x08964ac4 end=0x08964b88 symbol=FUN_08964ac4 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/button_help_08964ac4.h"
#include "lbp/rd3b_list.h"

struct Things_08964ac4 {
    char unk_00[564];
    ListLink placed;

    unsigned count() const
    {
        unsigned n = 0;
        for (const ListLink *it = placed.next; it != &placed; it = it->next)
            ++n;
        return n;
    }
};
struct Editor_08964ac4 {
    int unk_00;
    int unk_04;
    int unk_08;
    int unk_0c[2];
    Things_08964ac4 *things;
};
struct Memory_08964ac4 {
    char unk_00[1148];
    float used;
};
extern Editor_08964ac4 *DAT_08bf5e44;
extern Memory_08964ac4 *DAT_08be8510;

static inline bool can_place(const Editor_08964ac4 *editor)
{
    bool room = true;
    if (DAT_08be8510) {
        room = DAT_08be8510->used < 0.999f;
        if (editor->things && editor->things->count() >= 100)
            return false;
    }
    if (!editor->unk_00 || !editor->things)
        return false;
    return room;
}

extern "C" bool FUN_08964ac4(ButtonHelp *line)
{
    Editor_08964ac4 *editor = DAT_08bf5e44;
    if (editor) {
        if (can_place(editor)) {
            line->text = 143;
            return true;
        }
        if (editor->unk_00 == 0 && editor->unk_08 != 0) {
            line->text = 155;
            return true;
        }
    }
    return false;
}
