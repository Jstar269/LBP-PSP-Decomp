/* LBPMATCH module=EBOOT.BIN start=0x0884e680 end=0x0884e764 symbol=FUN_0884e680 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m07, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
#include "lbp/http_result_0884e28c.h"
#include "lbp/dispatch_request.h"


extern "C" void FUN_08895ed8(LockedRef *entry, DispatchKey *key, bool flag);
extern "C" int FUN_0884e4a4(void *owner, const DispatchKey *key);

extern "C" int FUN_0884e680(HttpResult_0884e28c *result, void *, DispatchRequest *req)
{
    if (result->kind == 0) {
        Cache_0884e28c *cache = DAT_08bedc30;
        void *owner = req->owner;
        const void *key = FUN_08882758();
        CacheEntryRef_0884e28c ref = FUN_08896abc(cache, key);
        if (ref.entry)
            FUN_08895ed8(ref.entry, &req->key, req->flag);
        FUN_0884e4a4(owner, &req->key);
        return 1;
    }
    if (result->kind == 2 && result->code == 404)
        return 1;
    return 0;
}
