/* LBPMATCH module=EBOOT.BIN start=0x08a21e80 end=0x08a21f50 symbol=FUN_08a21e80 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m12, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
struct Resource_08a21e80;
struct Instance_08a21e80 {
    Resource_08a21e80 *resource;
    char unk_04[216];
    int slot;
    char unk_e0[16];
    Instance_08a21e80(const Instance_08a21e80 &);
};
struct Holder_08a21e80 {
    Instance_08a21e80 *current;
    bool borrowed;
    char unk_05[11];
    int shared;
    int key;
};
extern "C" {
    void FUN_08a21c24(Instance_08a21e80 *, int);
    void FUN_089f1a64(int id);
    int FUN_089f19c0(int id);
}

extern "C" void FUN_08a21e80(Holder_08a21e80 *self)
{
    Instance_08a21e80 *current = self->current;
    if (!current)
        return;
    int key = self->key;
    if (key) {
        int shared = self->shared;
        current->slot = 0;
        if (!shared) {
            FUN_08a21c24(current, key);
            Instance_08a21e80 *source = self->current;
            FUN_089f1a64(25);
            self->current = new Instance_08a21e80(*source);
            FUN_089f19c0(25);
            self->borrowed = false;
        } else {
            if (!self->borrowed)
                FUN_08a21c24(current, key);
            self->current = 0;
            self->borrowed = false;
        }
    }
}
// 53/52 words, 3 differ. Retail lets both arms share the store of 0 to `current`; here the compiler copies that one store into
// the arm that refreshes the instance (one word more).
// Ruled out: the stores in both orders and in both arms, the arms swapped, an early return, an inline member for the arm, a common variable
// for the stored value or flag, the current instance as a reference (about 80 forms, all -O2).
// near miss from lane ad1227-m12 (unreviewed)
