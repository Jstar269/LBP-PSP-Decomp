/* LBPMATCH module=EBOOT.BIN start=0x088f45c0 end=0x088f4724 symbol=FUN_088f45c0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m16, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/current_selection.h"
#include "lbp/game_list_nodes.h"
#include "lbp/screen_message_088f421c.h"

struct Node_088f45c0 : ListLink {
    SelectionItem *item;
};
extern "C" {
    void FUN_088eca74(Screen_088ebf44 *, unsigned char, int);
    SelectionItem *FUN_088d7a48(SelectionManager *, unsigned index);
    void *FUN_088f4388(Screen_088ebf44 *, SelectionItem *, ScreenMessage_088f421c *rows, unsigned *count, int *used, unsigned limit);
    void FUN_0887f0f8(void *messages, int kind);
}

static inline void pushItem(ListLink *list, SelectionItem *item)
{
    Node_088f45c0 *node = static_cast<Node_088f45c0 *>(FUN_08adbb84(game_heap(), sizeof(Node_088f45c0)));
    new (&node->item) SelectionItem *(item);
    FUN_08b88fac(node, list);
}

extern "C" void FUN_088f45c0(Screen_088ebf44 *editor)
{
    editor->mode = 17;
    FUN_088eca74(editor, 1, 811);
    unsigned total = DAT_08beed14->unk_1c0 + DAT_08beed14->unk_194;
    ScreenMessage_088f421c rows[32];
    unsigned count = 0;
    int used = 0;
    for (unsigned i = 0; i < total; ++i) {
        SelectionItem *item = static_cast<SelectionItem *>(FUN_088f4388(editor, FUN_088d7a48(DAT_08beed14, i), rows, &count, &used, 32));
        if (item) {
            editor->unk_5c = item;
            pushItem(&editor->items, item);
            if (count >= 32)
                break;
        }
    }
    int sent = used;
    if (sent) {
        for (int i = 0; i < sent; ++i)
            FUN_08881018(editor->messages, 7, &rows[i], 1);
        editor->unk_48 = 1;
        FUN_0887f0f8(editor->messages, 7);
        editor->flags |= 0x200;
    } else {
        editor->flags &= ~0x200;
    }
}
// Retail keeps the found item in two registers (v1 for unk_5c, s1 for the list node) and the editor in s0; here one
// register serves both, so s0 and s1 are exchanged. Ruled out: pushing editor->unk_5c, a reference parameter, void * and a
// second pointer type for the node item, a walking row pointer.
// near miss from lane ad1227-m16 (unreviewed)
