#ifndef LBP_CROSSFADER_08916160_H
#define LBP_CROSSFADER_08916160_H
/* The crossfader's memory: tracks with their voices and clips, and the trigger handles. */

struct CrossfaderClip { char unk_00[80]; };
struct CrossfaderVoice { char unk_00[56]; };

struct CrossfaderTrack {
    int unk_00;
    CrossfaderClip *clips;
    CrossfaderVoice *voices;
    int unk_0c;
};

struct CrossfaderHandle {
    int state;
    int unk_04;
    int unk_08;
    int unk_0c;
    int unk_10;
    int voice;
};

/* What the crossfader asks of the game: memory and a log. */
struct CrossfaderHost {
    virtual void v0();
    virtual void v1();
    virtual void *allocate(unsigned size);
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void log(const char *format, ...);
};

extern "C" {
    extern CrossfaderTrack *DAT_08bef4b4;
    extern int DAT_08bef4b8;
    extern int DAT_08bef4bc;
    extern int DAT_08bef4c8;
    extern CrossfaderHandle *DAT_08bef4cc;
    extern int DAT_08bef4d0;
    extern int DAT_08bef4d4;
    extern void *DAT_08bef4d8;
    extern int DAT_08bef4dc;
    extern int DAT_08bef4e0;
}
#endif
