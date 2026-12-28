/* LBPMATCH module=EBOOT.BIN start=0x08891bcc end=0x08891c04 symbol=FUN_08891bcc lang=c99 cc=gcc404xs-Os */
/* Clone of src/eboot/rb_lower_bound_0887f4fc.c (lbpclone.py tag c25): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pd, Gemini 4 Neon), after src/eboot/rb_lower_bound_089791a4.c; exact match verified; names and types await human review. */
#include "lbp/rd2b_rbkeymap.h"

struct RbS32Node *FUN_08891bcc(struct RbS32Map *map, const int *key)
{
    struct RbS32Node *result;
    struct RbS32Node *node;

    result = &map->header;
    node = map->header.parent;
    while (node != 0) {
        if (!(node->key < *key)) {
            result = node;
            node = node->left;
        } else {
            node = node->right;
        }
    }
    return result;
}
