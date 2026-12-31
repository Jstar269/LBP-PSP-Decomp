/* LBPMATCH module=EBOOT.BIN start=0x089d2d90 end=0x089d2e08 symbol=FUN_089d2d90 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p36, Antigravity, Gemini 4 Helium); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
struct Obj_089d2d90 {
    char pad_00[0x28];
    unsigned count;
    char pad_2c[4];
    void **items;
};

extern void FUN_0896aeec(void *, void *);

void FUN_089d2d90(struct Obj_089d2d90 *self, void *arg)
{
    if (self->items && self->count) {
        unsigned i = 0;
        while (i < self->count) {
            FUN_0896aeec(self->items[i], arg);
            i++;
        }
    }
}
