/* LBPMATCH module=EBOOT.BIN start=0x08a26cac end=0x08a26dc0 symbol=FUN_08a26cac lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m19, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/model_data_08a1d514.h"

struct PartWord_08a26cac {
    unsigned int value;
    PartWord_08a26cac() {}
};
extern "C" void FUN_08a26784(ModelData *model, int, int, unsigned char arg);

/* Draws the model once with the same word in every part, then puts the own words back. */
extern "C" void FUN_08a26cac(ModelData *model, unsigned int color, unsigned char arg)
{
    int count = model->part_count;
    PartWord_08a26cac saved[count];
    for (int i = 0; i < model->part_count; i++) {
        saved[i].value = model->parts[i].unk_18;
        model->parts[i].unk_18 = color;
    }
    FUN_08a26784(model, 0, 0, arg);
    for (int i = 0; i < model->part_count; i++)
        model->parts[i].unk_18 = saved[i].value;
}
// Differs in 43 words (68/69): retail computes the address of the saved colour from the index in each round; ours keeps a pointer. Compare order also differs.
// near miss from lane ad1227-m19 (unreviewed)
