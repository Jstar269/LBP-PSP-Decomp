/* LBPMATCH module=EBOOT.BIN start=0x08a2f27c end=0x08a2f3b4 symbol=FUN_08a2f27c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p19, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: the reference's get() is declared weak, as the copy of a template member is; names and types await human review. */
#include "lbp/motion_player_08a2ee60.h"

extern "C" {
void FUN_08adc81c(MotionTree *tree);
void FUN_08adc754(MotionTree *tree, int channel);
void FUN_08adc834(MotionTree *tree);
void FUN_08adcbe0(MotionTree *tree, int, int, int, int);
void FUN_08adce90(MotionTree *tree);
}

/* Moves the current motion on and has it write its blend tree. */
extern "C" bool FUN_08a2f27c(float amount, MotionPlayer *self)
{
    MotionRef<Motion> &current = self->current;
    if (!current.object)
        return false;
    amount *= self->speed;
    FUN_08a2f144(amount, &self->fades, &current);
    if (current) {
        current->start();
        current->advance(amount);
        FUN_08adc81c(self->tree);
        int channel = current->emit(&self->channels, self->tree);
        FUN_08adc754(self->tree, channel);
        self->channels.release(channel);
        FUN_08adc834(self->tree);
        FUN_08adcbe0(self->tree, 0, 0, 0, 8);
        FUN_08adce90(self->tree);
    }
    return true;
}
