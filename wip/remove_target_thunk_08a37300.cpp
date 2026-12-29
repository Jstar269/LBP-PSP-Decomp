/* LBPMATCH module=EBOOT.BIN start=0x08a37300 end=0x08a37498 symbol=_ZThn152_N19TargetList_08a3730012removeTargetEib lang=c++ cc=gcc404xsg-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p19, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/target_ids.h"

extern "C" int FUN_089f8014(int, int);
extern "C" void *memcpy(void *to, const void *from, unsigned size);

/* The interface of the second base; only this method of it is modelled. */
struct TargetRemover_08a37300 {
    virtual void removeTarget(int id, bool keep);
};
/* The target list of Obj_08a37e78, seen through its second base. */
struct TargetList_08a37300 : PA_08a35074, TargetRemover_08a37300 {
    virtual void v2();
    char unk_9c[40];
    int count;
    int *ids;

    int find(int id) const
    {
        for (int i = 0; i < count; i++)
            if (ids[i] == id)
                return i;
        return -1;
    }
    virtual void removeTarget(int id, bool keep)
    {
        int at = find(id);
        if (at >= 0) {
            ids[at] = ids[count - 1];
            --count;
            int *left = new int[count];
            if (!FUN_089f8014(1, 0x80000)) {
                memcpy(left, ids, count * sizeof(int));
                delete[] ids;
                ids = left;
                if (!keep) {
                    ListedTarget *target = FUN_08a52b38(FUN_08a50fbc(), id);
                    if (target) {
                        if (target->isSet())
                            target->set(DAT_08bab59c, 1);
                        target->stop();
                    }
                }
            } else {
                delete[] left;
            }
        }
    }
};
void TargetList_08a37300::v2()
{
}

// near miss, NOT exact: 102/102 words; 87 differ.
// What differs: the search loop: retail walks a pointer that is used for the store afterwards; ours recomputes the address from the index.
// near miss from lane ad1229-p19 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 102 words differed in the lane
