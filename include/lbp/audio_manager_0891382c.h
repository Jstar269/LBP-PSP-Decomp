#ifndef LBP_AUDIO_MANAGER_0891382C_H
#define LBP_AUDIO_MANAGER_0891382C_H
/* The audio manager (FUN_08914a7c), the list of loaded banks and a cue that plays the first bank of its list. */
#include "lbp/resource_slot.h"
#include "lbp/vector_types.h"
#include "lbp/game_list_nodes.h"

struct MusicTrack_0891382c {
    unsigned long long ends[5];
    char name[80];
};
struct MusicList_0891382c {
    MusicTrack_0891382c *track;
    char unk_04[80];
    int unk_54;

    MusicList_0891382c();
    ~MusicList_0891382c();
};
struct AudioSettings_0891382c {
    int unk_00;
    float unk_04, unk_08, unk_0c, unk_10, unk_14, unk_18;
    float unk_1c;
    char unk_20[32];
    int volume;
};
struct TrackChannel {
    char unk_00[16];
    int volume;
    int unk_14;
    int unk_18;
    int unk_1c;
    int unk_20;
};
/* The player of the music track: the channel it runs on, its volume, and whether it is paused. */
struct TrackPlayer {
    TrackChannel *channel;
    int volume;
    unsigned handle;
    bool unk_0c;
    unsigned char paused;
};
struct AudioManager {
    int unk_00;
    ListLink banks;
    ListLink voices;
    int next_bank;
    char unk_18[8];
    V4 listener;
    TrackPlayer *player;
    int state;
    int unk_38;
    AudioSettings_0891382c *settings;
    int volume;
    int wanted_track;
    MusicList_0891382c *wanted_list;
    int wanted_gain;
    char unk_50[12];
    unsigned unk_5c;            /* the hash of a name (0x08904794) */
};
struct SoundCue {
    bool playing;
    ListLink resources;
    int handle;
    int gain;
};
struct CueResourceNode : ListLink {
    ResourceSlot resource;
};

inline void *&resource_manager() { static void *manager; return manager; }

extern "C" {
    AudioManager *FUN_08914a7c();
    int FUN_08914e94(AudioManager *, int bank);
    int FUN_08913dd8(AudioManager *, bool own, int bank, int sound, int source, bool placed, int volume, int pan);
    unsigned char FUN_08918a10(TrackPlayer *);
    void FUN_08913e58(AudioManager *, int handle);
}

inline void pushResource(ListLink *list, const ResourceSlot &resource)
{
    CueResourceNode *node = static_cast<CueResourceNode *>(FUN_08adbb84(game_heap(), sizeof(CueResourceNode)));
    new (&node->resource) ResourceSlot(resource.ptr);
    FUN_08b88fac(node, list);
}
#endif
