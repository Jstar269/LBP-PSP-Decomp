/* LBPMATCH module=EBOOT.BIN start=0x088123a4 end=0x08812470 symbol=FUN_088123a4 lang=c99 cc=gcc404xs-Os rodata=0x08babdb4 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m07, Antigravity, Gemini 4 Helium); near miss, NOT exact. */
struct ListNode_088123a4 {
    struct ListNode_088123a4 *next;
    struct ListNode_088123a4 *prev;
    struct Holder_088123a4 *item;
};

struct Target_088123a4 {
    char unk_00[0x44];
    unsigned int kind;
    char unk_48[0x98 - 0x48];
    int flag_a;
    char unk_9c[400 - 0x9c];
    int flag_b;
};

struct Holder_088123a4 {
    char unk_00[0x14];
    struct Target_088123a4 *target;
};

struct Slot_088123a4 {
    char unk_00[0xc];
    struct Holder_088123a4 *holder;
    int unk_10;
    int active;
};

struct Owner_088123a4 {
    char unk_00[0x30];
    struct ListNode_088123a4 list;
    char unk_38[0x58 - 0x38];
    struct Slot_088123a4 slot_a;
    char unk_70[0x90 - 0x70];
    struct Slot_088123a4 slot_b;
};

int FUN_088123a4(struct Owner_088123a4 *self)
{
    int count = 0;
    struct ListNode_088123a4 *node;
    struct Target_088123a4 *t;
    int flag;

    for (node = self->list.next; node != &self->list; node = node->next)
        count++;

    if (count == 1) {
        t = (struct Target_088123a4 *)self->list.next->item;
    } else {
        struct Slot_088123a4 *slot = &self->slot_a;
        if (slot->active == 1)
            t = slot->holder->target;
        else if (self->slot_b.active == 1)
            t = self->slot_b.holder->target;
        else
            return 5;
    }

    switch (t->kind) {
    case 0:
    case 4:
    case 5:
    case 9:
    case 10:
    case 0xb:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x17:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x22:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2b:
    case 0x2d:
    case 0x30:
    case 0x31:
    case 0x33:
    case 0x36:
    case 0x38:
        flag = t->flag_a;
        break;
    case 2:
    case 0xc:
    case 0x20:
    case 0x25:
    case 0x2a:
    case 0x2e:
    case 0x2f:
    case 0x34:
    case 0x39:
    case 0x3a:
        flag = t->flag_b;
        break;
    case 0x16:
        return 0;
    case 0x23:
        return 3;
    case 0x26:
        return 5;
    case 0x2c:
        return 2;
    default:
        return 4;
    }
    return flag ? 1 : 2;
}
// NEAR 38 instrs (52/51 words): loop/slot selection order and tail-return ordering differ; ruled out Slot pointer local.
// near miss from lane ad1227-m07 (unreviewed)
