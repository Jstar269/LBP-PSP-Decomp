/* LBPMATCH module=EBOOT.BIN start=0x08916680 end=0x08916824 symbol=FUN_08916680 lang=c++ cc=gcc404xs-Os rodata=0x08bb6648 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b07, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; MATCH-PENDING matching idiom: short fields copied to unsigned short locals; names and types await human review. */
#include "lbp/crossfader_089162d8.h"

extern "C" {
    void FUN_08918154(XFadeSystem *, FadeBank_089162d8 *, int, const char *name, int, short, short, int, int, int,
                      int *voice);
    void FUN_08918190(XFadeSystem *, FadeBank_089162d8 *, int index, short, short, short, int, int, int, int *voice);
}

/* Start the sound of one element of a handle. */
extern "C" void FUN_08916680(XFadeSystem *system, int handle, int element_index, int index)
{
    FadeHandle_089162d8 *entry = &DAT_08bef4b4[handle];
    FadeVoice_089162d8 *voice = &entry->voices[element_index];
    FadeElement_089162d8 *element = entry->file->elements[element_index];
    switch (element->source) {
    case 0:
        if (element->name[0]) {
            voice->voice = -1;
            voice->unk_34 = -2;
            FadeBank_089162d8 *bank = 0;
            if (!element->no_bank)
                bank = entry->bank;
            FUN_08918154(system, bank, 0, element->name, voice->unk_0a, voice->unk_10, voice->unk_14, voice->unk_28, 0, 0,
                         &voice->voice);
        } else {
            FadeBank_089162d8 *bank = entry->bank;
            unsigned short a = voice->unk_0a, b = voice->unk_10, c = voice->unk_14;
            int d = voice->unk_28;
            int *out = &voice->voice;
            if (index < 0)
                index = element->index;
            voice->voice = -1;
            voice->unk_34 = -2;
            FUN_08918190(system, bank, index, a, b, c, d, 0, 0, out);
        }
        break;
    case 1:
        if (DAT_08bef4bc) {
            void *argument = DAT_08bef4b8;
            int sound = element->index;
            short a = voice->unk_0a, b = voice->unk_10, c = voice->unk_14;
            int d = voice->unk_28;
            voice->voice = -1;
            voice->unk_34 = -2;
            DAT_08bef4bc(handle, sound, element->name, a, b, c, d, 0, 0, &voice->voice, argument);
        } else {
            system->report("Attempt to start a stream, but not callback is registered\n");
        }
        break;
    }
}
