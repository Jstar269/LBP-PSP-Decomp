#ifndef LBP_CROSSFADER_089162D8_H
#define LBP_CROSSFADER_089162D8_H
/* The crossfader system: files of controllers and elements, and a table of handles that plays them. */

struct FadeFile_089162d8;
struct FadeBank_089162d8;
struct XFadeSystem {
    int AddCrossFader(FadeFile_089162d8 *, FadeBank_089162d8 *);
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void report(const char *format, ...);
};

struct FadeCurve_089162d8;
struct FadeBank_089162d8;

/* One controller of a crossfader file. */
struct FadeControl_089162d8 {
    char unk_00[92];
    FadeCurve_089162d8 *curve;
};
/* One element of a crossfader file: a sample of a bank or a stream. */
struct FadeElement_089162d8 {
    signed char source;
    char name[22];
    signed char data_type;
    int index : 16;
    unsigned no_bank : 1;
    FadeCurve_089162d8 *curves[2];
    int unk_24;
    FadeCurve_089162d8 *ranges[2];
};
struct FadeFile_089162d8 {
    unsigned magic;
    int version;
    int relocated;
    int control_count;
    int element_count;
    FadeControl_089162d8 *controls;
    FadeElement_089162d8 **elements;
};

/* What a handle keeps for a controller. */
struct FadeState_089162d8 {
    int unk_00, unk_04, unk_08, unk_0c, unk_10, unk_14;
    float unk_18;
    char unk_1c[20];
    int unk_30, unk_34;
    char unk_38;
    char unk_39;
    char unk_3a;
    int unk_3c;
    long long unk_40;
    int unk_48;
    char unk_4c[4];
};
/* What a handle keeps for an element. */
struct FadeVoice_089162d8 {
    char playing;
    char unk_01, unk_02, unk_03;
    short unk_04, unk_06, unk_08;
    short unk_0a, unk_0c, unk_0e;
    short unk_10, unk_12, unk_14, unk_16;
    char unk_18[4], unk_1c[4];
    int unk_20, unk_24, unk_28, unk_2c;
    int voice, unk_34;
};
struct FadeHandle_089162d8 {
    FadeFile_089162d8 *file;
    FadeState_089162d8 *states;
    FadeVoice_089162d8 *voices;
    FadeBank_089162d8 *bank;
};
struct FadeTrigger_089162d8 {
    int unk_00;
    int active;
    FadeState_089162d8 *state;
    char unk_0c[12];
};

typedef void (*FadeStream_089162d8)(int handle, int index, const char *name, int, short, short, int, int, int, int *voice,
                                    void *argument);

extern FadeHandle_089162d8 *DAT_08bef4b4;
extern void *DAT_08bef4b8;
extern FadeStream_089162d8 DAT_08bef4bc;
extern int DAT_08bef4c8;
extern FadeTrigger_089162d8 *DAT_08bef4cc;
extern int DAT_08bef4d0, DAT_08bef4d4, DAT_08bef4e0;

#endif
