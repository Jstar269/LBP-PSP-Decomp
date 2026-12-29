/* LBPMATCH module=EBOOT.BIN start=0x08a7273c end=0x08a72930 symbol=FUN_08a7273c lang=c++ cc=gcc404xs-O3 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b24, Claude Code, claude-opus-5-6); draft, NEVER COMPILED, NOT exact; names and types await human review. */
#include "lbp/target_ids.h"

struct PlayState_08a7273c {
    int unk_00;
    bool unk_04;
};
struct SoundManager_08a7273c;
struct SoundBank_08a7273c;
extern "C" {
    extern PlayState_08a7273c *DAT_08be8480;
    extern SoundBank_08a7273c *DAT_08bef404;
    void FUN_08ac97c0(int handle);
    SoundManager_08a7273c *FUN_08914a7c();
    int FUN_08914e94(SoundManager_08a7273c *manager, SoundBank_08a7273c *bank);
    int FUN_08913dd8(SoundManager_08a7273c *manager, int, int bank, int sound, int, int, int, int);
    RbNode *FUN_08b898a0(const RbNode *node);
}

struct Speaker_08a7273c : PA_08a35074 {
    char unk_98[220];
    int handle;
    bool playing;

    bool ready() const
    {
        bool running = DAT_08be8480 && DAT_08be8480->unk_04;
        return unk_94 && !unk_96 && (running || !unk_95);
    }
    void stop()
    {
        FUN_08ac97c0(handle);
        playing = false;
    }
};
struct SpeakerNode_08a7273c : RbNode {
    int id;
    Speaker_08a7273c *speaker;
};

/* Starts the speaker's sound, or stops it and those of the other ready speakers. */
extern "C" void FUN_08a7273c(Speaker_08a7273c *self)
{
    int mode = self->v43();
    int sound;
    bool known = true;
    if (mode == 2) {
        sound = 13;
    } else if (mode == 3) {
        sound = 16;
    } else if (mode == 1) {
        sound = 19;
    } else {
        sound = 0;
        known = false;
    }
    if (self->ready() && known) {
        if (!self->playing) {
            SoundManager_08a7273c *manager = FUN_08914a7c();
            self->handle = FUN_08913dd8(manager, 1, FUN_08914e94(FUN_08914a7c(), DAT_08bef404), sound, 0, 0, 1024, 0);
            self->playing = true;
        }
    } else if (self->playing) {
        self->stop();
        Global_08a50fbc *world = FUN_08a50fbc();
        for (RbNode *node = world->things.header.left; node != &world->things.header; node = FUN_08b898a0(node)) {
            Speaker_08a7273c *other = static_cast<SpeakerNode_08a7273c *>(node)->speaker;
            if (other->playing && other->ready())
                other->stop();
        }
    }
}

// needs in Global_08a50fbc (include/lbp/two_vptr_bases.h, size unchanged): char unk_0[552]; RbTree things; char unk_240[428]; void *unk_3ec; char unk_3f0[1932];
// Reader, 29 December 2026: written against the lane's first headers (try/not-accepted/before-review/include/lbp in the lane); not compiled with the present ones, to which it must be ported first.
// near miss from lane ad1227-b24 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet
