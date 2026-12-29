/* LBPMATCH module=EBOOT.BIN start=0x08a1dd70 end=0x08a1def0 symbol=FUN_08a1dd70 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m19, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/model_data_08a1d514.h"

struct Matrix_08a1dd70 {
    float m[16];
    Matrix_08a1dd70() {}
};
struct ModelInstance_08a1dd70 {
    void **vtable;
    int refs;
    void *unk_08;
    Matrix_08a1dd70 *matrices;
    int **mesh_words;               /* one pointer per mesh, the words follow in the same block */
};
extern void *DAT_08bc3858[];
extern "C" void *FUN_08ae12a4(void *payload, void *arg);

extern "C" void FUN_08a1dd70(ModelInstance_08a1dd70 *self, ModelData *model)
{
    self->refs = 1;
    self->vtable = DAT_08bc3858;
    self->unk_08 = 0;
    self->matrices = 0;
    self->mesh_words = 0;
    if (model->matrix_count)
        self->matrices = new Matrix_08a1dd70[model->matrix_count];
    if (model->unk_04.ptr && model->unk_04.ptr->payload)
        self->unk_08 = FUN_08ae12a4(model->unk_04.ptr->payload, 0);

    int count = model->mesh_count;
    int bytes = 0;
    for (int i = 0; i < count; i++) {
        int n = model->meshes[i].word_count;
        int next = n * sizeof(int) + bytes;
        if (n)
            bytes = next;
    }
    if (bytes)
        bytes += count * sizeof(int *);
    if (bytes) {
        char *block = new char[bytes];
        self->mesh_words = (int **)block;
        int **row = self->mesh_words;
        int *words = (int *)(row + count);
        for (int i = 0; i < count; i++) {
            int n = model->meshes[i].word_count;
            if (n) {
                row[i] = words;
                words += n;
                for (int j = 0; j < n; j++)
                    row[i][j] = 0;
            } else {
                row[i] = 0;
            }
        }
    }
}
// Differs in 56 words (94/96): retail selects the size with movn and has another block layout; ours branches.
// near miss from lane ad1227-m19 (unreviewed)
