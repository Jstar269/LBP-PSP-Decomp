/* LBPMATCH module=EBOOT.BIN start=0x088fa4b4 end=0x088fa9a0 symbol=FUN_088fa4b4 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p27, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/dat_08bf7304.h"
#include "lbp/figure_states_088fa4b4.h"

struct ClipFile_088fa4b4 {
    int clip;
    const char *name;
};
extern ClipFile_088fa4b4 DAT_08bdb368[74];

extern "C" {
    int snprintf(char *to, unsigned size, const char *format, ...);
    void FUN_0891055c(State_08910574 *machine, Base_088fe028 *state);
    void FUN_08910574(State_08910574 *machine, int state);
}

/* The name of a state: a literal, whose length is measured all the same. */
struct StateName_088fa4b4 : TextView {
    template <int Size>
    StateName_088fa4b4(const char (&from)[Size]) { set(from, measure(from)); }
};

/* Loads the clips of the figure and fills its machine with the states. */
extern "C" void FUN_088fa4b4(Animator_088fa4b4 *animator)
{
    FUN_08a50fbc();
    void *owner = DAT_08bf7304->unk_24c;
    for (int i = 0; i < 74; ++i) {
        char path[256];
        snprintf(path, 255, "%s%s", "Animations/sackboy/", DAT_08bdb368[i].name);
        animator->clips.clips[DAT_08bdb368[i].clip] = new Clip_088fe184(owner, TextView(path));
    }
    State_08910574 *machine = &animator->machine;
    FUN_0891055c(machine, new State_08bb4f28(0, StateName_088fa4b4("kStateNone")));
    FUN_0891055c(machine, new State_088fc248(1, StateName_088fa4b4("kStateBiped")));
    FUN_0891055c(machine, new Screen_088ff684(2, StateName_088fa4b4("kStateJump")));
    FUN_0891055c(machine, new State_08902a8c(3, StateName_088fa4b4("kStateSuicide")));
    FUN_0891055c(machine, new State_08902ff4(4, StateName_088fa4b4("kStateSuicideAbort")));
    FUN_0891055c(machine, new Screen_088fedb0(5, StateName_088fa4b4("kStateJetPack")));
    FUN_0891055c(machine, new State_088fd574(6, StateName_088fa4b4("kStateDeathGeneric")));
    FUN_0891055c(machine, new State_088fd00c(7, StateName_088fa4b4("kStateDeathElectric")));
    FUN_0891055c(machine, new State_0890255c(8, StateName_088fa4b4("kStateStunnedFireRunning")));
    FUN_0891055c(machine, new State_0890211c(9, StateName_088fa4b4("kStateSpawn")));
    FUN_0891055c(machine, new Screen_088fe028(10, StateName_088fa4b4("kStateGrabIdle")));
    FUN_0891055c(machine, new State_089015bc(11, StateName_088fa4b4("kStatePush")));
    FUN_0891055c(machine, new Screen_089005f0(12, StateName_088fa4b4("kStatePull")));
    FUN_0891055c(machine, new State_088fda94(13, StateName_088fa4b4("kStateEmote")));
    FUN_08910574(machine, 0);
}
