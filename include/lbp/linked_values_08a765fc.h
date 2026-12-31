#ifndef LBP_LINKED_VALUES_08A765FC_H
#define LBP_LINKED_VALUES_08A765FC_H

/* Linked object and the two values updated through its owner. */
struct ValueInfo_08a76ac0 {
    char pad_00[0x14];
    unsigned unk_14;
};

struct ValueLink_08a76820;
struct ValueLinkOps_08a76820 {
    char pad_00[0x8c];
    ValueInfo_08a76ac0 *(*getInfo)(ValueLink_08a76820 *);
};

struct ValueLink_08a76820 {
    ValueLinkOps_08a76820 *ops;
    char pad_04[0x7c];
    float unk_80;
    float unk_84;
};

struct ValueOwner_08a765fc;
struct ValueOwnerOps_08a765fc {
    char pad_00[0x10c];
    void (*slot_10c)(ValueOwner_08a765fc *);
    void (*slot_110)(ValueOwner_08a765fc *);
};

struct ValueOwner_08a765fc {
    ValueOwnerOps_08a765fc *ops;
    char pad_04[0x18c];
    ValueLink_08a76820 *link;
    char pad_194[0x48];
    float unk_1dc;
    float unk_1e0;
    float unk_1e4;
    char pad_1e8[4];
    void *owned;
};

#endif
