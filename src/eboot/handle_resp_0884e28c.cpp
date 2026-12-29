/* LBPMATCH module=EBOOT.BIN start=0x0884e28c end=0x0884e370 symbol=FUN_0884e28c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m07, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
#include "lbp/dispatch_request.h"
#include "lbp/http_result_0884e28c.h"


extern "C" void FUN_08895c3c(LockedRef *entry, const ContentHash *hash, bool flag);
extern "C" void FUN_0884e0cc(void *owner, const ContentHash *hash);

extern "C" int FUN_0884e28c(HttpResult_0884e28c *result, void *, DispatchRequest *req)
{
    if (result->kind == 0) {
        Cache_0884e28c *cache = DAT_08bedc30;
        void *owner = req->owner;
        const void *key = FUN_08882758();
        CacheEntryRef_0884e28c ref = FUN_08896abc(cache, key);
        if (ref.entry)
            FUN_08895c3c(ref.entry, &req->hash, req->flag);
        FUN_0884e0cc(owner, &req->hash);
        return 1;
    }
    if (result->kind == 2 && result->code == 404)
        return 1;
    return 0;
}
