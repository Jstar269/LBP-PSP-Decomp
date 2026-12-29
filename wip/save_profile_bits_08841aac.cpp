/* LBPMATCH module=EBOOT.BIN start=0x08841aac end=0x08841c2c symbol=FUN_08841aac lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p13, Codex, gpt-6.3-astra); near miss, NOT exact; names and types await human review. */
#include "lbp/profile_save_task.h"
#include "lbp/profile_bits_08841aac.h"
#include "lbp/file_service_0883e504.h"
#include "lbp/text_concat.h"

extern const char DAT_08bae0d8[];
extern void *DAT_08be8600;
extern const char *DAT_08bdbdcc;
extern "C" bool FUN_089e53dc(void *);
extern "C" void FUN_089e8098(void *);
extern "C" void FUN_08a9c604(Text *, const TextView &);
extern "C" void FUN_08841590();

extern "C" void FUN_08841aac(Profile_08841aac *profile, int data, int size)
{
    if (!filesReady())
        return;
    if (FUN_089e53dc(DAT_08be8600))
        FUN_089e8098(DAT_08be8600);
    if (profile->dirty) {
        Text path(DAT_08bdbdcc);
        FUN_08a9c604(&path, TextView(DAT_08bae0d8));
        FileTaskRef task;
        FUN_0883b1bc(&task);
        setFilePath(task.p, TextView(path));
        task.p->unk_28 = size;
        task.p->unk_2c = data;
        task.p->callback = FUN_08841590;
        task.p->owner = profile;
        FUN_0893773c(&task);
        profile->dirty = false;
        profile->pending = false;
    }
}

// Near miss. The owned Text is at sp+20 instead of sp+24. Two suffix stores swap order.
// Tested a named suffix, by-value and reference views, task declaration order and the path overload.
// near miss from lane ad1229-p13 (unreviewed)
