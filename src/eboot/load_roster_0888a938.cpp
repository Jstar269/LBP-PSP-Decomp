/* LBPMATCH module=EBOOT.BIN start=0x0888a938 end=0x0888aa5c symbol=FUN_0888a938 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m14, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/np_session_0888a644.h"

extern "C" {
int sceNpGetUserProfile(void *);
int sceNpRosterCreateRequest();
int sceNpRosterDeleteRequest(int);
int sceNpRosterGetFriendListEntryCount(int, NpRosterOption *);
int sceNpRosterGetFriendListEntry(int, unsigned, int, int *, unsigned *, NpFriendEntry *, NpRosterOption *);
int sceNpRosterGetBlockListEntryCount(int, NpRosterOption *);
int sceNpRosterGetBlockListEntry(int, unsigned, int, int *, unsigned *, NpBlockEntry *, NpRosterOption *);
}

/* Reads the user's profile and up to 50 friends and 50 blocked users. */
extern "C" int FUN_0888a938(NpSession *self)
{
    if (sceNpGetUserProfile(self->profile) < 0)
        return false;
    if (!self->friends) {
        self->friends = new NpFriendEntry[50];
        self->blocked = new NpBlockEntry[50];
    }
    NpRosterOption option;
    option.size = sizeof(option);
    int request = sceNpRosterCreateRequest();
    int count = sceNpRosterGetFriendListEntryCount(request, &option);
    if (count < 0) {
        sceNpRosterDeleteRequest(request);
        return false;
    }
    self->friendCount = count < 50 ? count : 50;
    int friendStart = 0;
    option.size = sizeof(option);
    if (sceNpRosterGetFriendListEntry(request, self->friendCount, 0, &friendStart, &self->friendCount, self->friends,
                                      &option) < 0) {
        sceNpRosterDeleteRequest(request);
        return false;
    }
    count = sceNpRosterGetBlockListEntryCount(request, &option);
    if (count < 0) {
        sceNpRosterDeleteRequest(request);
        return false;
    }
    self->blockedCount = count < 50 ? count : 50;
    int blockedStart = 0;
    if (sceNpRosterGetBlockListEntry(request, self->blockedCount, 0, &blockedStart, &self->blockedCount, self->blocked,
                                     &option) < 0) {
        sceNpRosterDeleteRequest(request);
        return false;
    }
    sceNpRosterDeleteRequest(request);
    return true;
}
