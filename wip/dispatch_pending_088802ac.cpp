/* LBPMATCH module=EBOOT.BIN start=0x088802ac end=0x08880478 symbol=FUN_088802ac lang=c++ rodata=0x08bb0ac4 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p12, Codex, gpt-6.3-astra); near miss, NOT exact; names and types await human review. */
#include "lbp/queued_requests_088802ac.h"

struct Group_088802ac : RbLinks {
    int kind;
    ListLink entries;
};
struct Queue_088802ac {
    char pad_00[88];
    RbTree groups;
};

extern "C" void **FUN_088827c0();
extern "C" int FUN_0884e4a4(void *, const DispatchKey *);
extern "C" int FUN_0884ec60(void *, const ContentHash *, bool);
extern "C" int FUN_0884e0cc(void *, const ContentHash *);
extern "C" int FUN_0884edd0(void *, const DispatchKey *, bool);
extern "C" int FUN_0884e8cc(void *, const DispatchKey *, int);
extern "C" int FUN_0884e764(void *, const DispatchKey *, int);
extern "C" int FUN_0884ea10(void *, void *);
extern "C" int FUN_0884e370(void *, const DispatchKey *);
extern "C" void *FUN_0888277c();
extern "C" RbLinks *FUN_08b898a0(RbLinks *);
extern "C" void FUN_08880270(RbTree *);

extern "C" void FUN_088802ac(Queue_088802ac *self)
{
    void **owner = FUN_088827c0();
    if (!*owner)
        return;
    RbTree &tree = self->groups;
    for (RbLinks *node = tree.header.left; node != &tree.header; node = FUN_08b898a0(node)) {
        Group_088802ac *group = static_cast<Group_088802ac *>(node);
        int kind = group->kind;
        ListLink *end = &group->entries;
        for (ListLink *link = group->entries.next; link != end; link = link->next) {
            ScreenMessage_088f421c &data = static_cast<Entry_088802ac *>(link)->data;
            DispatchKey key13, key14, key16, key15, key9;
            switch (kind) {
            case 9: {
                unsigned id = data.key.first;
                key9.first = 1;
                key9.second = id;
                FUN_0884e4a4(*owner, &key9);
                break;
            }
            case 12:
                FUN_0884ec60(*owner, &data.content.hash, data.content.flag);
                break;
            case 10:
                FUN_0884e0cc(*owner, &data.content.hash);
                break;
            case 15: {
                unsigned id = data.object.id;
                key15.second = id;
                key15.first = 1;
                FUN_0884edd0(*owner, &key15, data.object.flag);
                break;
            }
            case 16: {
                unsigned id = data.key.first;
                key16.second = id;
                key16.first = 1;
                FUN_0884e8cc(*owner, &key16, data.key.second);
                break;
            }
            case 17: {
                void *target = *owner;
                FUN_0884ea10(target, FUN_0888277c());
                break;
            }
            case 14: {
                unsigned id = data.key.first;
                key14.second = id;
                key14.first = 1;
                FUN_0884e764(*owner, &key14, data.key.second);
                break;
            }
            case 13: {
                key13.first = data.key.first;
                key13.second = data.key.second;
                FUN_0884e370(*owner, &key13);
                break;
            }
            }
        }
    }
    FUN_08880270(&tree);
}

// Key construction and owner loads differ in cases 13 through 16. Tried key copy, member stores, local
// temporaries and inline factories.
// near miss from lane ad1229-p12 (unreviewed)
