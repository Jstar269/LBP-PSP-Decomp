/* LBPMATCH module=EBOOT.BIN start=0x089a5d78 end=0x089a5eb0 symbol=FUN_089a5d78 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m17, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
struct Trigger_089a5d78 {
    char unk_00[149];
    unsigned char disabled;
};
struct Property_089a5d78 {
    unsigned id;
    int value;
    int unk_08[2];
    int target;
};
struct PropertyAccess_089a5d78 {
    Trigger_089a5d78 *object;
    bool set;
};
extern "C" {
    unsigned FUN_08a826f0(Trigger_089a5d78 *);
    void FUN_08a826fc(Trigger_089a5d78 *, bool);
    void FUN_089a55dc(PropertyAccess_089a5d78 *, int *target, int *value, int slot);
}

extern "C" void FUN_089a5d78(Trigger_089a5d78 *object, Property_089a5d78 *property, int mode)
{
    if (mode == 2)
        return;
    PropertyAccess_089a5d78 access;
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
            FUN_08a826fc(object, property->value == 1);
        else
            property->value = FUN_08a826f0(object) != 0;
        break;
    case 31001:
        FUN_089a55dc(&access, &property->target, &property->value, 0);
        break;
    case 32001:
        FUN_089a55dc(&access, &property->target, &property->value, 3);
        break;
    case 33001:
        FUN_089a55dc(&access, &property->target, &property->value, 6);
        break;
    }
}
// near miss: 8 words, the same cause as 0x089a5eb0: the copy of the mode in s0 against a1.
// near miss from lane ad1227-m17 (unreviewed)
