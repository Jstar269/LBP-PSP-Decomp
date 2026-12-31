/* LBPMATCH module=EBOOT.BIN start=0x08a82f60 end=0x08a83048 symbol=FUN_08a82f60 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p09, Codex, gpt-6.3-astra); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */

#include "lbp/slot_names_08a82908.h"
#include "lbp/resource_text_08a80ad8.h"

extern "C" void FUN_08a82f60(SlotNames *self, int index)
{
    int slot = index % 3;
    Text *alternate = 0;
    Text *primary = 0;
    switch (index / 3) {
    case 0:
        alternate = &self->first_names[slot];
        primary = &self->first_paths[slot];
        break;
    case 1:
        alternate = &self->second_names[slot];
        primary = &self->second_paths[slot];
        break;
    case 2:
        alternate = &self->third_names[slot];
        primary = &self->third_paths[slot];
        break;
    }
    FUN_08a9c6b0(alternate, 1);
    FUN_08a9c6b0(primary, 1);
}
