/* LBPMATCH module=EBOOT.BIN start=0x0896ef04 end=0x0896f03c symbol=FUN_0896ef04 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct StageOwner_0896ef04;
struct StageObject_0896ef04 {
    char unk_00[8];
    StageOwner_0896ef04 *owner;
};
struct StageFirst_0896ef04 : StageObject_0896ef04 {};
struct StageSecond_0896ef04 : StageObject_0896ef04 {};
struct StageOwner_0896ef04 {
    char unk_00[16];
    int unk_10;
    int unk_14[3];
    StageFirst_0896ef04 *firsts[3];
    StageSecond_0896ef04 *seconds[3];
};
extern "C" {
    void *FUN_08a9e838(unsigned size);
    void FUN_08997754(StageFirst_0896ef04 *);
    void FUN_089bf448(StageFirst_0896ef04 *);
    void FUN_089cbb28(StageFirst_0896ef04 *);
    void FUN_0898cc8c(StageSecond_0896ef04 *, int stage, int, StageFirst_0896ef04 *);
    void FUN_089ba8fc(StageSecond_0896ef04 *, int stage, int, StageFirst_0896ef04 *, StageSecond_0896ef04 *stage_0);
    void FUN_089c99f4(StageSecond_0896ef04 *, int stage, int, StageFirst_0896ef04 *);
}

/* Makes the two objects of one stage; the second is given the first. */
extern "C" void FUN_0896ef04(StageOwner_0896ef04 *self, int stage)
{
    StageFirst_0896ef04 *&first = self->firsts[stage];
    StageSecond_0896ef04 *&second = self->seconds[stage];
    StageFirst_0896ef04 *f;
    StageSecond_0896ef04 *c;
    switch (stage) {
    case 0:
        f = static_cast<StageFirst_0896ef04 *>(FUN_08a9e838(64));
        FUN_08997754(f);
        first = f;
        c = static_cast<StageSecond_0896ef04 *>(FUN_08a9e838(32));
        FUN_0898cc8c(c, 0, self->unk_10, first);
        second = c;
        break;
    case 1:
        f = static_cast<StageFirst_0896ef04 *>(FUN_08a9e838(20));
        FUN_089bf448(f);
        first = f;
        c = static_cast<StageSecond_0896ef04 *>(FUN_08a9e838(36));
        FUN_089ba8fc(c, 1, self->unk_10, first, self->seconds[0]);
        second = c;
        break;
    case 2:
        f = static_cast<StageFirst_0896ef04 *>(FUN_08a9e838(20));
        FUN_089cbb28(f);
        first = f;
        c = static_cast<StageSecond_0896ef04 *>(FUN_08a9e838(32));
        FUN_089c99f4(c, 2, self->unk_10, first);
        second = c;
        break;
    }
    first->owner = self;
    second->owner = self;
}
