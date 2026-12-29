/* LBPMATCH module=EBOOT.BIN start=0x08913a1c end=0x08913ba8 symbol=FUN_08913a1c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m16, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/audio_manager_0891382c.h"

static inline void stop(SoundCue *cue)
{
    if (cue->playing) {
        FUN_08913e58(FUN_08914a7c(), cue->handle);
        cue->handle = 0;
        cue->playing = false;
    }
}
static inline void clear(SoundCue *cue)
{
    ListLink *list = &cue->resources;
    if (list->next != list) {
        stop(cue);
        CueResourceNode *node = static_cast<CueResourceNode *>(list->next);
        while (node != list) {
            CueResourceNode *next = static_cast<CueResourceNode *>(node->next);
            node->resource.~ResourceSlot();
            FUN_08adbc24(game_heap(), node, sizeof(*node));
            node = next;
        }
        list->next = list;
        list->prev = list;
    }
}

extern "C" void FUN_08913a1c(SoundCue *cue, const char *path)
{
    stop(cue);
    clear(cue);
    ResourceSlot resource(FUN_08aaab30(resource_manager(), path));
    pushResource(&cue->resources, resource);
}
