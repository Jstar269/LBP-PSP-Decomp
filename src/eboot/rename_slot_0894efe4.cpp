/* LBPMATCH module=EBOOT.BIN start=0x0894efe4 end=0x0894f168 symbol=FUN_0894efe4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m16, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/text_concat.h"

struct Named_0894efe4 {
    char unk_00[28];
    char *name;
    char unk_20[5];
    unsigned char length;
};
struct Owner_0894efe4 {
    int unk_00[3];
    Named_0894efe4 *named;
};
struct Slot_0894efe4 {
    Owner_0894efe4 *owner;
};
extern "C" {
    int FUN_08a9d2b0(const TextView &text, const TextView &part, int from);
    void FUN_08a9c860(Text *, const TextView &from, const TextView &to);
    void FUN_08a9df6c(void *);
    void *FUN_08a9e4a4(unsigned size, int, int);
    unsigned strlen(const char *);
    int snprintf(char *, unsigned size, const char *format, ...);
}
static inline void setName(Named_0894efe4 *named, const char *name, unsigned char length)
{
    if (named->name) {
        FUN_08a9df6c(named->name);
        named->length = 0;
        named->name = 0;
    }
    if (name) {
        if (length == 0)
            length = strlen(name);
        named->length = length;
        if (length) {
            named->name = static_cast<char *>(FUN_08a9e4a4(length + 1, 0, 0));
            snprintf(named->name, length + 1, name);
        }
    }
}

static inline int find(const TextView &text, TextView part)
{
    return FUN_08a9d2b0(text, part, 0);
}

extern "C" int FUN_0894efe4(void *, Slot_0894efe4 *slot, const char *from, const char *to)
{
    TextView old_part(from);
    TextView new_part(to);
    TextView name(slot->owner->named->name);
    if (find(name, old_part) < 0)
        return 0;
    Text text(name);
    FUN_08a9c860(&text, old_part, new_part);
    setName(slot->owner->named, text.start, text.length);
    return 1;
}
