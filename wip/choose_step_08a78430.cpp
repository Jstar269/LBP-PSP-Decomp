/* LBPMATCH module=EBOOT.BIN start=0x08a78430 end=0x08a78564 symbol=FUN_08a78430 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m12, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
struct Input_08a78430 {
    char unk_00[176];
    int unk_b0;
    char unk_b4[44];
    int buttons;
};
struct Player_08a78430;
struct PlayerOps_08a78430 {
    void *slots[73];
    bool (*busy)(Player_08a78430 *);
};
struct Player_08a78430 {
    PlayerOps_08a78430 *ops;
    char unk_004[940];
    bool unk_3b0;
    char unk_3b1[656];
    bool unk_641;
    char unk_642[23138];
    int time;
    Input_08a78430 *input;
    int start_time;
    char unk_60b0[32];
    int table_index;
    char unk_60d4[275];
    unsigned char pressed;
    float duration;
    char unk_61ec[8];
    float low, high;
    char unk_61fc[660];
    int flags;
};
extern "C" {
    float FUN_089ece70(int);
    float FUN_089ece58(int);
}
static inline float lesser(float a, float b) { return b < a ? b : a; }
static inline float greater(float a, float b) { return a < b ? b : a; }

extern "C" void FUN_08a78430(Player_08a78430 *self)
{
    self->low = lesser(FUN_089ece70(self->table_index), self->low);
    self->high = greater(FUN_089ece58(self->table_index), self->high);
    self->pressed |= self->input->buttons;
    bool both = (self->pressed & 2) && (self->pressed & 8);
    if (!self->unk_641 && !self->ops->busy(self) && (self->flags & 4) && (self->flags & 1) && !self->unk_3b0 && !both) {
        if (!(self->input->unk_b0 & 1))
            self->duration = 0.16f;
        else
            self->duration = 0.07f;
        self->start_time = self->time;
    }
}
// 76/77 words, one branch: on `flags & 4` retail has a branch-likely past the restore of s1 and the restore in its delay slot;
// here a plain branch goes to the shared restore (all later words are one place off).
// Ruled out: nested tests, early returns, inline helpers and a bitfield for the flags, the tests gathered in one or two bools (about 85 forms, -O2).
// near miss from lane ad1227-m12 (unreviewed)
