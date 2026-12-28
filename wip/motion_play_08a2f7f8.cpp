/* LBPMATCH module=EBOOT.BIN start=0x08a2f7f8 end=0x08a2fde8 symbol=FUN_08a2f7f8 lang=c++ cc=gcc404xs-O2 */
/* Starts a motion on a player: at once, or by a fade from the current motion when a fade time is given. */
extern "C" void *FUN_08adb810(int size, int alignment, int heap, int flags);

struct Motion {
    virtual void v0();
    virtual void v1();
    virtual void destroy();
    virtual void start();
    virtual void v4();
    virtual void v5();
    virtual void setPhase(float phase);
    virtual float phase();
    int refs;
    float length;

    void retain() { ++refs; }
    void release()
    {
        if (--refs == 0)
            destroy();
    }
};

template <class T>
struct Ref {
    T *object;

    Ref() : object(0) {}
    Ref(T *from) : object(from)
    {
        if (object)
            object->retain();
    }
    Ref(const Ref &from) : object(from.object)
    {
        if (object)
            object->retain();
    }
    template <class U>
    Ref(const Ref<U> &from) : object(from.object)
    {
        if (object)
            object->retain();
    }
    ~Ref()
    {
        if (object)
            object->release();
    }
    void set(T *from)
    {
        if (from)
            from->retain();
        T *old = object;
        object = from;
        if (old)
            old->release();
    }
    Ref &operator=(const Ref &from)
    {
        if (from.object)
            from.object->retain();
        T *old = object;
        object = from.object;
        if (old)
            old->release();
        return *this;
    }
    T *get() const { return object; }
    T *operator->() const { return object; }
};

/* A motion that goes from one motion to another. */
struct Fade : Motion {
    Ref<Motion> from;
    Ref<Motion> to;
};
struct PhasedFade : Fade {
    int unk_14;
    int unk_18;
};
struct PlainFade : Fade {
    int unk_14;
    int unk_18;
};

template <class T>
struct Pool {
    T *base;
    T **stack;
    int capacity;
    int used;
    int heap_count;

    int available() const { return capacity - used; }
    T *create()
    {
        if (used < capacity)
            return new (stack[used++]) T;
        ++heap_count;
        return new T;
    }
};

inline void *operator new(__SIZE_TYPE__, void *at) throw() { return at; }

/* One fade in progress; the newest comes first. */
struct FadeNode {
    FadeNode *next;
    Ref<Fade> fade;
    float time;
    int elapsed;
    Pool<FadeNode> *pool;

    FadeNode() : next(0), time(0), elapsed(0), pool(0) {}
    void *operator new(__SIZE_TYPE__ size) { return FUN_08adb810(size, 16, 0, 0); }
    void *operator new(__SIZE_TYPE__, void *at) throw() { return at; }
};

extern "C" void FUN_08a2ee60(Pool<FadeNode> *pool, FadeNode *node);

struct MotionPlayer {
    char pad_00[16];
    Ref<Motion> current;
    FadeNode *fades;
    Ref<Motion> queued;
    unsigned char playing;
    char pad_1d[147];
    Pool<FadeNode> nodes;

    void setCurrent(Ref<Motion> motion) { current = motion; }
    void clear(FadeNode **link)
    {
        if (*link) {
            FUN_08a2ee60((*link)->pool, *link);
            *link = 0;
        }
    }
};

extern "C" Ref<PhasedFade> FUN_08a2f570(MotionPlayer *player);
extern "C" Ref<PlainFade> FUN_08a2f740(MotionPlayer *player);

extern "C" void FUN_08a2f7f8(MotionPlayer *player, const Ref<Motion> &motion, bool phased, float time)
{
    player->playing = 1;
    player->queued.set(0);
    if (time > 0 && player->current.get()) {
        motion->start();
        Ref<Fade> fade;
        if (player->current->length != 0 && motion->length != 0 && phased) {
            float phase = player->current->phase();
            fade = Ref<Fade>(FUN_08a2f570(player));
            fade->from = player->current;
            fade->to = motion;
            fade->start();
            fade->setPhase(phase);
        } else {
            fade = Ref<Fade>(FUN_08a2f740(player));
            fade->from = player->current;
            fade->to = motion;
            fade->start();
        }
        if (player->nodes.available() == 0) {
            FadeNode **link = &player->fades;
            Ref<Motion> *held = &player->current;
            while (*link) {
                if ((*link)->next) {
                    held = &(*link)->fade->from;
                    link = &(*link)->next;
                } else {
                    *held = (*link)->fade->to;
                    FUN_08a2ee60((*link)->pool, *link);
                    *link = 0;
                }
            }
        }
        FadeNode *older = player->fades;
        FadeNode *node = player->nodes.create();
        node->next = older;
        node->fade = fade;
        player->fades = node;
        node->time = time;
        node->pool = &player->nodes;
        player->setCurrent(Ref<Motion>(fade.object));
    } else {
        player->current = motion;
        motion->start();
        player->clear(&player->fades);
    }
}
// 386 of 380 words; every block is right, the block order is not: retail lays the phased arm in line and moves the plain arm to
// the end (so its three conditions are predicted true); ours does the reverse. Everything after the arms follows from that.
// Worked: 'available() == 0' (capacity - used) in place of 'capacity == used': GCC predicts an == of two values as unlikely but makes
// no prediction for a comparison with 0, and that alone put the search loop in line as in retail.
// Ruled out: arms swapped, goto, one bool, inline predicate, comma expression, pure virtual getter, int or u8 flag.
