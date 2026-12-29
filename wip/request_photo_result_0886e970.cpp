/* LBPMATCH module=EBOOT.BIN start=0x0886e970 end=0x0886ed7c symbol=FUN_0886e970 lang=c++ cc=gcc404xs-Os rodata=0x08bb0420 */
#include "lbp/file_callback_owner.h"
#include "lbp/object_pool.h"

/* What FUN_089ed25c reports about a finished transfer. */
struct TransferInfo {
    int unk_00;
    PathVector unk_04;
    int unk_14;
    int unk_18;
    char name[17];
    char digest[43];
};

extern "C" {
    void *FUN_08adb810(unsigned size, unsigned align, int a, int b);
    int FUN_08882758(void);
    void FUN_089ed25c(int transfer, int user, TransferInfo *info);
    void FUN_088789c8(PathDigest *digest, const char *text);
    void FUN_0886daf8(TextStream **slot, TextStream **value);
    void FUN_08921170(FileCallbackResult **result, int *transfer, int unused);
    unsigned strlen(const char *);
    void FUN_089377f0(FileTaskRef *);
    void FUN_0886ed7c();
    void FUN_0886dba8();
    void FUN_0886da74();
}

extern const char *DAT_08bdbdd0;
extern const char *DAT_08bdbe1c;
extern ObjectPool<PathDigest> DAT_08be8418;

inline void *operator new(unsigned, void *at) throw() { return at; }
inline void *operator new(unsigned size, unsigned align, int a, int b) { return FUN_08adb810(size, align, a, b); }

inline PathDigest *make_digest()
{
    PathDigest *digest;
    if (DAT_08be8418.top < DAT_08be8418.cap) {
        digest = new (DAT_08be8418.stack[DAT_08be8418.top++]) PathDigest;
    } else {
        DAT_08be8418.heap_count++;
        digest = new (16, 0, 0) PathDigest;
    }
    return digest;
}

/* Holds a new digest object from the pool. */
struct NewDigest {
    PathDigest *p;

    NewDigest()
    {
        FUN_08ad3088(&DAT_08bef8f4);
        FUN_08ad3088(&DAT_08bef8f4);
        PathDigest *digest = make_digest();
        FUN_08ad2810(&DAT_08bef8f4);
        p = digest;
        FUN_08ad2810(&DAT_08bef8f4);
    }
    ~NewDigest()
    {
        PathDigest *held = p;
        if (held) {
            FUN_08ad3088(&DAT_08bef8f4);
            int left = --held->refs;
            FUN_08ad2810(&DAT_08bef8f4);
            if (left == 0)
                held->destroy();
        }
    }
};

inline void assign(PathDigest *&slot, const NewDigest &value)
{
    PathDigest *digest = value.p;
    if (digest) {
        FUN_08ad3088(&DAT_08bef8f4);
        digest->refs++;
        FUN_08ad2810(&DAT_08bef8f4);
    }
    PathDigest *old = slot;
    slot = digest;
    if (old) {
        FUN_08ad3088(&DAT_08bef8f4);
        int left = --old->refs;
        FUN_08ad2810(&DAT_08bef8f4);
        if (left == 0)
            old->destroy();
    }
}

struct NewText {
    TextStream *p;

    NewText(TextStream *text) : p(text) {}
    ~NewText()
    {
        TextStream *held = p;
        if (held) {
            FUN_08ad3088(&DAT_08bef8f4);
            int left = --held->refs;
            FUN_08ad2810(&DAT_08bef8f4);
            if (left == 0)
                held->destroy();
        }
    }
};

/* Called when the transfer of a picture's description ends: keeps what it says and asks for the picture file. */
extern "C" void FUN_0886e970(FileCallbackResult **result, PathTaskOwner *owner)
{
    if (!(*result)->error) {
        TransferInfo info;
        PathDigest *&digest = owner->digest;
        FUN_089ed25c((*result)->unk_2c, FUN_08882758(), &info);
        assign(digest, NewDigest());
        FUN_088789c8(digest, info.digest);
        owner->unk_3c = info.unk_00;
        FUN_0886daf8(&owner->text, &NewText(new TextStream(strlen(info.name), info.name)).p);
        owner->unk_50.set(info.unk_04);
        int transfer = (*result)->unk_2c;
        owner->unk_34 = info.unk_18;
        owner->unk_30 = info.unk_14;
        owner->unk_38 = 1;
        FUN_08921170(result, &transfer, 0);
        char path[128];
        FUN_08ba0868(path, sizeof(path), "%s/grsnp%d%s", DAT_08bdbdd0, owner->index, DAT_08bdbe1c);
        FileTaskRef task;
        FUN_0883b1bc(&task);
        TextView key;
        FUN_089211a8(task.p, (key.tag = FUN_08a9b8a4(&key, path), key.path = path, &key));
        task.p->callback = FUN_0886ed7c;
        task.p->unk_50 = FUN_0886dba8;
        task.p->unk_5c = FUN_0886da74;
        task.p->owner = owner;
        task.p->unk_68 = owner;
        FUN_08ad3088(&DAT_08bef8f4);
        ++owner->refs;
        ++owner->pending;
        FUN_08ad2810(&DAT_08bef8f4);
        FUN_08882c5c();
        FUN_089377f0(&task);
    } else {
        int transfer = (*result)->unk_2c;
        FUN_08921170(result, &transfer, 0);
        owner->fail();
    }
    FUN_08ad3088(&DAT_08bef8f4);
    int left = --owner->refs;
    --owner->pending;
    FUN_08ad2810(&DAT_08bef8f4);
    if (!left)
        owner->destroy();
    FUN_0888256c();
}
// 6 of 259 words differ (+0x228 to +0x27c): retail stores the transfer id at sp+8 before the three int members and
// loads info.unk_14 after the store of unk_34; ours keeps the id in a3 and stores it in the delay slot of the call.
// Ruled out: every order of the four statements, a wrapper struct for the id, a pair struct for unk_30/unk_34, a void * parameter.
