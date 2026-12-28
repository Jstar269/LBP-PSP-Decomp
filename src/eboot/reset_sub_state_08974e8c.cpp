/* LBPMATCH module=EBOOT.BIN start=0x08974e8c end=0x08974ea8 symbol=FUN_08974e8c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane agy1224p1, Gemini 4 Neon, high); exact match verified; names and types await human review. */

struct Sub_08974e8c {
    float unk_00;
    int unk_04;
    bool unk_08;
    void reset(float v)
    {
        unk_00 = v;
        unk_08 = true;
        unk_04 = 0;
    }
};

struct Obj_08974e8c {
    char pad_00[0x10];
    float unk_10;
    Sub_08974e8c sub;
};

extern "C" void FUN_08974e8c(Obj_08974e8c *obj)
{
    obj->sub.reset(obj->unk_10);
}
