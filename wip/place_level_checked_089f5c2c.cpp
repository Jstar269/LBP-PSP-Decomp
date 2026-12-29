/* LBPMATCH module=EBOOT.BIN start=0x089f5c2c end=0x089f5f9c symbol=FUN_089f5c2c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b09, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/level_panel_089f2150.h"

struct PlacedObject_089f5c2c {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void remove(int now);
};

extern "C" {
    bool FUN_08805688(int id);
    PlacedObject_089f5c2c *FUN_08a52bb8(Registry_089f2150 *registry, const int &id);
}

/* Reads the level that the panel names and puts it at the panel's place; what does not fit is taken out again. */
extern "C" void FUN_089f5c2c(void *, LevelPanel_089f2150 *panel)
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
    {
        int id = FUN_0881d0f4(DAT_08be8510, levelOf(panel->getLevel())->level(), panel->place);
        if (FUN_08805688(id)) {
            FUN_089f50dc(panel, 0, id);
        } else {
            FUN_089f50dc(panel, 1, id);
            FUN_08a52bb8(FUN_08a50fbc(), id)->remove(0);
        }
    }
    FUN_089f19c0(26);
}
// NEAR 218/220 words, 5 aligned, all where the id of the placed level comes back (0x089f5e54):
// retail stores it at once (sw v0,0(sp); mv a0,v0) and reads it back after the release; ours stores it in the delay slot of 0x08805688.
// Tried: id as a struct, class, reference, array, const reference, out parameter, result of an inline helper.
// near miss from lane ad1227-b09 (unreviewed)
