#ifndef LBP_ENTRY_TABLES_089ED734_H
#define LBP_ENTRY_TABLES_089ED734_H
/* The global tables of entries and of the packs they came from. */
struct TableEntry { int unk_00, unk_04; };
struct TablePackInfo { int unk_00, count; };
struct TablePack {
    void *resource;                     /* released when the packs are cleared (0x089eebc8) */
    struct TablePackInfo *info;
    char name[80];
    struct TablePack *next;
    int unk_5c, unk_60;
};
extern int DAT_08bf373c, DAT_08bf3740;
extern struct TableEntry **DAT_08bf3744;
extern void **DAT_08bf3748;
extern struct TablePack *DAT_08bf374c;
#endif
