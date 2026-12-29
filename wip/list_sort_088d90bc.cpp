/* LBPMATCH module=EBOOT.BIN start=0x088d90bc end=0x088d9260 symbol=_ZN13List_088d90bc4sortEv lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b02, Antigravity, Gemini 4 Helium); near miss, NOT exact (404/420 bytes, 21 instructions differ); names and types await human review. */
#include "lbp/rd3b_list.h"

extern void *DAT_08be84a0;
extern "C" void FUN_08adbc24(void *, void *, unsigned);
extern "C" void FUN_08b88f70(ListLink *pos, ListLink *first, ListLink *last);
extern "C" void FUN_08b88fdc(ListLink *a, ListLink *b);
extern "C" void FUN_088d851c(ListLink *dst, ListLink *src);

struct List_088d90bc {
    ListLink head;

    List_088d90bc()
    {
        head.next = &head;
        head.prev = &head;
    }

    ~List_088d90bc()
    {
        ListLink *cur = head.next;
        while (cur != &head) {
            ListLink *next = cur->next;
            FUN_08adbc24(DAT_08be84a0, cur, 12);
            cur = next;
        }
    }

    bool empty() const { return head.next == &head; }

    void swap(List_088d90bc &other) { FUN_08b88fdc(&head, &other.head); }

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

    void merge(List_088d90bc &other) { FUN_088d851c(&head, &other.head); }

    void sort();
};

void List_088d90bc::sort()
{
    if (head.next != &head && head.next->next != &head) {
        List_088d90bc carry;
        List_088d90bc counter[64];
        List_088d90bc *fill = &counter[0];
        do {
            carry.splice(carry.head.next, head.next);
            List_088d90bc *c = &counter[0];
            while (c != fill && !c->empty()) {
                c->merge(carry);
                carry.swap(*c);
                ++c;
            }
            carry.swap(*c);
            if (c == fill)
                ++fill;
        } while (!empty());
        for (List_088d90bc *c = &counter[1]; c != fill; ++c)
            c->merge(*(c - 1));
        swap(*(fill - 1));
    }
}

// Near miss: 404/420 bytes (101/105 words); 21 instructions differ (family clone: 0x088e7f64).
// Confirmed: pointer-based List *fill = &counter[0] and List *c = &counter[0] (dropped from 57 to 21 instructions differ); std::list::splice check pos == i || pos == j.
// Remaining: counter[64] init loop (bnel vs bne), splice out-of-line branch to FUN_08b88f70 (bne to tail vs inline beq), and final carry cleanup register.
// Ruled out: int fill = 0 index loop; transfer(pos, first, last) without pos != i check; bool need = (pos != i && pos != j).
// near miss from lane ad1227-b02 (unreviewed)
