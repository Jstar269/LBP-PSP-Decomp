/* LBPMATCH module=EBOOT.BIN start=0x089737c8 end=0x089739c0 symbol=FUN_089737c8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b03, Antigravity, Gemini 4 Helium, and Claude Opus 5.6); exact match verified; names and types await human review. */

/* A heap array and two halfwords that are zeroed with it. */
struct OwnedArray_089737c8 {
    char *data;
    short unk_04;
    short unk_06;

    void clear()
    {
        delete[] data;
        data = 0;
        unk_04 = 0;
        unk_06 = 0;
    }
};

/* The object FUN_089739c0 tears down: it frees these arrays, then releases the object at +0x18. */
struct ArrayOwner_089737c8 {
    char unk_00[40];
    OwnedArray_089737c8 array_28;
    OwnedArray_089737c8 array_30;
    OwnedArray_089737c8 array_38;
    OwnedArray_089737c8 array_40;
    OwnedArray_089737c8 array_48;
    OwnedArray_089737c8 array_50;
    OwnedArray_089737c8 array_58;
    char unk_60[8];
    OwnedArray_089737c8 array_68;
    OwnedArray_089737c8 array_70;
    OwnedArray_089737c8 array_78;
    OwnedArray_089737c8 array_80;
    OwnedArray_089737c8 array_88;
    OwnedArray_089737c8 array_90;
    OwnedArray_089737c8 array_98;
};

extern "C" void FUN_089737c8(ArrayOwner_089737c8 *owner)
{
    owner->array_28.clear();
    owner->array_30.clear();
    owner->array_38.clear();
    owner->array_40.clear();
    owner->array_58.clear();
    owner->array_48.clear();
    owner->array_50.clear();
    owner->array_68.clear();
    owner->array_70.clear();
    owner->array_78.clear();
    owner->array_80.clear();
    owner->array_88.clear();
    owner->array_90.clear();
    owner->array_98.clear();
}
