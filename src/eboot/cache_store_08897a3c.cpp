/* LBPMATCH module=EBOOT.BIN start=0x08897a3c end=0x08897b58 symbol=FUN_08897a3c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/counted_ref_0888cddc.h"

struct Key_08897a3c {
    char text[20];
};

struct Cache_08897a3c {
    char unk_00[44];
    int lock;
    char unk_30[160];
    unsigned stamp;
};

extern "C" {
    void FUN_0888b8c4(int *lock);
    void FUN_0888b8cc(int *lock);
    void FUN_088975d0(Cache_08897a3c *self, const Key_08897a3c &key, const CountedRef<LockedRef> &value, int,
                      unsigned stamp, unsigned flags);
}

/* Stores a value under its key, stamped with the number of stores so far. */
extern "C" CountedRef<LockedRef> FUN_08897a3c(Cache_08897a3c *self, const Key_08897a3c &key,
                                              const CountedRef<LockedRef> &value, bool pinned, bool written)
{
    FUN_0888b8c4(&self->lock);
    Key_08897a3c copy = key;
    unsigned flags = pinned ? 2 : 1;
    if (written)
        flags |= 4;
    FUN_088975d0(self, copy, value, 1, self->stamp++, flags);
    FUN_0888b8cc(&self->lock);
    return value;
}
