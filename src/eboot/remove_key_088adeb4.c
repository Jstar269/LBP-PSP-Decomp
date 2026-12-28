/* LBPMATCH module=EBOOT.BIN start=0x088adeb4 end=0x088adf30 symbol=FUN_088adeb4 lang=c99 cc=gcc402x-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Node_088adeb4 { struct Node_088adeb4 *next; struct Node_088adeb4 *prev; unsigned short key; };
extern int DAT_08be84a0;
extern void FUN_08adbc24();
extern void FUN_08b88fc8();
void FUN_088adeb4(struct Node_088adeb4 *head, unsigned short *key)
{
    struct Node_088adeb4 *node;
    struct Node_088adeb4 *next;

    node = head->next;
    while (node != head) {
        next = node->next;
        if (node->key == *key) {
            FUN_08b88fc8(node);
            FUN_08adbc24(DAT_08be84a0, node, 0xc);
        }
        node = next;
    }
}
