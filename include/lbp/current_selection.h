#ifndef LBP_CURRENT_SELECTION_H
#define LBP_CURRENT_SELECTION_H
/* Current selection, its slot table and the UI text edit callback. */
#include "lbp/screen_08beee0c.h"
#include "lbp/selection_manager.h"

#ifdef __cplusplus
#include "lbp/message_handle.h"
#include "lbp/rd4b_dat08bf03b8.h"
inline PageTarget_088f7950 *SelectionManager::target(int i) { return &targets[i & 0xffff]; }
extern "C" int FUN_088e76b4(Screen_088ebf44 *, void (*)());
extern "C" const unsigned short *FUN_088d3344(void *, int);
extern "C" void FUN_088d3670(void *, int, const unsigned short *);
extern "C" void FUN_088d6a40(void *);
extern "C" void FUN_088d4164(void *, int);
extern "C" MessageHandle FUN_088d1634(int, SelectionItem **item);
extern "C" void FUN_0896fcb8(void *, MessageHandle *);
/* The flag word (SelectionFlagWord: lbp/selection_manager.h), written so that what follows the store is read after it. */
inline void setEditorFlags(Screen_088ebf44 *editor, unsigned mask) { *reinterpret_cast<SelectionFlagWord *>(&editor->flags) |= mask; }
inline void clearEditorFlags(Screen_088ebf44 *editor, unsigned mask) { *reinterpret_cast<SelectionFlagWord *>(&editor->flags) &= ~mask; }
inline bool sameSelectionText(const unsigned short *a, const unsigned short *b)
{
    while (*a == *b) {
        if (*a == 0)
            return true;
        ++a;
        ++b;
    }
    return false;
}
inline void postSelectionMessage(void *ui, MessageHandle message) { FUN_0896fcb8(ui, &message); }
/* Asks for a text; when it was given, stores it in the current item and tells the screen. */
inline void applySelectionText(void (*callback)(), int which)
{
    if (FUN_088e76b4(DAT_08beee0c, callback))
        return;
    SelectionItem *item = DAT_08beed14->current();
    const unsigned short *old = FUN_088d3344(item, which);
    const unsigned short *text = DAT_08beee0c->text;
    if (!sameSelectionText(old, text)) {
        FUN_088d3670(item, which, text);
        FUN_088d6a40(item);
        FUN_088d4164(item, 1);
    }
    postSelectionMessage(DAT_08bf03b8, FUN_088d1634(22000, &item));
}
#endif
#endif
