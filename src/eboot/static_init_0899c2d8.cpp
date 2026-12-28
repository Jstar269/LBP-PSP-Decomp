/* LBPMATCH module=EBOOT.BIN start=0x0899c2d8 end=0x0899c8d0 symbol=_Z41__static_initialization_and_destruction_0ii lang=c++ cc=gcc404xs-Os bss=0x08bf0d50 rodata=0x08bab598 */
/* Reconstruction by an AI agent from the disassembly (Claude Opus 5.6); exact match verified; names and types await human review. */
/* The pictures the menu shows for objects that have no picture of their own, by object kind and variant. */
#include "lbp/path_hash.h"
#include "lbp/static_holder.h"

extern "C" {
    extern const char DAT_08bc0290[]; /* "gui/popit/static_icons/danger_spikes_1.meta.biff" */
    extern const char DAT_08bc02c4[]; /* "gui/popit/static_icons/danger_spikes_3.meta.biff" */
    extern const char DAT_08bc02f8[]; /* "gui/popit/static_icons/switch_2_way.meta.biff" */
    extern const char DAT_08bc0328[]; /* "gui/popit/static_icons/switch_3_way.meta.biff" */
    extern const char DAT_08bc0358[]; /* "gui/popit/static_icons/switch_button.meta.biff" */
    extern const char DAT_08bc0388[]; /* "gui/popit/static_icons/race_end.meta.biff" */
    extern const char DAT_08bc03b4[]; /* "gui/popit/static_icons/race_start.meta.biff" */
    extern const char DAT_08bc03e0[]; /* "gui/popit/static_icons/race_start_flipped.meta.biff" */
    extern const char DAT_08bc0414[]; /* "gui/popit/static_icons/gameplay_score_board.meta.biff" */
}

/* A picture by the hash of its path, with its variant. */
struct Picture {
    int hash;
    int variant;
    int unk_08;

    Picture(const char *path, int variant = -1) : hash(FUN_08a9d790(TextView(path)))
    {
        ignore(TextView(path));
        this->variant = variant;
        unk_08 = -1;
    }
};

struct StaticIcon {
    int kind;
    Picture picture;
};

float DAT_08bf0df8 = dyn(-3.40282347e+38f);
int DAT_08bf0df4 = dyn(9);
int DAT_08bf0df0 = dyn(13);
int DAT_08bf0dec = dyn(25);
int DAT_08bf0de8 = dyn(6);
int DAT_08bf0de4 = dyn(15);
int DAT_08bf0de0 = dyn(15);

StaticIcon DAT_08bf0d50[] = {
    { 38, Picture(DAT_08bc0290) },
    { 37, Picture(DAT_08bc02c4) },
    { 24, Picture(DAT_08bc02f8, 66) },
    { 25, Picture(DAT_08bc0328, 67) },
    { 27, Picture(DAT_08bc0358, 65) },
    { 43, Picture(DAT_08bc0388, 52) },
    { 41, Picture(DAT_08bc03b4, 52) },
    { 42, Picture(DAT_08bc03e0, 52) },
    { 32, Picture(DAT_08bc0414, 43) },
};

STATIC_HOLDER(Holder_08be83f0, DAT_08be83f0, DAT_08be8430);
STATIC_HOLDER(Holder_08be83e8, DAT_08be83e8, DAT_08be8418);
STATIC_HOLDER(Holder_08be83e0, DAT_08be83e0, DAT_08be8400);
