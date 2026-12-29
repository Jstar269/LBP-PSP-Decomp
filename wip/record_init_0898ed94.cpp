/* LBPMATCH module=EBOOT.BIN start=0x0898ed94 end=0x0898edf0 symbol=FUN_0898ed94 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s07, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
struct Range_0898ed94 {
    int first, second;
};
struct Owners_0898ed94 {
    void *first, *second;
};
struct Values_0898ed94 {
    Range_0898ed94 ranges[4];
};
struct Record_0898ed94 {
    Range_0898ed94 ranges[4];
    Owners_0898ed94 owners;
};

extern "C" void FUN_0898ed94(Record_0898ed94 *self, Values_0898ed94 values, const Owners_0898ed94 &owners)
{
    self->ranges[0] = values.ranges[0];
    self->ranges[1].first = values.ranges[1].first;
    self->ranges[3].first = values.ranges[3].first;
    self->ranges[2] = values.ranges[2];
    self->ranges[1].second = values.ranges[1].second;
    self->ranges[3].second = values.ranges[3].second;
    self->owners.second = owners.second;
    self->owners.first = owners.first;
}
// NEAR (lane ad1227-s07).
// Differs: only the middle stores: retail writes ranges[1..3].first in order, then ranges[1..3].second; here ranges[2] is copied as a whole.
// Ruled out: all first-then-second member orders (they lose the unused 32-byte frame and give 21 words), whole copies of every subset tried, int and pointer owner pairs. The three-range sister 08aa4488 is exact with the plain first/second order.
// near miss from lane ad1227-s07 (unreviewed)
