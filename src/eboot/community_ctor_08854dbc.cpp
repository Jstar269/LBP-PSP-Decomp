/* LBPMATCH module=EBOOT.BIN start=0x08854dbc end=0x08855004 symbol=_ZN16Service_08854dbcC1EPvji lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p13, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/service_cache_08853cfc.h"
#include "lbp/request_queue_base.h"

#include "lbp/community_0884f0c8.h"
extern "C" {
    void FUN_0888f6a8(void *);
    void FUN_0886b164(void *, const char *);
    void FUN_0884e680();
    void FUN_0884e28c();
    void FUN_0884c18c();
    void FUN_0884c180();
    void FUN_0884e22c();
    void FUN_0884e62c();
    void FUN_0884e5d8();
    void FUN_08851938();
    void FUN_08852524();
    void FUN_0885219c();
    void FUN_0885297c();
    void FUN_0884d8b0();
}

/* The class RequestTable (request_table.h) lays out: 0x0884b700 constructs it. Its own members are not used here. */
struct ServiceBase_08854dbc : Base_088794c4 {
    char pad_c8[408];
    Handlers_0884f0c8 callbacks;
    ServiceBase_08854dbc(void *, int);
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
};
/* An empty std::map as its library constructor leaves it. */
struct Index_08854dbc : RbTree {
    Index_08854dbc() {
        __builtin_memset(&header, 0, sizeof(header));
        count = 0;
        header.color = 0;
        header.parent = 0;
        header.left = &header;
        header.right = &header;
    }
};
struct Sync_08854dbc {
    unsigned words[2];
    Sync_08854dbc() { FUN_0888f6a8(this); }
};
struct Cache_08854dbc : Storage_08853cfc {
    Cache_08854dbc(unsigned n) { FUN_0885370c(this, n); }
};
struct Service_08854dbc : ServiceBase_08854dbc {
    virtual ~Service_08854dbc();
    RequestHandle downloader;
    Index_08854dbc first;
    Sync_08854dbc sync;
    Cache_08854dbc cache;
    Index_08854dbc second;
    Cache_08854dbc other;
    Service_08854dbc(void *, unsigned, int);
};

Service_08854dbc::Service_08854dbc(void *owner, unsigned size, int arg)
    : ServiceBase_08854dbc(owner, arg), cache(size), other(size)
{
    PostedRef *job = FUN_08a9e838(468);
    FUN_0886b164(job, "CommunityServiceIconDownloader");
    downloader = RequestHandle(job);
    __builtin_memset(&callbacks, 0, sizeof(callbacks));
    callbacks.handlers[1] = FUN_0884e680;
    callbacks.handlers[2] = FUN_0884e28c;
    callbacks.handlers[3] = FUN_0884c18c;
    callbacks.handlers[4] = FUN_0884c180;
    callbacks.handlers[5] = FUN_0884e22c;
    callbacks.handlers[6] = FUN_0884e62c;
    callbacks.handlers[7] = FUN_0884e5d8;
    callbacks.handlers[8] = FUN_08851938;
    callbacks.handlers[9] = FUN_08852524;
    callbacks.handlers[10] = FUN_0885219c;
    callbacks.handlers[11] = FUN_0885297c;
    callbacks.handlers[12] = FUN_0884d8b0;
}
