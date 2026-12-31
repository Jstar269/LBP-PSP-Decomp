#ifndef LBP_CAPTIONED_RESOURCE_08989734_H
#define LBP_CAPTIONED_RESOURCE_08989734_H
/* A text with three resources (48 bytes), and the event messages that carry one. */
#include "lbp/event_message_0898871c.h"
#include "lbp/resource_slot.h"
#include "lbp/text_concat.h"

extern "C" void FUN_088a827c(void *counted);

struct CaptionObject_08989734 {
    int refs;
};

/* A counted pointer without a lock. */
struct CaptionRef_08989734 {
    CaptionObject_08989734 *p;

    CaptionRef_08989734() : p(0) {}
    CaptionRef_08989734 &operator=(const CaptionRef_08989734 &other)
    {
        CaptionObject_08989734 *added = other.p;
        if (added)
            ++added->refs;
        CaptionObject_08989734 *old = p;
        p = added;
        if (old)
            FUN_088a827c(old);
        return *this;
    }
#ifdef PLAIN_COUNTED_REF_DTOR_CALLED
    ~CaptionRef_08989734();
#else
    ~CaptionRef_08989734()
    {
        if (p)
            FUN_088a827c(p);
    }
#endif
};

struct CaptionChoice {
    ResourceSlot resource;
    int index;
    CaptionRef_08989734 unk_08;

    CaptionChoice &operator=(const CaptionChoice &other)
    {
        resource = other.resource;
        index = other.index;
        unk_08 = other.unk_08;
        return *this;
    }
};

struct __attribute__((aligned(8))) CaptionedResource {
    Text text;
    ResourceSlot unk_18;
    ResourceSlot unk_1c;
    CaptionChoice choice;

    CaptionedResource();
#ifdef CAPTIONED_RESOURCE_INLINE_ASSIGN
    CaptionedResource &operator=(const CaptionedResource &other)
    {
        FUN_08a9c5b0(&text, other.text);
        unk_18 = other.unk_18;
        unk_1c = other.unk_1c;
        choice = other.choice;
        return *this;
    }
#else
    CaptionedResource &operator=(const CaptionedResource &other);
#endif
};

struct CaptionedResourceMessage : RefCounted {
    int id;
    CaptionedResource item;
};

inline const CaptionedResource &captionedResourceOf(const MessageHandle &handle)
{
    return static_cast<CaptionedResourceMessage *>(handle.message)->item;
}

#endif
