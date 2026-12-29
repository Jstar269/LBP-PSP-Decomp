#ifndef LBP_STREAM_MANAGER_0895E9E8_H
#define LBP_STREAM_MANAGER_0895E9E8_H
/* The object behind DAT_08bee6a8: two streams with their buffers, one voice and two voice tables, and the state of the
   transition between two pages. */
extern "C" void FUN_08a2ef7c(void *);
extern "C" void FUN_08a2e46c(void *);
extern "C" void FUN_08a9e0cc(void *);
extern "C" void FUN_08adc5d8(void *);
extern void *DAT_08bb8230[];
struct StreamManager_0895e9e8;
extern StreamManager_0895e9e8 *DAT_08bee6a8;

struct Stream_0895e9e8 {
    ~Stream_0895e9e8() { FUN_08a2ef7c(this); }
    void operator delete(void *p) { FUN_08a9e0cc(p); }
};
struct VoiceObj_0895e9e8 {
    ~VoiceObj_0895e9e8() { FUN_08a2e46c(this); }
    void operator delete(void *p) { FUN_08a9e0cc(p); }
};
struct Voice_0895e9e8 {
    VoiceObj_0895e9e8 *voice;
    int unk_04;
    int unk_08;
};
struct StreamManager_0895e9e8 {
    void **vtable;
    char unk_04[2];
    unsigned char idle;             /* +6: no transition is running */
    char unk_07[2];
    bool unk_09;
    char unk_0a[0x78 - 0xa];
    Stream_0895e9e8 *streams[2];
    void *buffers[2];
    VoiceObj_0895e9e8 *extra;
    char unk_8c[0x94 - 0x8c];
    Voice_0895e9e8 first[13];
    Voice_0895e9e8 second[13];

    ~StreamManager_0895e9e8()
    {
        vtable = DAT_08bb8230;
        if (streams[0]) {
            delete streams[0];
            FUN_08adc5d8(buffers[0]);
            streams[0] = 0;
            buffers[0] = 0;
        }
        if (streams[1]) {
            delete streams[1];
            FUN_08adc5d8(buffers[1]);
            streams[1] = 0;
            buffers[1] = 0;
        }
        if (extra) {
            delete extra;
            extra = 0;
        }
        for (int i = 0; i < 13; i++) {
            if (first[i].voice) {
                delete first[i].voice;
                first[i].voice = 0;
            }
            if (second[i].voice) {
                delete second[i].voice;
                second[i].voice = 0;
            }
        }
        DAT_08bee6a8 = 0;
    }
};
#endif
