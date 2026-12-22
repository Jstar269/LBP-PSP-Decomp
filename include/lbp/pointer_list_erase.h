#ifndef LBP_POINTER_LIST_ERASE_H
#define LBP_POINTER_LIST_ERASE_H
/* Circular pointer-list traversal and removal by payload identity. */
#include "lbp/rd3b_list.h"
#include "lbp/rd2a_list.h"

extern "C" void FUN_08b88fc8(ListLink *link);
extern "C" void FUN_08adbc24(void *heap, void *block, int size);
extern void *DAT_08be84a0;

struct PayloadIterator {
  ListLink *node;

  explicit PayloadIterator(ListLink *link) : node(link) {}
  // Only non-sentinel links have a payload.
  void *operator*() const { return reinterpret_cast<ListNode *>(node)->data; }
  bool operator!=(const PayloadIterator &other) const { return node != other.node; }
  PayloadIterator &operator++() {
    node = node->next;
    return *this;
  }
};

struct PayloadList {
  ListLink head;

  PayloadIterator begin() { return PayloadIterator(head.next); }
  PayloadIterator end() { return PayloadIterator(&head); }
};

static inline void Erase(PayloadIterator it)
{
  FUN_08b88fc8(it.node);
  FUN_08adbc24(DAT_08be84a0, it.node, sizeof(ListNode));
}

static inline void removePointer(PayloadList *list, void *key)
{
  PayloadIterator it = list->begin();
  const PayloadIterator end = list->end();
  while (it != end) {
    PayloadIterator next = it;
    ++next;
    if (*it == key)
      Erase(it);
    it = next;
  }
}
#endif
