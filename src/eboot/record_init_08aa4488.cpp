/* LBPMATCH module=EBOOT.BIN start=0x08aa4488 end=0x08aa44d4 symbol=FUN_08aa4488 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s07, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: the order of the member stores; names and types await human review. */
struct Range_08aa4488 {
    int first, second;
};
struct Owners_08aa4488 {
    void *first, *second;
};
struct Values_08aa4488 {
    Range_08aa4488 ranges[3];
};
struct Record_08aa4488 {
    Range_08aa4488 ranges[3];
    Owners_08aa4488 owners;
};

extern "C" void FUN_08aa4488(Record_08aa4488 *self, Values_08aa4488 values, const Owners_08aa4488 &owners)
{
    self->ranges[0] = values.ranges[0];
    self->ranges[1].first = values.ranges[1].first;
    self->ranges[2].first = values.ranges[2].first;
    self->ranges[1].second = values.ranges[1].second;
    self->ranges[2].second = values.ranges[2].second;
    self->owners.second = owners.second;
    self->owners.first = owners.first;
}
