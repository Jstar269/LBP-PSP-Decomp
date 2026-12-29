/* LBPMATCH module=EBOOT.BIN start=0x08a2dd04 end=0x08a2df98 symbol=FUN_08a2dd04 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p19, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/draw_resource_set.h"
#include "lbp/rd4a_gecmd.h"

/* Draws a resource as a quad from its centre and two half axes. */
extern "C" void FUN_08a2d164(ResourceSlot resource, CmdList *list, unsigned colour, float x, float y, float ax, float ay, float bx, float by);
extern "C" void FUN_08a2dbac(ResourceSlot resource, CmdList *list, unsigned colour, float x, float y, float turn, float speed, float scale);

extern "C" void FUN_08a2dd04(CmdList *list)
{
    DrawResourceSet *set = DAT_08bee648;
    if (set) {
        FUN_08a2d164(set->slots[1].ptr, list, 0xffffffff, 240.0f, 136.0f, 240.0f, 0.0f, 0.0f, -136.0f);
        FUN_08a2dbac(set->slots[3].ptr, list, 0xff00b9f6, 239.0f, 126.0f, set->scale, 0.02f, 1.40625f);
        FUN_08a2d164(set->slots[2].ptr, list, 0xffffffff, 240.0f, 138.0f, 110.0f, 0.0f, 0.0f, -26.0f);
        FUN_08a2d164(set->slots[1].ptr, list, 0xffffffff, 240.0f, 218.0f, 240.0f, 0.0f, 0.0f, -56.0f);
        FUN_08a2d164(set->slots[6].ptr, list, 0xffffffff, 240.0f, 92.0f, 24.0f, 0.0f, 0.0f, -24.0f);
    }
}
