/* LBPMATCH module=EBOOT.BIN start=0x08a0d5a4 end=0x08a0d758 symbol=FUN_08a0d5a4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* A 96-byte record: a block that is copied whole and members copied one by one (extra_0 twice). */
struct RecordBlock_08a0d5a4 {
    int unk_00[11];
};

struct Record_08a0d5a4 {
    RecordBlock_08a0d5a4 block;
    float unk_2c, unk_30, unk_34;
    int unk_38;
    float unk_3c, unk_40;
    unsigned flag_0 : 1, flag_1 : 1, flag_2 : 1, flag_3 : 1, flag_4 : 1, flag_5 : 1;
    unsigned flag_6 : 1, flag_7 : 1, flag_8 : 1, flag_9 : 1, flag_10 : 1;
    float unk_48, unk_4c, unk_50, unk_54, unk_58;
    unsigned extra_0 : 1, extra_1 : 1;

    Record_08a0d5a4(const Record_08a0d5a4 &other) : block(other.block)
    {
        unk_34 = other.unk_34;
        unk_38 = other.unk_38;
        unk_3c = other.unk_3c;
        flag_0 = other.flag_0;
        flag_1 = other.flag_1;
        unk_48 = other.unk_48;
        unk_2c = other.unk_2c;
        unk_30 = other.unk_30;
        flag_4 = other.flag_4;
        flag_3 = other.flag_3;
        unk_4c = other.unk_4c;
        unk_50 = other.unk_50;
        unk_54 = other.unk_54;
        flag_5 = other.flag_5;
        flag_6 = other.flag_6;
        flag_7 = other.flag_7;
        unk_58 = other.unk_58;
        extra_0 = other.extra_0;
        flag_9 = other.flag_9;
        flag_10 = other.flag_10;
        flag_8 = other.flag_8;
        extra_0 = other.extra_0;
        unk_40 = other.unk_40;
        flag_2 = other.flag_2;
        extra_1 = other.extra_1;
    }
};

/* Makes a copy of a record on the heap. */
extern "C" Record_08a0d5a4 *FUN_08a0d5a4(const Record_08a0d5a4 *self)
{
    return new Record_08a0d5a4(*self);
}
