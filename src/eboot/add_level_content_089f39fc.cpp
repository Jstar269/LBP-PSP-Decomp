/* LBPMATCH module=EBOOT.BIN start=0x089f39fc end=0x089f3bc0 symbol=FUN_089f39fc lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b22, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/level_screen_089f39fc.h"
#include "lbp/global_08a50fbc.h"

/* The object that takes over all parts of a loaded level. */
struct LoadedLevel {
    char unk_00[100];

    LoadedLevel(const ContentHash *digest, int metaTime, void *unk_d4, int firstSize, int firstTime, void *first,
                int objectSize, int objectTime, void *object, const ContentHash *levelDigest, int packedSize,
                void *packed, int metaSize, void *meta);
};

extern "C" {
    int FUN_08a51dec(Global_08a50fbc *table, const ContentHash *digest);   /* the id of a level already there, or -1 */
    void FUN_08a51eb8(Global_08a50fbc *table, int id);
    int FUN_08a529ec(Global_08a50fbc *table);                                /* a new id */
    void FUN_08a51f14(Global_08a50fbc *table, int id, LoadedLevel *level);
}

extern "C" void FUN_089f39fc(FileTaskRef *done, LevelScreen *screen)
{
    if (done->p->status)
        FUN_089f38e0(screen, 1, -1);
    screen->metaSize = done->p->unk_28;
    Global_08a50fbc *table = FUN_08a50fbc();
    ++screen->contentDigest.bytes[0];
    int id = FUN_08a51dec(table, &screen->contentDigest);
    if (id == -1) {
        LoadedLevel *level = new LoadedLevel(&screen->contentDigest, screen->metaTime, screen->unk_d4,
            screen->firstSize, screen->firstTime, screen->firstData,
            screen->objectSize, screen->objectTime, screen->objectData, &screen->digest,
            screen->packedSize, screen->packedData, screen->metaSize, screen->metaData);
        id = FUN_08a529ec(table);
        FUN_08a51f14(table, id, level);
        screen->firstData = 0;
        screen->objectData = 0;
        screen->packedData = 0;
        screen->metaData = 0;
        screen->unk_d4 = 0;
    }
    FUN_08a51eb8(table, id);
    FUN_089f38e0(screen, 0, id);
}
