#ifndef LBP_CHECKED_MEMBER_D0_H
#define LBP_CHECKED_MEMBER_D0_H
/* An object whose member at +0xd0 is a polymorphic subobject that holds a checked pointer. */

typedef struct CheckedMember {
    void *vt;
    char pad[48];
    void *checked;
} CheckedMember;

typedef struct CheckedMemberD0Owner {
    void *vt0;
    char pad[204];
    CheckedMember sub;
} CheckedMemberD0Owner;

#endif
