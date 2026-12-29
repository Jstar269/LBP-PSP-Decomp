#ifndef LBP_NAMED_ENTRY_089EE4B4_H
#define LBP_NAMED_ENTRY_089EE4B4_H
/* The chain of named resources; the ids of a resource's items follow those of the resources before it. */
struct NamedItems {
    int unk_00;
    int count;
};

struct NamedEntry {
    void *resource;
    struct NamedItems *items;
    char name[80];
    struct NamedEntry *next;
    int users;
    unsigned hash;
};

extern struct NamedEntry *DAT_08bf374c;   /* the first of the chain */
#endif
