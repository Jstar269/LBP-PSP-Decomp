/* LBPMATCH module=EBOOT.BIN start=0x08a6b404 end=0x08a6b5c4 symbol=FUN_08a6b404 lang=c++ cc=gcc404xs-O3 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b24, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/resource_slot.h"

extern "C" {
    char *FUN_08ba10e8(char *to, const char *from, unsigned size);
    int tolower(int c);
    void FUN_08adb8a4(void *block);
}
inline void *&resource_manager()
{
    static void *manager;
    return manager;
}

/* A counted object made from a resource. */
struct Shared_08a6b404 {
    virtual ~Shared_08a6b404();
    int refs;
};
struct SharedRef_08a6b404 {
    Shared_08a6b404 *object;

    ~SharedRef_08a6b404() { release(object); }
    static void release(Shared_08a6b404 *old)
    {
        if (!old || --old->refs)
            return;
        old->~Shared_08a6b404();
        FUN_08adb8a4(old);
    }
    SharedRef_08a6b404 &operator=(const SharedRef_08a6b404 &from)
    {
        Shared_08a6b404 *added = from.object;
        if (added)
            ++added->refs;
        Shared_08a6b404 *old = object;
        object = added;
        release(old);
        return *this;
    }
};
/* A handle that takes its reference before it holds the resource. */
struct HeldResource_08a6b404 {
    SlotResource *ptr;

    HeldResource_08a6b404(SlotResource *found)
    {
        retainResource(found);
        ptr = found;
    }
    ~HeldResource_08a6b404() { if (ptr) FUN_088050b8(ptr); }
};
extern "C" SharedRef_08a6b404 FUN_08a1f6f0(const HeldResource_08a6b404 &resource);

struct Owner_08a6b404 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    char unk_04[388];
    SharedRef_08a6b404 unk_188;
};

struct Path_08a6b404 {
    char text[256];

    Path_08a6b404(const char *name)
    {
        FUN_08ba10e8(text, name, 255);
        char *at = text;
        do {
            *at = tolower(*at);
            if (*at == '\\')
                *at = '/';
        } while (++at != text + sizeof(text));
    }
};

extern "C" void FUN_08a6b404(Owner_08a6b404 *self, const char *name)
{
    SharedRef_08a6b404 &shared = self->unk_188;
    if (shared.object)
        return;
    Path_08a6b404 path(name);
    HeldResource_08a6b404 resource(FUN_08aaab30(resource_manager(), path.text));
    shared = FUN_08a1f6f0(resource);
    self->v27();
}

// 115/112 words, 43 differ (cc=gcc404xs-O3): the two blocks that destroy and free when a count reaches 0 go behind the end of the function; retail keeps them in line.
// Ruled out: a local for the count, <= 0, an empty else, drop() helpers, a nested null test, delete this, early return, while with break, loops with a known count, O2.
// near miss from lane ad1227-b24 (unreviewed)
