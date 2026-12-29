/* LBPMATCH module=EBOOT.BIN start=0x088de758 end=0x088dec3c symbol=FUN_088de758 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p28, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/selection_view_088dd200.h"

extern "C" {
    int FUN_088dc8e8(SelectionManager *self, unsigned short index, int kind, int plain);
    void FUN_088dd200(SelectionManager *self, unsigned short index);
    void FUN_088f1bc0(Screen_088ebf44 *editor, SelectionItem *item);
}

inline SelectionView *firstTargetB(SelectionManager *manager)
{
    for (int i = 0; i < manager->entry_count; i++) {
        if (manager->entries[i].kind == 1)
            return static_cast<SelectionView *>(FUN_08a52b38(FUN_08a50fbc(), manager->entries[i].unk_08[0]));
    }
    return 0;
}
inline void hideB(SelectionView *view)
{
    SelectionView *first = firstTargetB(DAT_08beed14);
    if (view->mark_a != -1)
        first->marks->clear(view->mark_a);
    if (view->mark_b != -1)
        first->marks->clear(view->mark_b);
}
inline void showViewMarks(SelectionView *view)
{
    SelectionView *first = firstTargetB(DAT_08beed14);
    if (view->mark_a != -1)
        first->marks->set(view->mark_a);
    if (view->mark_b != -1)
        first->marks->set(view->mark_b);
}

inline bool heldKind(SelectionItem *item) { return item->kind == 3 || item->kind == 5 || item->kind == 4; }
inline bool held(SelectionItem *item) { return heldKind(item) && (item->flags & 8); }
inline bool viewIs(SelectionView *view, int state) { return view->state == state; }
inline bool viewReady(SelectionView *view) { return view && (viewIs(view, 3) || viewIs(view, 4)); }

inline void markView(SelectionView *view, bool shown)
{
    if (shown)
        showViewMarks(view);
    else
        hideB(view);
}

/* Makes or closes the views of the items of a group for a stage of the page change. */
extern "C" void FUN_088de758(SelectionManager *self, int group, int stage)
{
    unsigned short first = self->group_starts[group].first;
    unsigned short last = first + self->group_sizes[group] - 1;
    for (unsigned short i = first; i <= last; i++) {
        SelectionSlot *slot = &self->slots[i];
        SelectionItem *item = (SelectionItem *)slot->item;
        if (item) {
            unsigned kind = item->kind;
            int ready;
            if (kind == 4 && stage > 0) {
                ready = 1;
                if (!slot->view && !(item->flags & 8))
                    ready = FUN_088dc8e8(self, i, 4, 0);
                SelectionView *view = slot->view;
                if (view && group == 0) {
                    if (stage == 1 || DAT_08beed14->unk_08 != 1 || currentEntry(DAT_08beed14)->kind != 1)
                        hideB(view);
                    else
                        showViewMarks(view);
                }
            } else if (kind != 4 && stage < 2) {
                if (slot->view && viewReady(slot->view))
                    ready = 1;
                else if (held(item))
                    ready = 1;
                else
                    ready = FUN_088dc8e8(self, i, 3, kind == 0);
                if (kind == 2)
                    continue;
            } else {
                if (slot->view)
                    FUN_088dd200(self, i);
                continue;
            }
            if (!ready) {
                SelectionItem *late = (SelectionItem *)slot->item;
                if (!(late->flags & 0x10000))
                    FUN_088f1bc0(DAT_08beee0c, late);
            }
        } else if (slot->unk_04) {
            if (stage > 0) {
                if (!slot->view)
                    FUN_088dc8e8(self, i, 4, 0);
            } else if (slot->view)
                FUN_088dd200(self, i);
        }
    }
}
// near miss: 313 of 313 words; 150 differ in place, about 30 instructions: the registers and the pointer step of the two inlined searches for the first world, and the kind that retail reads from the item a second time (0x088deafc, 0x088deb14).
// Ruled out: four other forms of the search, bool and helper forms of the condition, int and unsigned kind. A second read that is not merged points to two types (alias sets) for the kind.
// near miss from lane ad1229-p28 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 150 words differed in the lane
