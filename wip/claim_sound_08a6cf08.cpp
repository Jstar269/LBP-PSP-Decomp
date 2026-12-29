/* LBPMATCH module=EBOOT.BIN start=0x08a6cf08 end=0x08a6d08c symbol=FUN_08a6cf08 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m20, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/scene_object_08a31c54.h"

/* An object of type 34: a sound with a name and a volume. */
struct Sound_08a6cf08 : SceneObject {
    char unk_98[436];
    int group;                      /* +0x24c */
    int unk_250, unk_254;
    float volume;                   /* +0x258 */
    char name[80];                  /* +0x25c */
    int unk_2ac;
    unsigned char playing, unk_2b1, unk_2b2;
};
extern "C" {
    RbNode *FUN_08b898a0(RbNode *node);     /* std::_Rb_tree_increment */
    int FUN_08ba0f68(const char *a, const char *b, unsigned size);      /* strncmp */
    void *FUN_08914a7c();
    void FUN_08914ae4(void *mixer, int group, int unk, bool, unsigned volume);
}

/* Takes over the playing mark of its group, and starts the sound unless the same one was playing. */
extern "C" void FUN_08a6cf08(Sound_08a6cf08 *self)
{
    bool start = true;
    RbTree &sounds = FUN_08a50fbc()->by_type[34];
    RbNode *end = &sounds.header;
    for (RbNode *node = sounds.header.left; node != end; node = FUN_08b898a0(node)) {
        Sound_08a6cf08 *other = static_cast<Sound_08a6cf08 *>(static_cast<ObjectNode *>(node)->object);
        if (self != other && other->playing) {
            other->playing = 0;
            if (other->group == self->group && other->volume == self->volume
                && FUN_08ba0f68(self->name, other->name, sizeof(self->name)) == 0)
                start = false;
        }
    }
    self->playing = 1;
    self->unk_2b2 = 1;
    if (start) {
        unsigned volume = unsigned(self->volume * 1024.0f);
        FUN_08914ae4(FUN_08914a7c(), self->group, self->unk_2ac, true, volume);
    }
}
// near miss: 2 words: bne and c.eq.s have their two operands the other way round, the loads are right.
// Ruled out: locals, member functions and helpers by value and by reference, both orders of ==.
// near miss from lane ad1227-m20 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 2 words differed in the lane
