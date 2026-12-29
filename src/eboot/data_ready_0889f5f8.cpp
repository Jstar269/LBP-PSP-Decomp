/* LBPMATCH module=EBOOT.BIN start=0x0889f5f8 end=0x0889f784 symbol=FUN_0889f5f8 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m14, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. MATCH-PENDING matching idiom: the reference is copied through a cast to the request's own type, which keeps retail's null test, and the store's guard is read through its first byte, which gives retail's address. */
#include "lbp/file_requests_08874ed4.h"
#include "lbp/item_store_0889dfe0.h"

extern "C" void FUN_0889a8d0(const char *, ...);

extern "C" void FUN_0889f290();
extern "C" unsigned char *FUN_0889ecf8(const char *, unsigned, unsigned char *);

/* Counts one loaded file and asks for the next one; the last one is followed by the digest behind the data. */
extern "C" void FUN_0889f5f8(const FileRequestRef &request)
{
    if (request.p->error)
        return;
    ReadRequest *read = static_cast<ReadRequest *>(request.p);
    ReadRequestRef task(reinterpret_cast<const ReadRequestRef &>(request));
    ItemStore_0889dfe0 &store = itemStore();
    FUN_0889a8d0(" Loaded data index =  %d, SizeLoaded =  %u, SizeRequested = %u \n", store.index,
                 (unsigned)read->length, store.sizes.start[store.index]);
    store.offset += store.sizes.start[store.index];
    ++store.index;
    if (store.index < store.count)
        FUN_0889f290();
    else if (store.index == store.count) {
        FUN_0889a8d0("RequestReadCallback : Data Loaded \n");
        store.loaded = true;
        unsigned length = store.dataSize - 16;
        FUN_0889ecf8(store.memory, length, reinterpret_cast<unsigned char *>(store.memory + length));
        store.busy = 0;
    }
}
