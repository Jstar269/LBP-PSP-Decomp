#ifndef LBP_LOAD_THREAD_0891C838_H
#define LBP_LOAD_THREAD_0891C838_H
/* The state of the load that runs in the background, and what its completion callbacks are called with. */
struct LoadRequest {
    char unk_00[36];
    bool *done;
    int unk_28[3];
    struct { int unk_00[4]; } unk_34;
    char unk_44[80];
    void *channel;
};
/* The options 0x08ab3244 and its relatives take. */
struct LoadOptions {
    long long deadline;
    signed char priority;
    int (*callback)(int, LoadRequest *, unsigned char);
    int unk_10, unk_14, unk_18;
    void *flags;
    int unk_20[2];
};
extern "C" {
extern volatile int DAT_08bef654;       /* where the load stands: 2 started, 3 answered, 4 failed; set by the callback */
extern volatile int DAT_08bef658;                /* the result: 0 or 4 */
extern unsigned int DAT_08bef660;       /* the size of the file */
extern volatile bool DAT_08bdb5ed;               /* the callback has run */
extern int FUN_08aad2f0(int count, LoadRequest **requests, long long timeout);
extern void FUN_08aadba4(void *text, const unsigned char *from);
extern void FUN_08ab0674(void *channel, LoadRequest *request);
extern int FUN_08ad3098(unsigned microseconds);
}
#endif
