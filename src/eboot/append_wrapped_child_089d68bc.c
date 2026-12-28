/* LBPMATCH module=EBOOT.BIN start=0x089d68bc end=0x089d6954 symbol=FUN_089d68bc lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane astra1212-c, Codex). Exact match verified. Names and types await human review. */
struct Container;

struct Child {
    const void *vtable;
    unsigned flags;
    struct Wrapper *owner;
    unsigned char state[12];
};

struct Wrapper {
    struct Child base;
    struct Child *child;
    int mode;
    unsigned char state[16];
};

extern const char DAT_08bc0968[];
extern void *FUN_08a9e838(unsigned size);
extern void FUN_0896b21c(void *);
extern void FUN_089e1438(struct Wrapper *, struct Child *, int mode);
extern void FUN_089d6718(struct Container *, unsigned, int, struct Wrapper *, unsigned char);

void FUN_089d68bc(struct Container *self, int count, unsigned char option)
{
    struct Child *child = FUN_08a9e838(sizeof *child);
    FUN_0896b21c(child);
    child->vtable = DAT_08bc0968;

    struct Wrapper *wrapper = FUN_08a9e838(sizeof *wrapper);
    FUN_089e1438(wrapper, child, 2);
    FUN_089d6718(self, 0, count, wrapper, option);
}
