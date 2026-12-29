/* LBPMATCH module=EBOOT.BIN start=0x089ef2fc end=0x089ef41c symbol=FUN_089ef2fc lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m18, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/named_records_089eea44.h"

class Mem_08a9bff8 {
public:
    Mem_08a9bff8(const char *text);
    ~Mem_08a9bff8();
private:
    char unk_00[32];
};
extern "C" unsigned FUN_08a9d790(const Mem_08a9bff8 *);

inline unsigned hashOf(const Mem_08a9bff8 &text) { return FUN_08a9d790(&text); }

/* Loads a named resource and puts it at the end of the list, unless it is there. */
extern "C" void FUN_089ef2fc(const char *name)
{
    unsigned hash = hashOf(Mem_08a9bff8(name));
    NamedRecord *last = DAT_08bf374c;
    bool found = false;
    while (last) {
        found |= last->hash == hash;
        if (!last->next)
            break;
        last = last->next;
    }
    if (found)
        return;
    NamedRecord *record = new NamedRecord(name);
    if (record->resource.ptr) {
        if (last)
            last->next = record;
        else
            DAT_08bf374c = record;
    } else {
        delete record;
    }
}
// NEAR: the search loop: retail tests `next` first and has the last comparison behind the loop in a copy of its own; ours has one copy.
// Ruled out: eleven spellings of the loop with -O2 and -O3.
// near miss from lane ad1227-m18 (unreviewed)
