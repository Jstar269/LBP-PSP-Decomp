#ifndef LBP_RBNODE_H
#define LBP_RBNODE_H

/* Node of a red-black tree as libstdc++ lays it out; the helpers FUN_08b89924, FUN_08b89984 and FUN_0888da24 use it with
   the key after the links. */
struct RbNode {
  unsigned int color;
  struct RbNode *parent;
  struct RbNode *left;
  struct RbNode *right;
};

/* A node of the tree whose key is stored right after the links. */
struct RbKeyNode {
  struct RbNode links;
  unsigned int key;
};

#endif
