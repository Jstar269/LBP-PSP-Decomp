/* LBPMATCH module=EBOOT.BIN start=0x088f4918 end=0x088f4a64 symbol=FUN_088f4918 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m16, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/current_selection.h"
#include "lbp/profile_save_task.h"
#include "lbp/rd4d_locked.h"
#include "lbp/screen_message_088f421c.h"

struct PageRef_088f421c : Counted<AsyncTask> {
};
extern Rd4dLocked30 *DAT_08bedc38;
extern "C" {
    PageRef_088f421c FUN_08885bc4(Rd4dLocked30 *, const SelectionKey *);
    void *FUN_088da350(SelectionManager *, SelectionItem *, void *page, int);
    void FUN_088d3298(void *page);
    void FUN_088d6a70(void *page);
}

static inline PageRef_088f421c findPage(Rd4dLocked30 *pages, SelectionKey key)
{
    return FUN_08885bc4(pages, &key);
}

extern "C" void FUN_088f4918(Screen_088ebf44 *editor, SelectionItem *item)
{
    if (item) {
        PageRef_088f421c ref = findPage(DAT_08bedc38, item->key);
        if (ref.p) {
            if (!FUN_0887f120() && FUN_0895a96c()->unk_50)
                FUN_0895b95c(FUN_0895a96c(), 0, 0);
            ScreenMessage_088f421c message;
            int id = item->key.unk_04;
            editor->unk_48 = 1;
            message.page.id = id;
            message.page.ref = &ref;
            void *messages = editor->messages;
            FUN_08881018(messages, 3, &message, 0);
            void *page = FUN_088da350(DAT_08beed14, item, editor->unk_bc, 1);
            editor->unk_bc = page;
            if (page) {
                FUN_088d3298(page);
                FUN_088d6a70(editor->unk_bc);
                editor->mode = 23;
                editor->unk_4c = 7;
            }
        }
    }
}
// Retail loads editor->messages before the item id, here it is the other way round (one load moved, seen three times
// because the branches copy it). Ruled out: all 72 orders of the five statements, an inline send function in three forms.
// near miss from lane ad1227-m16 (unreviewed)
