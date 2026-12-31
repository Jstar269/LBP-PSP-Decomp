/* LBPMATCH module=EBOOT.BIN start=0x08919f38 end=0x0891a0ec symbol=FUN_08919f38 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v20, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/sound_event_08919950.h"
#include "lbp/list_assign_088adcb8.h"

extern "C" {
void FUN_0891bda8(SoundEvent *, int, int, V4, float);
void FUN_0891be2c(SoundEvent *, V4);
void FUN_0891be34(SoundEvent *, float);
void FUN_0891be3c(SoundEvent *, int);
void FUN_08919328(List_088adcb8<SoundEvent *> *, SoundSource *);

void FUN_08919f38(List_088adcb8<SoundEvent *> *events, SoundSource *source, int id, V4 position, float level)
{
    SoundEvent *event = source->event;
    if (!event) {
        event = new SoundEvent;
        FUN_0891bda8(event, id, 0, position, level);
        events->push_back(event);
        event->source = source;
        source->event = event;
        event->unk_3c = true;
    } else if (!event->unk_3c) {
        bool same = event->mode == 0 && event->id == id;
        if (same) {
            if (event->frames_left < 3)
                ++event->frames_left;
            if (event->unk_34 < 3)
                ++event->unk_34;
            FUN_0891be2c(event, position);
            FUN_0891be34(source->event, level);
            FUN_0891be3c(source->event, id);
            source->event->unk_3c = true;
        } else {
            bool other = event->mode == 1 && event->id == id;
            if (other) {
                FUN_0891be2c(event, position);
                FUN_0891be34(source->event, level);
                FUN_0891be3c(source->event, id);
                source->event->unk_3c = true;
            } else {
                FUN_08919328(events, source);
            }
        }
    }
}
}
