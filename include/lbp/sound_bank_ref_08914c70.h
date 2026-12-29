#ifndef LBP_SOUND_BANK_REF_08914C70_H
#define LBP_SOUND_BANK_REF_08914C70_H
/* Loaded sound banks: a counted reference to one, and the node of the list AudioManager::banks. */
#include "lbp/audio_manager_0891382c.h"

struct SoundBank {
    int unk_00[3];
    int id;
};
struct SoundBankFile {
    int unk_00[3];
    SoundBank *bank;
};

/* The resource of a sound bank file. */
struct BankResource : SlotResource {
    SoundBank *bank() const { return static_cast<SoundBankFile *>(payload)->bank; }
};

class BankRef {
public:
    typedef SlotResource *(BankRef::*Bool)() const;
    BankRef() : resource(0) {}
    BankRef(SlotResource *from) : resource(from)
    {
        if (resource)
            resource->retain();
    }
    BankRef(const BankRef &other) : resource(other.resource)
    {
        if (resource)
            resource->retain();
    }
    ~BankRef()
    {
        if (resource)
            FUN_088050b8(resource);
    }
    BankRef &operator=(const BankRef &other)
    {
        SlotResource *added = other.resource;
        if (added)
            added->retain();
        SlotResource *old = resource;
        resource = added;
        if (old)
            FUN_088050b8(old);
        return *this;
    }
    SlotResource *get() const __attribute__((weak));
    operator Bool() const { return resource ? &BankRef::get : 0; }
    SoundBank *bank() const { return static_cast<BankResource *>(resource)->bank(); }

private:
    SlotResource *resource;
};

struct BankNode : ListLink {
    BankRef ref;
};

#endif
