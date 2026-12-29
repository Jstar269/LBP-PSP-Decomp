/* LBPMATCH module=EBOOT.BIN start=0x08aa3594 end=0x08aa38d4 symbol=FUN_08aa3594 lang=c++ cc=gcc404xs-O3 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b24, Claude Code, claude-opus-5-6); draft, NEVER COMPILED, NOT exact; names and types await human review. */
#include "lbp/mip_file_08aa3594.h"
#include "lbp/text_concat.h"

extern "C" {
    TextView FUN_08a9d648(const TextView &text, const TextView &mark);
    TextView FUN_08a9d6a8(const TextView &text, const TextView &mark);
    Text *FUN_08a9c5b0(Text *to, const Text *from);
    Text *FUN_08a9c604(Text *to, const TextView &added);
    SlotResource *FUN_08aaaa80(void *manager, const Text *name);
    int FUN_08ba0868(char *to, unsigned size, const char *format, ...);
}
inline TextView beforeLast(const TextView &text, char mark) { return FUN_08a9d648(text, TextView(&mark, 1)); }
inline TextView afterLast(const TextView &text, char mark) { return FUN_08a9d6a8(text, TextView(&mark, 1)); }

/* Turns the file's offsets into pointers and asks for the resource of each level: "<path>/<name>.mip" or "<path>/<name>1.mip". */
extern "C" MipFile_08aa3594 *FUN_08aa3594(const TextView *path, MipFile_08aa3594 *file)
{
    TextView view = *path;
    file->unk_18 += reinterpret_cast<int>(file);
    file->unk_1c += reinterpret_cast<int>(file);
    file->unk_20 += reinterpret_cast<int>(file);
    Text whole(view);
    Text name(view);
    for (unsigned i = 0; i < file->levels; ++i) {
        Text joined(beforeLast(whole, '.') + TextView("/") + beforeLast(afterLast(whole, '/'), '.'));
        FUN_08a9c5b0(&name, &joined);
        if (file->levels == 1) {
            FUN_08a9c604(&name, TextView(".mip"));
        } else {
            char ending[8];
            FUN_08ba0868(ending, sizeof(ending), "%d.mip", i + 1);
            FUN_08a9c604(&name, TextView(ending));
        }
        file->images[i] = ResourceSlot(FUN_08aaaa80(DAT_08be84a8, &name));
    }
    return file;
}

// needs wip/mip_file_08aa3594.h in include/lbp/, and in Text (include/lbp/text_concat.h) the constructor from a TextView: explicit Text(const TextView &from) { FUN_08a9c304(this, from); }
// near miss from lane ad1227-b24 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet
