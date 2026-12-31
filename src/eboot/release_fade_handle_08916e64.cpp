/* LBPMATCH module=EBOOT.BIN start=0x08916e64 end=0x08916ffc symbol=FUN_08916e64 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b07, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/crossfader_089162d8.h"

extern "C" {
    void FUN_08918144(XFadeSystem *);
    void FUN_0891814c(XFadeSystem *, int voice);
    void FUN_08916824(XFadeSystem *, int trigger);
}

/* Stop what a handle plays and the triggers that work on its controllers. */
extern "C" void FUN_08916e64(XFadeSystem *system, int handle)
{
    for (int i = 0; i < DAT_08bef4b4[handle].file->element_count; ++i) {
        FadeHandle_089162d8 *entry = &DAT_08bef4b4[handle];
        entry->voices[i].playing = 0;
        if (entry->voices[i].voice) {
            if (entry->voices[i].voice == -1 || entry->voices[i].unk_34 == -1)
                FUN_08918144(system);
            FadeVoice_089162d8 *voice = &DAT_08bef4b4[handle].voices[i];
            FadeElement_089162d8 *element = DAT_08bef4b4[handle].file->elements[i];
            switch (element->source) {
            case 0:
            case 1:
                FUN_0891814c(system, voice->voice);
                break;
            }
            voice->voice = 0;
        }
    }
    for (int i = 0; i < DAT_08bef4b4[handle].file->control_count; ++i)
        for (int j = 0; j < DAT_08bef4c8; ++j)
            if (DAT_08bef4cc[j].active && DAT_08bef4cc[j].state == &DAT_08bef4b4[handle].states[i])
                FUN_08916824(system, j);
}
