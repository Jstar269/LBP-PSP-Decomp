/* LBPMATCH module=EBOOT.BIN start=0x089a5eb0 end=0x089a5fbc symbol=FUN_089a5eb0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m17, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
struct Trigger_089a5eb0 {
    char unk_00[149];
    unsigned char disabled;
};
struct Property_089a5eb0 {
    unsigned id;
    int value;
    int unk_08[2];
    int target;
};
struct PropertyAccess_089a5eb0 {
    Trigger_089a5eb0 *object;
    bool set;
};
extern "C" {
    unsigned FUN_08a7f478(Trigger_089a5eb0 *);
    void FUN_08a7f484(Trigger_089a5eb0 *, bool);
    void FUN_089a5804(PropertyAccess_089a5eb0 *, int *target, int *value);
}

extern "C" void FUN_089a5eb0(Trigger_089a5eb0 *object, Property_089a5eb0 *property, int mode)
{
    if (mode == 2)
        return;
    PropertyAccess_089a5eb0 access;
    access.object = object;
    bool set = mode == 0;
    access.set = set;
    switch (property->id) {
    case 27001:
        if (set)
            object->disabled = !(property->value == 1);
        else
            property->value = !object->disabled;
        break;
    case 3001:
    case 9001:
    case 30001:
    case 36001:
        if (set)
            FUN_08a7f484(object, property->value == 1);
        else
            property->value = FUN_08a7f478(object) != 0;
        break;
    case 11001:
    case 18001:
    case 35001:
        FUN_089a5804(&access, &property->target, &property->value);
        break;
    }
}
// near miss: 2 words: after the test `mode == 2` retail goes on with the copy in s0, this source with a1.
// Ruled out: switch, const, unsigned, access constructor or aggregate, gcc402t/402x/404x/404xsg/410 -Os, 404xs -O1 and -O2.
// near miss from lane ad1227-m17 (unreviewed)
