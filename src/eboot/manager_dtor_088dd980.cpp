/* LBPMATCH module=EBOOT.BIN start=0x088dd980 end=0x088ddd20 symbol=FUN_088dd980 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b15, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
/* The manager's destructor: empties its slots, frees its tables and drops everything it holds. */
#include "lbp/current_selection.h"
#include "lbp/selection_items_088d2940.h"
#include "lbp/value_list_088e327c.h"
#include "lbp/locked_message_ref.h"

extern "C" {
    void FUN_088dd3fc(SelectionManager *manager, unsigned short slot, bool release);
    void FUN_088e0738(SelectionLists *lists);
    void FUN_088d8f98(ElementUse<Profile_088e1b10> *pictures);
    void FUN_088d9ef0(ElementUse<StoredItem> *items);
}
struct RefEntry_088dd980 {
    int unk_00;
    LockedRef *object;
    int unk_08;
    ~RefEntry_088dd980() { releaseMessage(object); }
};
inline SelectionRefList::~SelectionRefList()
{
    typedef ValueList<RefEntry_088dd980>::ValueNode ValueNode;
    ValueNode *node = static_cast<ValueNode *>(head.next);
    while (node != &head) {
        ValueNode *done = node;
        node = static_cast<ValueNode *>(node->next);
        done->value.~RefEntry_088dd980();
        FUN_08adbc24(game_heap(), done, sizeof(ValueNode));
    }
}

inline SelectionLists::~SelectionLists() { FUN_088e0738(this); }
template<> inline ElementUse<Profile_088e1b10>::~ElementUse() { FUN_088d8f98(this); }
template<> inline ElementUse<StoredItem>::~ElementUse() { FUN_088d9ef0(this); }

inline void SelectionManager::clearRange(int range, bool release)
{
    unsigned short first = group_starts[range].first;
    unsigned short last = first + group_sizes[range] - 1;
    for (unsigned short i = first; i <= last; i++)
        FUN_088dd3fc(this, i, release);
}

inline SelectionManager::~SelectionManager()
{
    clearRange(0, false);
    clearRange(1, true);
    clearRange(2, true);
    for (unsigned i = 0; i < unk_1c0; i++)
        items[i].~SelectionItem();
    delete[] actions;
    delete[] page_actions;
    delete[] unk_1b0[0];
    delete[] unk_1b0[1];
    delete[] unk_1b0[2];
    unk_30.clear();
    unk_34.clear();
    unk_38.clear();
    unk_3c.clear();
}

extern "C" void FUN_088dd980(SelectionManager *self)
{
    self->~SelectionManager();
}
