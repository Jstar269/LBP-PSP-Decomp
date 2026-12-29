/* LBPMATCH module=EBOOT.BIN start=0x08a7fffc end=0x08a8010c symbol=_ZN15MemstickPictureC1EiPK14PictureOptionsi lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m20, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/memstick_picture_08a7fffc.h"

extern "C" void FUN_08a51eb8(Global_08a50fbc *world, int id);

MemstickPicture::MemstickPicture(int parent, const PictureOptions *options, int flags)
    : PictureBase(parent, options, flags), unk_264(0), picture(0), unk_26c(0), unk_270(0), unk_274(0)
{
    unk_260 = options->unk_10;
    unk_27c = options->unk_14;
    target_id = options->target_id;
    if (target_id != -1)
        FUN_08a51eb8(FUN_08a50fbc(), target_id);
    if (options->path)
        FUN_08a9c3ac(&path, TextView(options->path));
    if (options->name)
        FUN_08a9c3ac(&name, TextView(options->name));
}
// near miss: 10 words: retail holds the target id in a0 and stores it before the last load; the text pointer of the first view is stored before the call, ours in its delay slot.
// Ruled out: every order of the three assignments, a local for the target, the assignment taking its view by value.
// near miss from lane ad1227-m20 (unreviewed)
