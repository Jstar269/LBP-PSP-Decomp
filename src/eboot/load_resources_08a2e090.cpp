/* LBPMATCH module=EBOOT.BIN start=0x08a2e090 end=0x08a2e46c symbol=FUN_08a2e090 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vc, GPT-6.3 Astra), after src/eboot/assign_resources_08a4ab9c.cpp; exact match verified; names and types await human review. */
#include "lbp/draw_resource_set.h"

inline void *&resource_manager()
{
    static void *manager;
    return manager;
}

extern "C" {
    void *FUN_08adb810(int, int, int, int);
    void FUN_08a2da88(void *);
    void FUN_08a2d7f0();
    extern const char DAT_08bc3d14[];
    void FUN_0894a680(void *, int, int, void (*)(), const char *, int);
    extern const char DAT_08bb39f4[], DAT_08bb3a24[], DAT_08bb3a50[], DAT_08bb3a78[], DAT_08bb3aa0[], DAT_08bb3ac4[], DAT_08bb3ae8[];
}

extern "C" void FUN_08a2e090()
{
    FUN_08a2da88(FUN_08adb810(620, 16, 0, 0));
    DrawResourceSet *set = DAT_08bee648;
    FUN_0894a680(set, 29, 1, FUN_08a2d7f0, DAT_08bc3d14, 0);
    set->slots[0] = FUN_08aaab30(resource_manager(), DAT_08bb39f4);
    set->slots[1] = FUN_08aaab30(resource_manager(), DAT_08bb3a24);
    set->slots[2] = FUN_08aaab30(resource_manager(), DAT_08bb3a50);
    set->slots[3] = FUN_08aaab30(resource_manager(), DAT_08bb3a78);
    set->slots[4] = FUN_08aaab30(resource_manager(), DAT_08bb3aa0);
    set->slots[5] = FUN_08aaab30(resource_manager(), DAT_08bb3ac4);
    set->slots[6] = FUN_08aaab30(resource_manager(), DAT_08bb3ae8);
}
