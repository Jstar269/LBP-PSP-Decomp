/* LBPMATCH module=EBOOT.BIN start=0x088b6828 end=0x088b6884 symbol=FUN_088b6828 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-gameplay-state, Claude Sonnet), in the form that fits the notes of wip/uintmap_find_088b6828.c; not compared with the retail code yet; names and types await human review. */
#include "lbp/rbnode.h"
struct UintKeyTree { char pad_00[4]; struct RbNode header; unsigned int node_count; };
static inline struct RbNode *lower_bound(struct RbNode *x, struct RbNode *y, unsigned int *key)
{
  while (x != 0) {
    if (((struct RbKeyNode *)x)->key >= *key) {
      y = x;
      x = x->left;
    } else {
      x = x->right;
    }
  }
  return y;
}

struct RbKeyNode *FUN_088b6828(struct UintKeyTree *tree, unsigned int *key)
{
  struct RbNode *j = lower_bound(tree->header.parent, &tree->header, key);
  struct RbKeyNode *r = (struct RbKeyNode *)j;
  if (j == &tree->header || *key < r->key) r = (struct RbKeyNode *)&tree->header;
  return r;
}
// The result has the type of the key node: the pointer cast is a real statement, so the result is set between the two tests. With one pointer type the copy is propagated and lands after the second test.
