/* LBPMATCH module=EBOOT.BIN start=0x089e6e28 end=0x089e6efc symbol=FUN_089e6e28 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m11, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
extern "C" {
    extern bool DAT_08bdbd29;
    void FUN_08a9e11c(void *);
}

/* A ring of entries; it is made with the function that frees them. */
struct Ring_089e6e28 {
    void *base;
    int unk_04[4];
    void (*release)(void *base);

    ~Ring_089e6e28() { release(base); }
};

struct Slot_089e6e28 {
    void *buffer;
    int state;
    int unk_08[6];
};

struct RingOwner_089e6e28 {
    Ring_089e6e28 *first;
    Ring_089e6e28 *second;
    int unk_08[40];
    Slot_089e6e28 slots[4];
};

extern "C" void FUN_089e6cbc(RingOwner_089e6e28 *);

extern "C" void FUN_089e6e28(RingOwner_089e6e28 *self)
{
    if (DAT_08bdbd29)
        return;
    FUN_089e6cbc(self);
    delete self->first;
    self->first = 0;
    delete self->second;
    self->second = 0;
    for (int i = 1; i != 4; ++i) {
        if (self->slots[i].buffer) {
            FUN_08a9e11c(self->slots[i].buffer);
            self->slots[i].buffer = 0;
        }
        if (self->slots[i].state == 1)
            self->slots[i].state = 3;
        else
            self->slots[i].state = 4;
    }
    DAT_08bdbd29 = true;
}
