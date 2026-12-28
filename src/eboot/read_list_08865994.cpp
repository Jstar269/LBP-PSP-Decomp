/* LBPMATCH module=EBOOT.BIN start=0x08865994 end=0x08865bb4 symbol=FUN_08865994 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22va, GPT-6.3 Astra), after src/eboot/read_entries_0885d72c.cpp; exact match verified; names and types await human review. */
#include "lbp/request_tree_owners.h"
#include "lbp/request_nodes.h"
struct Reader_08865994 { char data[208]; ListLink entries; };
extern "C" void FUN_088917a0(Reader_08865994 *);
extern "C" RequestHandle FUN_0885cacc(Reader_08865994 *);
extern "C" void *FUN_08875f58(PostedRef *, unsigned *);
extern "C" void FUN_08845538(RequestText *);
extern "C" void FUN_08847554(RequestText *, void *, int, int);
extern "C" void *FUN_08844188(RequestText *, const char *);
extern "C" void *FUN_0884364c(void *);
extern "C" void *FUN_088436b0(void *);
extern "C" void *FUN_08843570(void *);
extern char DAT_08baf4f4[];
struct Entry_08865994 {
    LockedRef *item;
    Entry_08865994() {}
    Entry_08865994(const Entry_08865994 &other) : item(other.item) { retainMessage(item); }
    ~Entry_08865994() { releaseMessage(item); }
};
struct Node_08865994 : ListLink { Entry_08865994 item; };
inline void append_08865994(ListLink *head, const Entry_08865994 &entry)
{
    Node_08865994 *node = allocateRequestNode<Node_08865994>();
    new (&node->item) Entry_08865994(entry);
    FUN_08b88fac(node, head);
}
extern "C" void FUN_08855b64(Entry_08865994 *);
extern "C" void FUN_0888c1b4(void *, Entry_08865994 *);
extern "C" void FUN_08865994(Reader_08865994 *reader)
{
    FUN_088917a0(reader);
    unsigned size = 0;
    void *data = FUN_08875f58(FUN_0885cacc(reader).p, &size);
    RequestText text;
    FUN_08845538(&text);
    FUN_08847554(&text, data, 0, 0);
    void *root = FUN_08844188(&text, DAT_08baf4f4);
    if (!root) return;
    for (void *it = FUN_0884364c(root); it; it = FUN_088436b0(it)) {
        void *value = FUN_08843570(it);
        Entry_08865994 entry;
        FUN_08855b64(&entry);
        FUN_0888c1b4(value, &entry);
        append_08865994(&reader->entries, entry);
    }
}
