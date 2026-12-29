/* LBPMATCH module=EBOOT.BIN start=0x089a45ac end=0x089a46d8 symbol=FUN_089a45ac lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Property_089a45ac {
    unsigned id;
    int value;
    float number;
};
struct Part_089a45ac {
    char unk_00[149];
    unsigned char unk_95;
    char unk_96[438];
    float unk_24c;
    float level;
    unsigned char on;

    void set_on(bool value)
    {
        on = value;
        level = value ? 1.0f : 0.0f;
    }
};

/* Reads (mode 1) or writes (mode 0) one property of a part. */
extern "C" void FUN_089a45ac(Part_089a45ac *part, Property_089a45ac *property, int mode)
{
    if (mode == 2)
        return;
    bool set = mode == 0;
    switch (property->id) {
    case 27001:
        if (set)
            part->unk_95 = property->value != 1;
        else
            property->value = part->unk_95 == 0;
        break;
    case 4004:
    case 6001:
    case 10008:
    case 29001:
        if (set)
            part->unk_24c = property->number;
        else
            property->number = part->unk_24c;
        break;
    case 3001:
    case 9001:
    case 30001:
        if (set)
            part->set_on(property->value == 1);
        else
            property->value = part->on != 0;
        break;
    case 36001:
        if (set)
            part->set_on(property->value == 1);
        else
            property->value = part->on != 0;
        break;
    }
}
