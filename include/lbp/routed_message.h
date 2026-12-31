#ifndef LBP_ROUTED_MESSAGE_H
#define LBP_ROUTED_MESSAGE_H

/* Routed message types and queue layout. */
#include "lbp/locked_message_ref.h"
#include "lbp/rd1c_rbtree.h"

extern "C" void *memset(void *, int, unsigned);

struct RoutedTarget : LockedRef {
    char unk_08[20];
    unsigned route;
    char unk_20[68];
    unsigned flags;
};
struct RoutedMessage : LockedRef {
    unsigned unk_08, kind;
    RoutedTarget *target;
    unsigned char flag;

    template<int Kind> void set(RoutedTarget *value, unsigned char option)
    {
        assignMessage(target, value);
        kind = Kind;
        flag = option;
    }
};
/* The parts of the manager; their constructors are functions of their own. */
struct RoutedList {
    void *next, *prev;

    RoutedList();
    operator void *() { return this; }
};
struct RoutedLinks {
    void *next, *prev;

    RoutedLinks();
};
struct RoutedLock {
    unsigned words[37];

    RoutedLock();
};
struct RoutedMap {
    int compare;
    RbNode header;
    unsigned count;

    RoutedMap()
    {
        memset(&header, 0, sizeof(header));
        header.color = 0;
        header.parent = 0;
        header.left = &header;
        header.right = &header;
        count = 0;
    }
};
struct RoutedStatus {
    unsigned words[147];

    RoutedStatus();
};
struct RoutedCounter {
    int value;

    RoutedCounter() : value(0) {}
};
struct RoutedManager;
extern RoutedManager *DAT_08bedb18;

struct RoutedManagerBase {
    RoutedManagerBase();
};
struct RoutedManager : RoutedManagerBase {
    virtual ~RoutedManager();

    int unk_04[2], unk_0c[2], unk_14[2];
    RoutedMap unk_1c[2];
    RoutedList direct[2];
    RoutedList routed;
    RoutedMap unk_64[2];
    RoutedList first, second;
    RoutedList late[2];
    RoutedList unk_b4, unk_bc;
    int unk_c4, unk_c8;
    RoutedLock lock;
    int unk_160;
    bool unk_164;
    bool unk_165[2];
    int unk_168;
    int unk_16c;
    bool unk_170;
    RoutedCounter unk_174[2];
    int unk_17c, unk_180, unk_184;
    RoutedLock unk_188, unk_21c, unk_2b0;
    RoutedStatus unk_344;
    RoutedList unk_590;
    int unk_598, unk_59c;
    RoutedLinks unk_5a0[2];
    bool unk_5b0;

    RoutedManager();
};
inline RoutedManagerBase::RoutedManagerBase() { DAT_08bedb18 = static_cast<RoutedManager *>(this); }

extern "C" void FUN_08926bb0(RoutedMessage **);
extern "C" void FUN_089284a0(void *, RoutedMessage **);

#endif
