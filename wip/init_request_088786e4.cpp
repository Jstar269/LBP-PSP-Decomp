/* LBPMATCH module=EBOOT.BIN start=0x088786e4 end=0x08878754 symbol=FUN_088786e4 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p12, Codex, gpt-6.3-astra); near miss, NOT exact; names and types await human review. */
struct Request_088786e4 {
    const void *vtable;
    char pad_04[8];
    int kind;
    char pad_10[8];
    int key;
    char pad_1c[20];
    int unk_30, unk_34, unk_38, unk_3c;
    int unk_40, unk_44, unk_48, unk_4c;
};
extern char DAT_08bb0758[];
extern "C" void FUN_0886e018(Request_088786e4 *, int);

extern "C" void FUN_088786e4(Request_088786e4 *self, const int *key)
{
    FUN_0886e018(self, 4);
    self->unk_40 = 0;
    self->unk_48 = 0;
    self->unk_4c = 0;
    self->key = *key;
    self->kind = 2;
    self->unk_30 = 0;
    self->unk_34 = 0;
    self->unk_38 = 0;
    self->unk_3c = 0;
    self->unk_44 = 0;
    self->vtable = DAT_08bb0758;
}

// The kind and vtable stores compete with the key load. Store permutations, field types, a one-word key
// and real derived constructors did not close the schedule.
// near miss from lane ad1229-p12 (unreviewed)
