/* LBPMATCH module=EBOOT.BIN start=0x089717a0 end=0x089718d8 symbol=FUN_089717a0 lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m17, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/text_concat.h"

struct Resources_089717a0 {
    char unk_00[668];
    int language;
};
struct LanguageNames_089717a0 { const char *folder[17]; };
extern Resources_089717a0 *DAT_08be85fc;
extern const char DAT_08bba888[];   /* "/Global.lng" */
extern const char DAT_08bba894[];   /* "/Frontend.lng" */
extern const LanguageNames_089717a0 DAT_08bbd140;
extern "C" Text *FUN_08a9c604(Text *, const TextView &);

/* The path of a text file of the chosen language: the game's own, or the menus'. */
extern "C" Text FUN_089717a0(void *, int file)
{
    Text path("LAMS/");
    const LanguageNames_089717a0 names = DAT_08bbd140;
    FUN_08a9c604(&path, names.folder[DAT_08be85fc->language]);
    switch (file) {
    case 0:
        FUN_08a9c604(&path, DAT_08bba888);
        break;
    case 1:
        FUN_08a9c604(&path, DAT_08bba894);
        break;
    }
    return path;
}
