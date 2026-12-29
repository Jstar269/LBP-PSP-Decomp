/* LBPMATCH module=EBOOT.BIN start=0x08a20ec0 end=0x08a21034 symbol=FUN_08a20ec0 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m11, Claude Code, claude-opus-5-6); near miss, NOT exact, see the lines at the end; names and types await human review. */
/* Hands the text of a message to the target the application gives out as a counted pointer. */
#include "lbp/sys_heap.h"

struct PostResource {
    int unk_00;
    void *text;
    int count;
    int unk_0c[2];
    char lock[4];
};

struct TextTarget {
    struct TextTargetMethods *vt;
};

struct TextTargetMethods {
    void (*destroy)(struct TextTarget *);
};

struct TextTargetRef {
    struct TextTarget *object;
    int *count;
};

struct TextSource {
    struct TextSourceMethods *vt;
};

struct TextSourceMethods {
    void (*unk_00[14])(void);
    void (*target)(struct TextTargetRef *result, struct TextSource *);
};

struct TextRoot {
    int unk_00[39];
    struct TextSource source;
};

extern char DAT_08bef8f4[];             /* lock of the counts */
extern struct SysHeap *DAT_08be84ac;
extern int FUN_08ad3088(void *lock);
extern int FUN_08ad2810(void *lock);
extern void FUN_088050b8(struct PostResource *);
extern void FUN_08adb8a4(void *);
extern void FUN_08adbc24(struct SysHeap *, void *block, unsigned size);
extern struct TextRoot *FUN_089ecaa8(void);
extern void FUN_0880b3c0(struct TextTargetRef *);
extern void FUN_088b9150(struct TextTarget *, void *text, int, int);

static inline void retainMessage(struct PostResource *message)
{
    if (message) {
        FUN_08ad3088(message->lock);
        ++message->count;
        FUN_08ad2810(message->lock);
    }
}

static inline void freeCount(int *count)
{
    struct SysHeap *heap = DAT_08be84ac;
    FUN_08ad3088(heap->lock);
    FUN_08adbc24(heap, count, sizeof(int));
    FUN_08ad2810(heap->lock);
}

static inline void postText(struct PostResource *message, int unk_a1, int unk_a2)
{
    retainMessage(message);
    struct TextRoot *root = FUN_089ecaa8();
    struct TextTargetRef given;
    root->source.vt->target(&given, &root->source);
    struct TextTargetRef copy;
    int *shared = given.count;
    struct TextTarget *target = given.object;
    copy.count = shared;
    copy.object = target;
    if (shared) {
        FUN_08ad3088(DAT_08bef8f4);
        ++*shared;
        FUN_08ad2810(DAT_08bef8f4);
        target = copy.object;
    }
    FUN_088b9150(target, message->text, unk_a1, unk_a2);
    FUN_0880b3c0(&copy);
    int *count = given.count;
    if (count) {
        FUN_08ad3088(DAT_08bef8f4);
        int left = --*count;
        FUN_08ad2810(DAT_08bef8f4);
        if (left == 0) {
            struct TextTarget *object = given.object;
            if (object) {
                object->vt->destroy(object);
                FUN_08adb8a4(object);
            }
            freeCount(given.count);
        }
    }
    if (message)
        FUN_088050b8(message);
}

struct Sender_08a20ec0 {
    struct PostResource *message;
};

void FUN_08a20ec0(struct Sender_08a20ec0 *self, int unk_a1, int unk_a2)
{
    postText(self->message, unk_a1, unk_a2);
}
// near miss: 94/93 words, 92 differ. What differs: the address of the lock: retail builds it anew in each part, ours keeps its high half in a saved register.
// Ruled out: C and C++ classes, the count in a local or not.
// near miss from lane ad1227-m11 (unreviewed)
