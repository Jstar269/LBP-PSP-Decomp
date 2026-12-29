/* LBPMATCH module=EBOOT.BIN start=0x088e9b74 end=0x088e9e9c symbol=FUN_088e9b74 lang=c++ rodata=0x08bb4dc0 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p28, Claude Code, claude-opus-5-6); MATCH-PENDING matching idiom: the flag word is written through a may_alias pointer (the global is read after the store); exact match verified; names and types await human review. */
#include "lbp/current_selection.h"
#include "lbp/rd1c_rbtree.h"

/* The maps of running tasks. */
extern RbTree DAT_08beedc4;
extern RbTree DAT_08beeddc;
extern "C" {
    void FUN_088d2480(SelectionStats *stats, void *item);
    void FUN_088d536c(SelectionItem *item);
    void FUN_088d9d44(SelectionManager *manager, SelectionItem *item);
    void FUN_088e68a0(Screen_088ebf44 *editor, bool show, int id);
    void FUN_088d7fc4(SelectionManager *manager);
    bool FUN_088e720c(Screen_088ebf44 *editor, int id, int arg);
    void FUN_088e70dc(Screen_088ebf44 *editor, bool on);
}

inline bool tasksRunning() { return DAT_08beedc4.count != 0 || DAT_08beeddc.count != 0; }

inline void runCallback(Screen_088ebf44 *editor)
{
    void (*callback)() = editor->unk_a4;
    if (callback) {
        editor->unk_a4 = 0;
        callback();
    }
}

inline void leaveState(Screen_088ebf44 *editor)
{
    if (editor->unk_4c != SCREEN_STATE_1)
        editor->unk_4c = SCREEN_STATE_0;
    runCallback(editor);
}

inline void setWaiting(Screen_088ebf44 *editor, bool on)
{
    if (editor->unk_d0_1 != on) {
        if (on)
            setEditorFlags(editor, 2);
        else
            clearEditorFlags(editor, 2);
        DAT_08bf03b8->unk_88 = on;
    }
}

/* Goes on with what the screen waits for, once the tasks it started have ended. */
extern "C" void FUN_088e9b74(Screen_088ebf44 *self)
{
    switch (self->unk_4c) {
    case SCREEN_STATE_4:
        if (tasksRunning())
            return;
        leaveState(self);
        return;
    case SCREEN_STATE_6:
        if (self->mode == 21)
            return;
        leaveState(self);
        return;
    case SCREEN_STATE_7:
        if (self->mode == 23)
            return;
        leaveState(self);
        return;
    case SCREEN_STATE_5:
        if (tasksRunning())
            return;
        if (FUN_088e720c(self, self->unk_58, 10))
            return;
        leaveState(self);
        return;
    case SCREEN_STATE_8:
        if (self->unk_288 == 0) {
            leaveState(self);
            self->unk_d0_0 = false;
            return;
        }
        /* fall through */
    case SCREEN_STATE_1:
        if (tasksRunning())
            return;
        runCallback(self);
        return;
    case SCREEN_STATE_3:
        if (!tasksRunning()) {
            FUN_088e70dc(self, true);
            leaveState(self);
        }
        break;
    case SCREEN_STATE_2:
        if (!tasksRunning()) {
            leaveState(self);
            FUN_088d2480(DAT_08beed14->stats, DAT_08beed14->current());
            if (self->unk_d0_20) {
                SelectionItem *item = self->unk_dc;
                if (item) {
                    self->unk_4c = SCREEN_STATE_3;
                    FUN_088d536c(item);
                    FUN_088d9d44(DAT_08beed14, item);
                }
            } else {
                FUN_088e68a0(DAT_08beee0c, false, 59);
                FUN_088e68a0(DAT_08beee0c, true, 60);
            }
            FUN_088d7fc4(DAT_08beed14);
        }
        break;
    default:
        return;
    }
    setWaiting(self, true);
}
