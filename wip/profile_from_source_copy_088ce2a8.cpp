/* LBPMATCH module=EBOOT.BIN start=0x088ce2a8 end=0x088ce44c symbol=FUN_088ce2a8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p22, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/rd3b_list.h"
#include "lbp/guid_list_088cd494.h"
struct IdNode_088ce2a8 : ListLink {
    int unk_08;
    int id;
};
struct NameNode_088ce2a8 : ListLink {
    TextKey20 name;
};
struct Source_088ce2a8 {
    char pad_00[20];
    ListLink ids;
    ListLink names;
    char pad_24[4];
    int unk_28;
    int unk_2c;
    int unk_30;
    int unk_34;
    int unk_38;
    int unk_3c;
    int unk_40;
    int unk_44;
    unsigned short unk_48;
};
extern "C" void FUN_088ce110(Profile_088e1b10 *);
struct Name_088ce2a8 {
    int w[5];
};
inline void setName(Guid_088cd494 &to, Name_088ce2a8 name)
{
    __builtin_memcpy(to.bytes, &name, sizeof(Guid_088cd494));
}
inline Name_088ce2a8 aligned(const TextKey20 &from)
{
    Name_088ce2a8 name;
    __builtin_memcpy(&name, &from, sizeof(name));
    return name;
}
extern "C" void FUN_088ce2a8(Profile_088e1b10 *self, const TextKey20 *name, const Source_088ce2a8 *source)
{
    self->name = *name;
    self->unk_3c = 0;
    self->count = 0;
    self->flags = 0;
    FUN_088ce110(self);
    self->flags |= 1;
    self->unk_44 = source->unk_28;
    self->unk_48 = source->unk_30;
    self->unk_4c = source->unk_38;
    self->unk_3a = source->unk_48;
    self->unk_38 = source->unk_44;
    self->unk_36 = source->unk_40;
    for (const ListLink *link = source->ids.next; link != &source->ids; link = link->next)
        self->unk_50[self->unk_3c++] = static_cast<const IdNode_088ce2a8 *>(link)->id;
    for (const ListLink *link = source->names.next; link != &source->names; link = link->next)
        setName(self->ids[self->count++], aligned(static_cast<const NameNode_088ce2a8 *>(link)->name));
}
// 108 for 105 words, frame 96 for 64: one temporary of 20 bytes too many when a name is copied by value.
// Ruled out: packed names by value or by reference with a local copy (frame 80), a memcpy from the node (92 words).
// near miss from lane ad1229-p22 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 74 words differed in the lane
