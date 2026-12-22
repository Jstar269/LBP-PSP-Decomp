#ifndef LBP_ROUTED_MESSAGE_H
#define LBP_ROUTED_MESSAGE_H

/* Routed message types and queue layout. */
#include "lbp/locked_message_ref.h"

struct RoutedTarget : LockedRef {
    char unk_08[20];
    unsigned route;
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
struct RoutedManager {
    char unk_00[148];
    unsigned first[2], second[2];
    char unk_a4[40];
    unsigned lock;
};

extern "C" void FUN_08926bb0(RoutedMessage **);
extern "C" void FUN_089284a0(void *, RoutedMessage **);

#endif
