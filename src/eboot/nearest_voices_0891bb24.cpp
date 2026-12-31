/* LBPMATCH module=EBOOT.BIN start=0x0891bb24 end=0x0891bd70 symbol=FUN_0891bb24 lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v25, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/camera_0880f498.h"
#include "lbp/rd3b_list.h"

struct VoiceSource_0891bb24 {
    char pad_00[16];
    V4 position;
    bool playing, wanted;
    int type;
    char pad_28[12];
    int unk_34;
};

struct VoiceEntry_0891bb24 : ListLink {
    VoiceSource_0891bb24 *source;
};

static inline void choose(VoiceSource_0891bb24 *source, float distance,
                          VoiceSource_0891bb24 *&chosen, float &best)
{
    if (distance < 4.0f && source->unk_34 >= 3) {
        if (chosen)
            chosen->wanted = false;
        best = distance;
        chosen = source;
        source->wanted = true;
    }
}

extern "C" void FUN_0891bb24(ListLink *head)
{
    if (!DAT_08bf6c5c)
        return;

    V4 listener = point2(DAT_08bf6c5c->rows[3]);
    float first = 100.0f, other = 100.0f;
    VoiceSource_0891bb24 *a = 0, *b = 0;
    for (ListLink *it = head->next; it != head; it = it->next) {
        VoiceSource_0891bb24 *source = static_cast<VoiceEntry_0891bb24 *>(it)->source;
        source->wanted = false;
        V4 delta = point2(sub2(listener, source->position));
        float d = value(VFPU(vdot_p)(delta, delta));
        if (source->type == 1) {
            if (d < first - 0.05f)
                choose(source, d, a, first);
        } else if (d < other - 0.05f)
            choose(source, d, b, other);
    }

    float nextFirst = 100.0f, nextOther = 100.0f;
    a = b = 0;
    for (ListLink *it = head->next; it != head; it = it->next) {
        VoiceSource_0891bb24 *source = static_cast<VoiceEntry_0891bb24 *>(it)->source;
        if (source->wanted)
            continue;
        V4 delta = point2(sub2(listener, source->position));
        float d = value(VFPU(vdot_p)(delta, delta));
        if (source->type == 1) {
            if (d < nextFirst - 0.05f && d > first + 0.05f)
                choose(source, d, a, nextFirst);
        } else if (d < nextOther - 0.05f && d > other + 0.05f)
            choose(source, d, b, nextOther);
    }
}
