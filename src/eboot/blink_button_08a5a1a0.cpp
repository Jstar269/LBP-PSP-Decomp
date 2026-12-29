/* LBPMATCH module=EBOOT.BIN start=0x08a5a1a0 end=0x08a5a354 symbol=FUN_08a5a1a0 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/resource_slot.h"

struct Bits_08a5a1a0 {
    unsigned *words;

    void set(int index) { words[index / 32] |= 1 << index; }
    void clear(int index) { words[index / 32] &= ~(1 << index); }
};

struct Object_08a5a1a0 {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void *v25();

    char unk_04[147];
    bool on;
    char unk_98[128];
    ResourceSlot resource1, resource2;
    Bits_08a5a1a0 *visible;
    char unk_124[24];
    int first, second;
    char unk_144[28];
    float elapsed;
};

extern "C" {
    bool FUN_088826e4();
    void FUN_08a1ef48(void *owner, int index, const ResourceSlot *resource);
}

/* Every half second the other one of two parts is shown; both get the resource that FUN_088826e4 chooses. */
extern "C" void FUN_08a5a1a0(Object_08a5a1a0 *self)
{
    void *owner = self->v25();
    if (self->elapsed > 0.5f) {
        self->elapsed = 0;
        if (self->on) {
            self->visible->clear(self->first);
            self->visible->set(self->second);
        } else {
            self->visible->set(self->first);
            self->visible->clear(self->second);
        }
        self->on = !self->on;
    }
    if (FUN_088826e4()) {
        FUN_08a1ef48(owner, self->first, &self->resource1);
        FUN_08a1ef48(owner, self->second, &self->resource1);
    } else {
        FUN_08a1ef48(owner, self->first, &self->resource2);
        FUN_08a1ef48(owner, self->second, &self->resource2);
    }
}
