/* LBPMATCH module=EBOOT.BIN start=0x08a3e6cc end=0x08a3e73c symbol=FUN_08a3e6cc lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p19, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* The class with virtual tables 0x08bc4bf8 and 0x08bc4d30, as its constructor fills it. */
struct TurnPart_08a3e6cc {
    void **vtable;
    char unk_04[584];
    void **vtable2;
    int unk_250;
    unsigned char unk_254;
    int unk_258;
    int unk_25c;
    float unk_260;
    int unk_264;
    int unk_268;
    int unk_26c;
};
extern void *DAT_08bc4bf8[], *DAT_08bc4d30[];
extern const float DAT_08bc4d74;
extern void FUN_08a6b124(struct TurnPart_08a3e6cc *self, int, int, int, int);

void FUN_08a3e6cc(struct TurnPart_08a3e6cc *self, int first, int second, int third)
{
    FUN_08a6b124(self, first, second, 1, third);
    self->vtable2 = DAT_08bc4d30;
    self->unk_250 = -1;
    self->unk_260 = DAT_08bc4d74;
    self->unk_26c = 0;
    self->unk_254 = 0;
    self->unk_258 = 0;
    self->unk_25c = 0;
    self->unk_264 = 0;
    self->unk_268 = 0;
    self->vtable = DAT_08bc4bf8;
}

// near miss, NOT exact: 28/28 words; 8 differ.
// What differs: retail finishes the store of the second virtual table before it loads the first one and the float.
// near miss from lane ad1229-p19 (unreviewed)
