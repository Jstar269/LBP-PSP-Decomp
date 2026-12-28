/* LBPMATCH module=EBOOT.BIN start=0x089ee13c end=0x089ee1b4 symbol=FUN_089ee13c lang=c99 cc=gcc404xs-O2 */
/* Clone of src/eboot/lookup_08a8e360.c (lbpclone.py tag a1224c): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane agy1224n1, Gemini 4 Neon, high); exact match verified; names and types await human review. */
#include "lbp/rd3a_uintmap.h"

extern struct UIntMapNode *FUN_089ed8c8();
extern struct UIntMapNode *FUN_089edf5c();

void *FUN_089ee13c(struct UIntMap *map, unsigned int *key)
{
  struct UIntMapNode *end = &map->end_node;
  struct UIntMapNode *node = FUN_089ed8c8(map, key);
  struct UIntMapPair entry;

  if (node == end || *key < node->key) {
    entry.key = *key;
    entry.value[0] = 0;
    node = FUN_089edf5c(map, node, &entry);
  }
  return &((struct UIntMapNode32 *)node)->value;
}
