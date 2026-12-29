/* LBPMATCH module=EBOOT.BIN start=0x08a45cf8 end=0x08a45e50 symbol=FUN_08a45cf8 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. MATCH-PENDING matching idiom: `added` is a reference bound to a copy of `item`, so that the copy is made before the owner is stored; the callback 0x08a444f8 is declared as data (as a function, three words differ). */
#include "lbp/scene_object_08a31c54.h"

extern "C" char DAT_08a444f8[];

struct Item_08a45cf8 : SceneObject {
    char unk_98[440];
    struct Owner_08a45cf8 *owner_250;

    void setOwner(struct Owner_08a45cf8 *owner) { owner_250 = owner; }
};

struct Vec_08a45cf8 {
    Item_08a45cf8 **begin;
    Item_08a45cf8 **finish;
    Item_08a45cf8 **end;
};

struct Owner_08a45cf8 {
    char pad_00[0x08];
    unsigned char dirty_08;
    char pad_09[0x0f];
    Vec_08a45cf8 vec_18;
    Vec_08a45cf8 vec_24;
    void add_other(Item_08a45cf8 *item);
};

extern "C" void FUN_08a44f2c(Vec_08a45cf8 *v, Item_08a45cf8 **pos, Item_08a45cf8 *const *val);
extern "C" void FUN_08a44d44(Vec_08a45cf8 *v, Item_08a45cf8 **pos, Item_08a45cf8 *const *val);

static inline void push_vec1(Vec_08a45cf8 *v, Item_08a45cf8 *const &item)
{
    if (v->finish != v->end) {
        if (v->finish)
            *v->finish = item;
        ++v->finish;
    } else {
        FUN_08a44f2c(v, v->finish, &item);
    }
}

static inline void push_vec2(Vec_08a45cf8 *v, Item_08a45cf8 *const &item)
{
    Item_08a45cf8 **at = v->finish;
    if (at != v->end) {
        if (at)
            *at = item;
        v->finish = at + 1;
    } else {
        FUN_08a44d44(v, at, &item);
    }
}

inline void Owner_08a45cf8::add_other(Item_08a45cf8 *item)
{
    item->owner_250 = this;
    push_vec2(&vec_24, item);
}

extern "C" void FUN_08a45cf8(Owner_08a45cf8 *self, Item_08a45cf8 *item, unsigned char *out_flag)
{
    if (item->v37()->flags & 0x40)
        *out_flag = 1;
    item->v23()->callback = reinterpret_cast<void (*)()>(DAT_08a444f8);
    switch (item->type) {
    case 4:
    case 5:
        self->add_other(item);
        break;
    case 23:
    case 56:
        {
            Item_08a45cf8 *const &added = static_cast<Item_08a45cf8 *>(item);
            item->setOwner(self);
            push_vec1(&self->vec_18, added);
            self->dirty_08 = 1;
        }
        break;
    }
}
