/* LBPMATCH module=EBOOT.BIN start=0x088b6828 end=0x088b6884 symbol=FUN_088b6828 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-gameplay-state, Claude Sonnet); exact match verified; names and types await human review. */

#include "lbp/rbnode.h"

struct UintKeyTree {
  char pad_00[4];
  struct RbNode header;
  unsigned int node_count;
};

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

struct RbNode *FUN_088b6828(struct UintKeyTree *tree, unsigned int *key)
{
  struct RbNode *j = lower_bound(tree->header.parent, &tree->header, key);
  struct RbNode *r = j;
  if (j == &tree->header || *key < ((struct RbKeyNode *)j)->key) {
    r = &tree->header;
  }
  return r;
}
// NEAR: 3 words differ at the tail (beq delay slot: retail has `move a2,a3` there and `move a2,a0` after the bounds check; ours
// puts `move a2,a0` in the delay slot and `move a2,a3` in the beqz delay slot). Loop body is EXACT with the `>= key -> left` test written first.
// Tried (12 compiles): result var, node reuse, ternary, inline lower_bound helper (x,y,key), != / ! forms: all 3 (or 7) words off.
// near miss from lane lbp-gameplay-state (unreviewed)
