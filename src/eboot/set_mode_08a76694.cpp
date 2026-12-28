/* LBPMATCH module=EBOOT.BIN start=0x08a76694 end=0x08a76778 symbol=FUN_08a76694 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224n1, Gemini 4 Neon, high); exact match verified; names and types await human review. */
struct State_08a76694 {
    char unk_00[16];
    int value, unk_14, mode;
    char unk_1c[40];
    unsigned unk_bits : 9;
    bool flag_9 : 1;
    bool flag_10 : 1;
    unsigned rest_bits : 21;
};
struct Provider_08a76694;
struct ProviderTable_08a76694 {
    void *slots[35];
    State_08a76694 *(*get)(Provider_08a76694 *);
};
struct Provider_08a76694 { ProviderTable_08a76694 *vt; };
struct Owner_08a76694;
struct OwnerTable_08a76694 {
    void *slots[67];
    void (*update)(Owner_08a76694 *);
    void (*finish)(Owner_08a76694 *);
};
struct Owner_08a76694 {
    OwnerTable_08a76694 *vt;
    char unk_04[396];
    Provider_08a76694 *provider;
};
extern "C" void FUN_08a76694(Owner_08a76694 *self, int value)
{
    Provider_08a76694 *provider = self->provider;
    if (!provider) return;
    State_08a76694 *state = provider->vt->get(provider);
    state->value = value;
    if (value)
        state->mode = 1;
    else if (state->flag_9 || state->flag_10)
        state->mode = 2;
    else
        state->mode = 0;
    self->vt->update(self);
    self->vt->finish(self);
}
