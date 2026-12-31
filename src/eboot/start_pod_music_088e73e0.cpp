/* LBPMATCH module=EBOOT.BIN start=0x088e73e0 end=0x088e759c symbol=FUN_088e73e0 lang=c++ cc=gcc404xs-Os rodata=0x08bb4d28 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b07, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/audio_manager_0891382c.h"
#include "lbp/rd4d_globals.h"

struct Player_088e73e0;

extern "C" {
    void *memset(void *, int, unsigned);
    char *strcpy(char *, const char *);
    SoundCue *FUN_089139b4();
    void FUN_0891382c(SoundCue *);
    Player_088e73e0 *FUN_08918d48();
    bool FUN_08918920(Player_088e73e0 *);
    int FUN_08913dbc(AudioManager *);
    void FUN_08914ae4(AudioManager *, int track, MusicList_0891382c *, int, int gain);
    Rd4dGlobals *FUN_089ecaa8();
    void FUN_089757c0(int);
}
extern bool DAT_08beecaa, DAT_08beecab;

extern "C" void FUN_088e73e0()
{
    if (!FUN_089139b4()->playing)
        FUN_0891382c(FUN_089139b4());
    if (!FUN_08918920(FUN_08918d48()) && FUN_08913dbc(FUN_08914a7c())
        && FUN_089ecaa8()->unk_000 && !FUN_089ecaa8()->unk_195) {
        char path[80] = "audio/music/pod_music.at3";
        MusicList_0891382c list;
        MusicTrack_0891382c *track = new MusicTrack_0891382c;
        memset(track, 0, sizeof(*track));
        list.track = track;
        strcpy(track->name, path);
        list.track->ends[0] = 0;
        list.track->ends[1] = 0;
        list.track->ends[2] = 0;
        list.track->ends[3] = 0;
        list.track->ends[4] = 0;
        FUN_08914ae4(FUN_08914a7c(), 1, &list, 0, 1024);
        delete track;
    }
    if (DAT_08beecab) {
        FUN_089757c0(62);
        DAT_08beecab = false;
        DAT_08beecaa = false;
    } else if (DAT_08beecaa) {
        FUN_089757c0(61);
        DAT_08beecaa = false;
    }
}
