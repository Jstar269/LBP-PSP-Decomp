/* LBPMATCH module=EBOOT.BIN start=0x08a111ec end=0x08a112e8 symbol=FUN_08a111ec lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m11, Claude Code, claude-opus-5-6); near miss, NOT exact, see the lines at the end; names and types await human review. */
struct JointFlags_08a111ec {
    unsigned unk_0 : 2;
    unsigned unk_2 : 1;
    unsigned unk_3 : 1;
    unsigned unk_4 : 1;
    unsigned unk_5 : 1;
    unsigned unk_6 : 3;
    bool unk_9 : 1;
    unsigned unk_10 : 22;
};

struct Joint_08a111ec {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void update(float seconds);
    virtual void s4();
    virtual void s5(float seconds);

    int unk_04[24];
    JointFlags_08a111ec flags;

    bool off() const { return flags.unk_2 | flags.unk_4 | flags.unk_5; }
    bool on() const { return flags.unk_9; }
};

struct JointList_08a111ec {
    int kind;
    Joint_08a111ec **begin;
    Joint_08a111ec **end;
};

struct World_08a111ec {
    int unk_0000[2052];
    JointList_08a111ec joints[4];
    int unk_2040[12];
    bool unk_2070;
};

extern "C" void FUN_08a111ec(World_08a111ec *world, float seconds)
{
    for (int i = 0; i < 4; ++i) {
        JointList_08a111ec &list = world->joints[i];
        for (Joint_08a111ec **it = list.begin; it != list.end; ++it) {
            Joint_08a111ec *joint = *it;
            if (joint->off())
                continue;
            if (!joint->on())
                continue;
            if (world->unk_2070)
                joint->s5(seconds);
            else
                joint->update(seconds);
        }
    }
}
// near miss: 9 words. What differs: the end of the list is in v0 in retail and in a3 in ours, with the operands of the comparisons the other way round.
// Ruled out: reference to the list, atEnd(), both orders of !=, int and bool results. Slot 5 takes the float too: $f12 is set before the branch, for both calls.
// near miss from lane ad1227-m11 (unreviewed)
