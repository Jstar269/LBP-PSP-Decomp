/* LBPMATCH module=EBOOT.BIN start=0x088e1b10 end=0x088e1bf8 symbol=FUN_088e1b10 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m03, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/selection_manager.h"
extern "C" int strcmp(const char *a, const char *b);
struct Cost_088e1b10 {
    int kind;
    bool per_player;
    unsigned int unit;
    unsigned int count;
    unsigned int limit;
};

extern "C" bool FUN_088e1b10(Cost_088e1b10 *self, Profile_088e1b10 *profile)
{
    if (self->per_player) {
        if (profile) {
            Profile_088e1b10 *current = DAT_08beed14->unk_1c4;
            if (strcmp(profile->name.text, current->name.text) == 0)
                profile = current;
        }
        if (self->kind == 16)
            return profile && profile->count > self->unit * self->count;
        else if (self->kind == 17)
            return profile && profile->unk_3c > self->unit * self->count;
        else
            return !(self->limit < self->count);
    }
    return self->unit * self->count < self->limit;
}
