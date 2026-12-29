#ifndef LBP_HTTP_RESULT_0884E28C_H
#define LBP_HTTP_RESULT_0884E28C_H
/* The outcome a request's handler is told, and the store of cached entries it then updates (0x0884e28c, 0x0884e680). */
#include "lbp/locked_message_ref.h"

struct HttpResult_0884e28c {
    int kind;       /* 0: done, 2: an HTTP status that is in code */
    int code;

    /* The status code of a response with one, else 0. */
    int status() const { return kind == 2 ? code : 0; }
};
struct Cache_0884e28c;
struct CacheEntryRef_0884e28c {
    LockedRef *entry;
    CacheEntryRef_0884e28c() : entry(0) {}
    ~CacheEntryRef_0884e28c() { releaseMessage(entry); }
};
extern Cache_0884e28c *DAT_08bedc30;
extern "C" const void *FUN_08882758();   /* the 20 bytes the store finds an entry by */
extern "C" CacheEntryRef_0884e28c FUN_08896abc(Cache_0884e28c *cache, const void *key);
#endif
