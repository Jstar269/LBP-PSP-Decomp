/* LBPMATCH module=EBOOT.BIN start=0x089de448 end=0x089de468 symbol=FUN_089de448 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s2, Sonnet 5.6); exact match verified; names and types await human review. */
struct Node_089de448 { struct Node_089de448 *next; };
struct Obj_089de448 { char unk_00[24]; struct Node_089de448 *head; };
struct Node_089de448 *FUN_089de448(struct Obj_089de448 *self, int index)
{
    struct Node_089de448 *node = self->head;
    int i;
    for (i = 0; ; i++) {
        if (i == index)
            break;
        node = node->next;
    }
    return node;
}
