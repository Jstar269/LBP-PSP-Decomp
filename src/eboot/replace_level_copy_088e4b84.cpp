/* LBPMATCH module=EBOOT.BIN start=0x088e4b84 end=0x088e4cd4 symbol=FUN_088e4b84 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/current_selection.h"

extern "C" void FUN_088050b8(void *);

struct ResourceRef {
    void *object;

    void clear()
    {
        void *old = object;
        object = 0;
        if (old)
            FUN_088050b8(old);
    }
    ~ResourceRef()
    {
        if (object)
            FUN_088050b8(object);
    }
};

inline bool differs(SelectionKey a, SelectionKey b) { return a.unk_00 != b.unk_00 || a.unk_04 != b.unk_04; }

struct Level_088d6da8 {
    int unk_00[8];
    SelectionKey key;
    int kind;
    int unk_2c[14];
    ResourceRef unk_64;
    ResourceRef unk_68;
    int unk_6c[208];

    Level_088d6da8(const Level_088d6da8 *from, int kind);
    static Level_088d6da8 *copy(const Level_088d6da8 *from, int kind) { return new Level_088d6da8(from, kind); }
    ~Level_088d6da8()
    {
        unk_64.clear();
        unk_68.clear();
    }
};

struct Owner_088e4b84 {
    char unk_00[116];
    Level_088d6da8 *copy;
};

/* Replaces the owner's copy of a level; without a level it frees the copy. */
extern "C" Level_088d6da8 *FUN_088e4b84(Owner_088e4b84 *self, const Level_088d6da8 *level)
{
    Level_088d6da8 *old = self->copy;
    if (level) {
        if (old && differs(level->key, old->key))
            delete old;
        self->copy = Level_088d6da8::copy(level, level->kind);
    } else if (old) {
        delete old;
        self->copy = 0;
    }
    return self->copy;
}
