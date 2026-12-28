/* LBPMATCH module=EBOOT.BIN start=0x088c3764 end=0x088c3868 symbol=FUN_088c3764 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ta, GPT-6.3 Astra), after src/eboot/FUN_08915108.c; exact match verified; names and types await human review. */
#include "lbp/counted_tree_cleanup.h"

struct Source_088c3764 { char unk_00[16]; char name[1]; };
struct Target_088c3764;
struct Ops_088c3764 { void *slots[4]; int (*call)(struct Target_088c3764 *, void *); };
struct Target_088c3764 {
    struct Ops_088c3764 *ops;
    int unk_04, refs;
    char unk_0c[8], lock[4];
};
struct Name_088c3764 { unsigned long long data[3]; };
extern void *DAT_08be84a8;
extern void FUN_08a9c0b4(void *, const char *);
extern void FUN_08aaa9a0(void *);
extern unsigned FUN_08a9d790(void *);
extern void FUN_08a9d390(void *, unsigned);
extern void FUN_08a9bff8(void *);
extern struct Target_088c3764 *FUN_08aaa70c(void *, unsigned *);
extern void FUN_088050b8(void *);

static inline void retain_088c3764(struct Target_088c3764 *target)
{
    FUN_08ad3088(target->lock);
    ++target->refs;
    FUN_08ad2810(target->lock);
}

int FUN_088c3764(struct Source_088c3764 **source, void *arg)
{
    unsigned key;
    struct Name_088c3764 temp, name;
    FUN_08a9c0b4(&name, (*source)->name);
    FUN_08aaa9a0(&name);
    key = FUN_08a9d790(&name);
    FUN_08a9d390(&temp, key);
    FUN_08a9bff8(&temp);
    struct Target_088c3764 *target = FUN_08aaa70c(DAT_08be84a8, &key);
    if (target) {
        retain_088c3764(target);
        retain_088c3764(target);
        FUN_088050b8(target);
    }
    int result = target->ops->call(target, arg);
    FUN_088050b8(target);
    FUN_08a9bff8(&name);
    return result;
}
