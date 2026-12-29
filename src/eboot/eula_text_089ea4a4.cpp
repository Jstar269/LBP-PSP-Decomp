/* LBPMATCH module=EBOOT.BIN start=0x089ea4a4 end=0x089ea564 symbol=FUN_089ea4a4 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/text_concat.h"
#include "lbp/loaded_ref_089ea4a4.h"

extern "C" const char *DAT_08bdbe2c;
extern "C" void FUN_08a9cf68(Text *text, const char *format, ...);
extern "C" void FUN_08aaa9a0(Text *path);
extern "C" SlotResource *FUN_08aaaa80(void *manager, const Text &path);
struct TextData_089ea4a4;
extern "C" void *FUN_0891d6e4(TextData_089ea4a4 *data);

extern "C" void *FUN_089ea4a4(int part, const char *language)
{
    Text path;
    FUN_08a9cf68(&path, "FrontEnd/eulas/%s/%d%s", language, part, DAT_08bdbe2c);
    FUN_08aaa9a0(&path);
    LoadedRef_089ea4a4<TextData_089ea4a4> resource(FUN_08aaaa80(DAT_08be84a8, path));
    return FUN_0891d6e4(resource.data());
}
