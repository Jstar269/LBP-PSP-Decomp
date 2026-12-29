/* LBPMATCH module=EBOOT.BIN start=0x08a34b44 end=0x08a34c20 symbol=FUN_08a34b44 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m19, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/scene_object_08a31c54.h"

static inline void logId(int id) { EmptyText text(id); }
static inline void logId2(const int &id) { EmptyText text(id); }
/* The id of the outermost parent that is not of kind 13; -1 when there is none. */
extern "C" int FUN_08a34b44(SceneObject *object)
{
    int id = -1;
    const int *parent_id = &object->parent_id;
    if (*parent_id != -1) {
        EmptyText none(-1);
        SceneObject *parent = FUN_08a52bb8(FUN_08a50fbc(), parent_id);
        while (parent) {
            if (parent->type != 13) {
                EmptyText(int(parent->unk_04));
                id = parent->unk_04;
            }
            parent_id = &parent->parent_id;
            if (*parent_id == -1)
                break;
            parent = FUN_08a52bb8(FUN_08a50fbc(), parent_id);
        }
    }
    return id;
}
// Differs in 53 words (57/55): ours keeps the address of the first text in a fifth saved register, which moves everything after it.
// near miss from lane ad1227-m19 (unreviewed)
