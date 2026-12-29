#ifndef LBP_FLAG_TABLE_088D75F0_H
#define LBP_FLAG_TABLE_088D75F0_H

/* The table behind DAT_08bedb74 (src/eboot/scan_entries_088d75f0.cpp declares it too, with bit 3 as the bit-field `done`). */
enum { ENTRY_DONE_088D75F0 = 8 };

struct Entry_08a6477c {
    unsigned flags;
    char unk_04[24];
};

struct Table_08a6477c {
    int unk_00;
    Entry_08a6477c *entries;
};

extern Table_08a6477c *DAT_08bedb74;

#endif
