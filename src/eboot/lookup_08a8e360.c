/* LBPMATCH module=EBOOT.BIN start=0x08a8e360 end=0x08a8e3d8 symbol=FUN_08a8e360 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224n1, Gemini 4 Neon, high); exact match verified; names and types await human review. */
#include "lbp/rd3a_uintmap.h"

extern struct UIntMapNode *FUN_08a8dc3c();
extern struct UIntMapNode *FUN_08a8e180();

void *FUN_08a8e360(struct UIntMap *map, unsigned int *key)
{
  struct UIntMapNode *end = &map->end_node;
  struct UIntMapNode *node = FUN_08a8dc3c(map, key);
  struct UIntMapPair entry;

  if (node == end || *key < node->key) {
    entry.key = *key;
    entry.value[0] = 0;
    node = FUN_08a8e180(map, node, &entry);
  }
  return &((struct UIntMapNode32 *)node)->value;
}
