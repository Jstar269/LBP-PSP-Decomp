/* LBPMATCH module=EBOOT.BIN start=0x089f30e8 end=0x089f33d8 symbol=FUN_089f30e8 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/level_panel_089f2150.h"

/* Reads the level that the panel names and puts it at the panel's place. */
extern "C" void FUN_089f30e8(void *, LevelPanel_089f2150 *panel)
{
    LevelPath_089f2150 path(levelOf(panel->getLevel())->level()->name);
    if (levelOf(panel->getLevel())->level()->kind == 6)
        FUN_08a9c860(&path, TextView(DAT_08bdbdd8[FUN_089ea564(1)]), TextView(DAT_08bdbdd8[FUN_089ea564(23)]));
    else
        FUN_08a9c860(&path, TextView(DAT_08bdbdd8[FUN_089ea5c8(1)]), TextView(DAT_08bdbdd8[FUN_089ea5c8(23)]));
    Registry_089f2150 *registry;
    {
        ResourceSlot file(FUN_08aaaa80(DAT_08be84a8, path));
        FUN_089f1a64(26);
        FUN_08a10e38(FUN_08a10f1c());
        registry = FUN_08a50fbc();
        registry->reading = true;
        FUN_08950f34(1);
        FUN_08950f50();
        ChunkCursor_089f2150 cursor;
        levelOf(file)->level()->read(FUN_08953ef8, cursor, 0, 1);
        FUN_08950f58();
    }
    registry->reading = false;
    int id = FUN_0881d0f4(DAT_08be8510, levelOf(panel->getLevel())->level(), panel->place);
    FUN_089f1f18(panel, 0, id);
    FUN_089f19c0(26);
}
