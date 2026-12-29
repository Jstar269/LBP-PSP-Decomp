/* LBPMATCH module=EBOOT.BIN start=0x089ee4b4 end=0x089ee5a8 symbol=FUN_089ee4b4 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m11, Claude Code, claude-opus-5-6); near miss, NOT exact, see the lines at the end; names and types await human review. */
#include "lbp/std_tree.h"
extern "C" {
#include "lbp/named_entry_089ee4b4.h"
}

extern "C" {
    extern RbTree DAT_08bf3724;
    RbNode *FUN_089ed8c8(RbTree *, const int &);
    RbNode *FUN_089eda34(RbTree *, const int &);
    void FUN_089ee3b4(RbTree *, TreeIterator, TreeIterator);
}

struct Range_089ee4b4 {
    TreeIterator first, last;

    Range_089ee4b4(const TreeIterator &from, const TreeIterator &to) : first(from), last(to) {}
};


inline Range_089ee4b4 equalRange(RbTree &tree, const int &key)
{
    TreeIterator first = FUN_089ed8c8(&tree, key);
    return Range_089ee4b4(first, FUN_089eda34(&tree, key));
}

inline int distance(TreeIterator first, TreeIterator last)
{
    int count = 0;
    while (last != first) {
        ++first;
        ++count;
    }
    return count;
}

inline unsigned eraseKey(RbTree &tree, const int &key)
{
    Range_089ee4b4 range = equalRange(tree, key);
    unsigned count = distance(range.first, range.last);
    FUN_089ee3b4(&tree, range.first, range.last);
    return count;
}

inline void leaveEntry(int id)
{
    int end = 0;
    for (NamedEntry *entry = DAT_08bf374c; entry; entry = entry->next) {
        end += entry->items->count;
        if (id < end) {
            --entry->users;
            break;
        }
        
    }
}

extern "C" bool FUN_089ee4b4(int id)
{
    bool erased = eraseKey(DAT_08bf3724, id) != 0;
    leaveEntry(id);
    return erased;
}
// near miss: 1 word. What differs: the two operands of one beq in the distance loop.
// Ruled out: first != last and last != first, three forms of the search for the owner.
// near miss from lane ad1227-m11 (unreviewed)
