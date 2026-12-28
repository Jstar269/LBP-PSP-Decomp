/* LBPMATCH module=EBOOT.BIN start=0x08a05c80 end=0x08a05d14 symbol=FUN_08a05c80 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane astra1212-d, Codex Astra); exact match verified; names and types await human review. */

#include "lbp/rd3b_list.h"
#include "lbp/rd2a_list.h"

extern "C" void FUN_08b88fc8(ListLink *link);
extern "C" void FUN_08adbc24(void *heap, void *block, int size);
extern void *DAT_08be84a0;

struct PointerIterator {
  ListLink *node;

  explicit PointerIterator(ListLink *link) : node(link) {}
  // Only non-sentinel links have a payload.
  void *operator*() const { return reinterpret_cast<ListNode *>(node)->data; }
  bool operator!=(const PointerIterator &other) const { return node != other.node; }
  PointerIterator &operator++() {
    node = node->next;
    return *this;
  }
};

struct PointerList {
  ListLink head;

  PointerIterator begin() { return PointerIterator(head.next); }
  PointerIterator end() { return PointerIterator(&head); }
};

static inline void Erase(PointerIterator it)
{
  FUN_08b88fc8(it.node);
  FUN_08adbc24(DAT_08be84a0, it.node, sizeof(ListNode));
}

extern "C" void FUN_08a05c80(PointerList *list, void *const &key)
{
  PointerIterator it = list->begin();
  const PointerIterator end = list->end();
  while (it != end) {
    PointerIterator next = it;
    ++next;
    if (*it == key)
      Erase(it);
    it = next;
  }
}
