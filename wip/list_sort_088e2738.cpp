/* LBPMATCH module=EBOOT.BIN start=0x088e2738 end=0x088e28e8 symbol=_ZN13List_088e27384sortEj lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b02, Antigravity, Gemini 4 Helium); near miss, NOT exact (424/432 bytes, 18 instructions differ); names and types await human review. */
#include "lbp/rd3b_list.h"

extern void *DAT_08be84a0;
extern "C" void FUN_08adbc24(void *, void *, unsigned);
extern "C" void FUN_08b88f70(ListLink *pos, ListLink *first, ListLink *last);
extern "C" void FUN_08b88fdc(ListLink *a, ListLink *b);
extern "C" void FUN_088e1e70(ListLink *dst, ListLink *src, unsigned mode);

struct List_088e2738 {
    ListLink head;

    List_088e2738()
    {
        head.next = &head;
        head.prev = &head;
    }

    ~List_088e2738()
    {
        ListLink *cur = head.next;
        while (cur != &head) {
            ListLink *next = cur->next;
            FUN_08adbc24(DAT_08be84a0, cur, 12);
            cur = next;
        }
    }

    bool empty() const { return head.next == &head; }

    void swap(List_088e2738 &other) { FUN_08b88fdc(&head, &other.head); }

    void transfer(ListLink *pos, ListLink *first, ListLink *last)
    {
        if (pos != last)
            FUN_08b88f70(pos, first, last);
    }

    void splice(ListLink *pos, ListLink *i)
    {
        ListLink *j = i->next;
        bool need = (pos != i && pos != j);
        if (need)
            FUN_08b88f70(pos, i, j);
    }

    void merge(List_088e2738 &other, unsigned mode) { FUN_088e1e70(&head, &other.head, mode); }

    void sort(unsigned mode);
};

void List_088e2738::sort(unsigned mode)
{
    if (head.next != &head && head.next->next != &head) {
        List_088e2738 carry;
        List_088e2738 counter[64];
        List_088e2738 *fill = &counter[0];
        do {
            carry.splice(carry.head.next, head.next);
            List_088e2738 *c = &counter[0];
            while (c != fill && !c->empty()) {
                c->merge(carry, mode);
                carry.swap(*c);
                ++c;
            }
            carry.swap(*c);
            if (c == fill)
                ++fill;
        } while (!empty());
        for (List_088e2738 *c = &counter[1]; c != fill; ++c)
            c->merge(*(c - 1), mode);
        swap(*(fill - 1));
    }
}

// Near miss: 424/432 bytes (106/108 words); 18 instructions differ. Twin of 0x088d90bc with extra unsigned mode argument passed to merge (FUN_088e1e70).
// Confirmed: pointer-based List *fill and List *c; splice check pos == i || pos == j.
// Remaining: same 3 small diffs as 0x088d90bc (counter[64] init bnel, splice tail branch, carry cleanup loop).
// near miss from lane ad1227-b02 (unreviewed)
