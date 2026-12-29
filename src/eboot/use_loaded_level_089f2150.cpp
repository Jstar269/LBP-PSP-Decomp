/* LBPMATCH module=EBOOT.BIN start=0x089f2150 end=0x089f247c symbol=FUN_089f2150 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/level_panel_089f2150.h"

/* A resource was loaded: gives it to the selected object unless it is the file that has the level's name with the other extension. */
extern "C" void FUN_089f2150(const ResourceSlot &loaded, void *message, int, LevelPanel_089f2150 *panel)
{
    if (!loaded.ptr)
        failLevel(panel);
    SelectedResult_089f2150 current = FUN_089ecaa8()->getSelection()->current();
    SelectedCopy_089f2150 selected(current);
    LevelPath_089f2150 path(levelOf(panel->getLevel())->level()->name);
    if (levelOf(panel->getLevel())->level()->kind == 6)
        FUN_08a9c860(&path, TextView(DAT_08bdbdd8[FUN_089ea564(1)]), TextView(DAT_08bdbdd8[FUN_089ea564(23)]));
    else
        FUN_08a9c860(&path, TextView(DAT_08bdbdd8[FUN_089ea5c8(1)]), TextView(DAT_08bdbdd8[FUN_089ea5c8(23)]));
    if (!levelOf(loaded)->isFile(path))
        selected.object->use(loaded, message, 2);
}
