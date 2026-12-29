/* LBPMATCH module=EBOOT.BIN start=0x089ef534 end=0x089ef61c symbol=FUN_089ef534 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m11, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/path_hash.h"
extern "C" {
#include "lbp/named_entry_089ee4b4.h"
    void *FUN_08a9e838(unsigned);
    void FUN_089ef41c(NamedEntry *, void **resource, const char *name);
}

inline void hashName(const char *name)
{
    TextView text(name);
    FUN_08a9d790(text);
    ignore(TextView(name));
}

inline bool hasNext(const NamedEntry *entry) { return entry->next != 0; }

extern "C" void FUN_089ef534(void **resource, const char *name)
{
    hashName(name);
    NamedEntry *last = DAT_08bf374c;
    while (last && hasNext(last))
        last = last->next;
    NamedEntry *entry = static_cast<NamedEntry *>(FUN_08a9e838(sizeof(NamedEntry)));
    FUN_089ef41c(entry, resource, name);
    if (last)
        last->next = entry;
    else
        DAT_08bf374c = entry;
}
