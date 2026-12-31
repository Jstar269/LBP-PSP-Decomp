/* LBPMATCH module=EBOOT.BIN start=0x089162d8 end=0x08916680 symbol=_ZN11XFadeSystem13AddCrossFaderEP17FadeFile_089162d8P17FadeBank_089162d8 lang=c++ cc=gcc404xs-Os lits=pool rodata=0x08bb6430 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b07, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/crossfader_089162d8.h"

/* A pointer of a loaded file starts as an offset from the file. */
template <class T>
static inline void relocate(FadeFile_089162d8 *file, T *&pointer)
{
    pointer = reinterpret_cast<T *>(reinterpret_cast<char *>(file) + reinterpret_cast<int>(pointer));
}

/* XFadeSystem::AddCrossFader: the handle of the file, or -1. */
int XFadeSystem::AddCrossFader(FadeFile_089162d8 *file, FadeBank_089162d8 *bank)
{
    if (file->magic != 0x58444658) {
        report("XFadeSystem::AddCrossFader: Not a crossfader file\n");
        return -1;
    }
    if ((file->version & 0xffffff) != 0x60000) {
        report("XFadeSystem::AddCrossFader: Incorrect Crossfader file version\n");
        return -1;
    }
    int platform = file->version >> 24;
    if (platform == 1) {
        report("XFadeSystem::AddCrossFader: Incorrect target platform in data.\n");
        return -1;
    } else if (platform == 2) {
        report("XFadeSystem::AddCrossFader: Incorrect target platform in data.\n");
        return -1;
    } else if (platform != 0) {
        report("XFadeSystem::AddCrossFader: Incorrect target platform in data.\n");
        return -1;
    }
    if (file->element_count > DAT_08bef4d4) {
        report("XFadeSystem::AddCrossFader: Crossfader file requires system to be initted with a higher maxElementsPerHandle (%d)\n",
                       file->element_count);
        return -1;
    }
    if (file->control_count > DAT_08bef4e0) {
        report("XFadeSystem::AddCrossFader: Crossfader file requires system to be initted with a higher maxControllerPerHandle (%d)\n",
                       file->control_count);
        return -1;
    }
    if (!file->relocated) {
        relocate(file, file->controls);
        for (int i = 0; i < file->control_count; ++i)
            relocate(file, file->controls[i].curve);
        relocate(file, file->elements);
        for (int i = 0; i < file->element_count; ++i) {
            relocate(file, file->elements[i]);
            FadeElement_089162d8 *element = file->elements[i];
            if (element->data_type == 0) {
                relocate(file, element->curves[0]);
                relocate(file, element->curves[1]);
            } else if (element->data_type == 1) {
                relocate(file, element->ranges[0]);
                relocate(file, element->ranges[1]);
            } else {
                report("XFadeSystem::AddCrossFader: Unknown data type found in xfader element %d\n", i);
                return -1;
            }
        }
        file->relocated = 1;
    }
    for (int handle = 0; handle < DAT_08bef4d0; ++handle) {
        FadeHandle_089162d8 *entry = &DAT_08bef4b4[handle];
        if (!entry->file) {
            entry->file = file;
            entry->bank = bank;
            for (int i = 0; i < file->control_count; ++i) {
                entry->states[i].unk_3c = 0;
                entry->states[i].unk_40 = 0;
                entry->states[i].unk_39 = 0;
                entry->states[i].unk_48 = 0;
                entry->states[i].unk_04 = 0;
                entry->states[i].unk_00 = 0;
                entry->states[i].unk_08 = 0;
                entry->states[i].unk_0c = 0;
                entry->states[i].unk_10 = 0;
                entry->states[i].unk_14 = 0;
                entry->states[i].unk_3a = -1;
                entry->states[i].unk_18 = 1.0f;
                entry->states[i].unk_30 = 0xffff0000;
                entry->states[i].unk_34 = 0x10000;
            }
            for (int i = 0; i < file->element_count; ++i) {
                entry->voices[i].unk_20 = 0;
                entry->voices[i].unk_04 = 1024;
                entry->voices[i].unk_0e = 1024;
                entry->voices[i].unk_10 = 0;
                entry->voices[i].unk_14 = 0;
                entry->voices[i].unk_06 = 1024;
                entry->voices[i].unk_24 = 0;
                entry->voices[i].unk_28 = 0;
                entry->voices[i].unk_0a = 0;
                entry->voices[i].unk_0c = 0;
                entry->voices[i].voice = 0;
                entry->voices[i].unk_34 = 0;
                entry->voices[i].playing = 0;
                entry->voices[i].unk_01 = 0;
                entry->voices[i].unk_08 = -10000;
                entry->voices[i].unk_2c = -10000;
                entry->voices[i].unk_16 = -10000;
                entry->voices[i].unk_12 = -10000;
                for (int j = 0; j < 4; ++j) {
                    entry->voices[i].unk_1c[j] = -1;
                    entry->voices[i].unk_18[j] = -1;
                }
                entry->voices[i].unk_02 = 0;
                entry->voices[i].unk_03 = 0;
            }
            return handle;
        }
    }
    report("XFadeSystem::AddCrossFader: Out of handles\n");
    return -1;
}
