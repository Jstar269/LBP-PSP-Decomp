#ifndef LBP_ENTRY_LIST_08A6EEEC_H
#define LBP_ENTRY_LIST_08A6EEEC_H
/* The list of named entries that one file task writes out (0x08a6eeec, 0x08a6effc, 0x08a6f4c0). */
struct Entry_08a6eeec {
    char id[20];
    char name[80];
};
struct EntryList_08a6eeec {
    struct Entry_08a6eeec *data;
    int count;
};
#endif
