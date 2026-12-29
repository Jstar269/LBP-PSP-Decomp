/* LBPMATCH module=EBOOT.BIN start=0x0889f108 end=0x0889f290 symbol=FUN_0889f108 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m14, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. MATCH-PENDING matching idiom: the reference is copied through a cast to the request's own type, which keeps retail's null test, and the store's guard is read through its first byte, which gives retail's address. */
#include "lbp/file_requests_08874ed4.h"
#include "lbp/item_store_0889dfe0.h"

extern "C" void FUN_0889a8d0(const char *, ...);

extern "C" void FUN_0889eeb8();

/* Notes the size of one file and asks for the next one's. */
extern "C" void FUN_0889f108(const FileRequestRef &request)
{
    if (request.p->error)
        return;
    SizeRequest *sized = static_cast<SizeRequest *>(request.p);
    SizeRequestRef task(reinterpret_cast<const SizeRequestRef &>(request));
    ItemStore_0889dfe0 &store = itemStore();
    unsigned size = *sized->size;
    store.requestedSize += size;
    store.sizes.start[store.index] = size;
    FUN_0889a8d0(" RequestSizeCallback: File name = %s, index = %d ,size = %u, Total data size = %u\n", sized->name,
                 store.index, store.sizes.start[store.index], store.requestedSize);
    ++store.index;
    if (store.index < store.count)
        FUN_0889eeb8();
    else if (store.index == store.count) {
        FUN_0889a8d0("RequestSizeCallback : Size Loaded \n");
        store.sizesKnown = true;
        store.busy = 0;
    }
}
