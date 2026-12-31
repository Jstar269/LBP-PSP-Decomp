/* LBPMATCH module=EBOOT.BIN start=0x089718d8 end=0x08971a00 symbol=FUN_089718d8 lang=c++ cc=gcc404xs-Os rodata=0x08bbd184 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p40, Codex, gpt-6.3-astra; revised in ad1229-prd4/join by Codex GPT-6; reviewed in ad1229-prd2/join, Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/label_context.h"
#include "lbp/rd4d_globals.h"

extern "C" int sceUtilityGetSystemParamInt(int, int *);
extern "C" Rd4dGlobals *FUN_089ecaa8();

static int systemLanguage()
{
    int language = 0;
    sceUtilityGetSystemParamInt(8, &language);
    switch (language) {
    case 0: return 7;
    case 2: return 5;
    case 3: return 3;
    case 4: return 1;
    case 5: return 6;
    case 6: return 9;
    case 7: return 12;
    case 9: return 8;
    case 10:
    case 11: return 16;
    case 8: return 13;
    default:
        FUN_089ecaa8();
        // Fall through to the same result as system language 1.
    case 1:
        return 2;
    }
}

inline LabelContext::LabelContext()
{
    Ref_08971de4 *icon = icons.items;
    int remaining = 163;
    do {
        icon->ptr = 0;
        ++icon;
    } while (--remaining != -1);
    language = systemLanguage();
    boxes_changed = true;
    unk_2a4.ptr = 0;
    unk_2a8.ptr = 0;
    theme = 0;
    unk_2b0 = 0;
    item_metrics = 0;
    screen_info = 0;
    flags = 0;
    for (int i = 0; i < 2; ++i)
        styles[i] = 0;
}

inline void *operator new(unsigned, void *where) { return where; }

extern "C" void FUN_089718d8(LabelContext *owner)
{
    DAT_08be85fc = owner;
    new (owner) LabelContext;
}
