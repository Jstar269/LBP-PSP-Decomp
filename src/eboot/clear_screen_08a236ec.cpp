/* LBPMATCH module=EBOOT.BIN start=0x08a236ec end=0x08a23810 symbol=FUN_08a236ec lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m12, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/rd4a_gecmd.h"
extern "C" {
    extern CmdList *DAT_08bdc188;
    extern bool DAT_08bf6154, DAT_08bf6155, DAT_08bf6156;
    void FUN_08af3bc8(unsigned *);
    void FUN_08af3de0(unsigned);
    void FUN_08af3e04(unsigned);
    void FUN_08af3df4(unsigned);
    void FUN_08af3e14(unsigned);
    unsigned *FUN_08af3b8c(int);
}

/* Clears the chosen buffers: colour, depth, stencil. */
extern "C" void FUN_08a236ec(unsigned colour, unsigned depth, unsigned char stencil, bool clear_colour, bool clear_depth,
                             bool clear_stencil)
{
    FUN_08af3bc8(DAT_08bdc188->cursor);
    if (clear_colour || clear_depth || clear_stencil) {
        unsigned mode = 0;
        if (clear_colour) {
            DAT_08bf6156 = true;
            FUN_08af3de0(colour);
            mode = 1;
        }
        if (clear_depth) {
            DAT_08bf6155 = true;
            FUN_08af3e04(depth);
            mode |= 4;
        }
        if (clear_stencil) {
            DAT_08bf6154 = true;
            FUN_08af3df4(stencil);
            mode |= 2;
        }
        FUN_08af3e14(mode);
        unsigned *end = FUN_08af3b8c(0);
        DAT_08bdc188->cursor = end;
    }
}
