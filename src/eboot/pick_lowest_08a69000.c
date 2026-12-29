/* LBPMATCH module=EBOOT.BIN start=0x08a69000 end=0x08a6908c symbol=FUN_08a69000 lang=c99 cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6), revised by the lane's reader (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Candidate_08a69000 {
    char unk_00[632];
    float unk_278;
    int unk_27c;
    int kind;
};
struct Chooser_08a69000 {
    struct Candidate_08a69000 **first;
    struct Candidate_08a69000 **last;
    int unk_08;
    unsigned char has_kind2;
    struct Candidate_08a69000 *lowest;
};

void FUN_08a69000(struct Chooser_08a69000 *self)
{
    struct Candidate_08a69000 **it = self->first;
    struct Candidate_08a69000 **end = self->last;
    int none = 1;
    float best = 0.0f;
    self->has_kind2 = 0;
    self->lowest = 0;
    for (; it != end; ++it) {
        struct Candidate_08a69000 *item = *it;
        if (item->kind == 1) {
            if (none) {
                none = 0;
                self->lowest = item;
                best = item->unk_278;
            } else if (item->unk_278 < best) {
                self->lowest = item;
                best = item->unk_278;
            }
        } else if (item->kind == 2)
            self->has_kind2 = 1;
    }
}
