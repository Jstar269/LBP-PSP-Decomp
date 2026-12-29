/* LBPMATCH module=EBOOT.BIN start=0x0885297c end=0x08852bdc symbol=FUN_0885297c lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p13, Codex, gpt-6.3-astra); near miss, NOT exact; names and types await human review. */
#define TIXML_INLINE_DOCUMENT_DTOR
#include "lbp/tinyxml.h"
#include "lbp/http_result_0884e28c.h"
#include "lbp/object_pool.h"

inline void *operator new(unsigned, void *p) throw() { return p; }
extern "C" void *FUN_08adb810(unsigned, unsigned, int, int);
inline void *operator new(unsigned size, unsigned alignment, int a, int b)
{
    return FUN_08adb810(size, alignment, a, b);
}
struct User_0885297c : LockedRef {
    char pad_08[68];
    User_0885297c();
};
struct UserRef_0885297c {
    User_0885297c *p;
    ~UserRef_0885297c() { releaseMessage(p); }
};
struct Request_0885297c {
    char pad_00[24];
    unsigned key[3];
};
extern ObjectPool<User_0885297c> DAT_08bedbc8;
extern "C" const char *FUN_08875f58(void *, unsigned *);
extern "C" void FUN_0888e3dc(const TiXmlElement *, User_0885297c *);
extern "C" CacheEntryRef_0884e28c FUN_08897a3c(Cache_0884e28c *, const void *, const UserRef_0885297c &, bool, bool);
extern "C" void FUN_08896944(Cache_0884e28c *, const void *, bool);

static inline UserRef_0885297c makeUser()
{
    UserRef_0885297c handle;
    ObjectPool<User_0885297c> &pool = DAT_08bedbc8;
    FUN_08ad3088(&DAT_08bef8f4);
    FUN_08ad3088(&DAT_08bef8f4);
    User_0885297c *user;
    if (pool.top < pool.cap)
        user = new (pool.stack[pool.top++]) User_0885297c;
    else {
        ++pool.heap_count;
        user = new (16, 0, 0) User_0885297c;
    }
    FUN_08ad2810(&DAT_08bef8f4);
    handle.p = user;
    FUN_08ad2810(&DAT_08bef8f4);
    return handle;
}

extern "C" bool FUN_0885297c(HttpResult_0884e28c *status, void **response, Request_0885297c *request)
{
    const void *key = request->key;
    bool missing = true;
    if (!status->kind) {
        unsigned size = 0;
        const char *data = FUN_08875f58(*response, &size);
        TiXmlDocument document;
        document.Parse(data, 0, TIXML_ENCODING_UTF8);
        const TiXmlElement *element = document.FirstChildElement("user");
        if (element) {
            UserRef_0885297c user = makeUser();
            FUN_0888e3dc(element, user.p);
            FUN_08897a3c(DAT_08bedc30, key, user, true, false);
            missing = false;
        }
    } else if (status->kind != 2 || status->code != 404) {
        return false;
    }
    if (missing)
        FUN_08896944(DAT_08bedc30, key, true);
    return true;
}

// Near miss. One instruction short. The HTTP 404 tail uses a likely branch and shares the false return.
// Tried success flags, nested status handling, early returns, switch and integer results.
// near miss from lane ad1229-p13 (unreviewed)
