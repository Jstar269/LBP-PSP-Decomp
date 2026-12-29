/* LBPMATCH module=EBOOT.BIN start=0x08a44444 end=0x08a444f8 symbol=FUN_08a44444 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/list_assign_088adcb8.h"

extern "C" void FUN_08b88f70(ListLink *position, ListLink *first, ListLink *last);   /* std::_List_node_base::transfer */

struct KeyList_08a44444 : List_088adcb8<unsigned> {
    void transfer(iterator position, iterator first, iterator last) { FUN_08b88f70(position.link, first.link, last.link); }

    /* std::list::merge: takes the nodes of another sorted list over into this one. */
    void merge(KeyList_08a44444 &other)
    {
        if (this != &other) {
            iterator first1 = begin();
            iterator last1 = end();
            iterator first2 = other.begin();
            iterator last2 = other.end();
            while (first1 != last1 && first2 != last2)
                if (*first2 < *first1) {
                    iterator next = first2;
                    transfer(first1, first2, ++next);
                    first2 = next;
                } else
                    ++first1;
            if (first2 != last2)
                transfer(last1, first2, last2);
        }
    }
};

extern "C" void FUN_08a44444(KeyList_08a44444 *self, KeyList_08a44444 *other)
{
    self->merge(*other);
}
