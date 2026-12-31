#ifndef LBP_SCREEN_REF_H
#define LBP_SCREEN_REF_H
#ifdef SCREEN_REF_COPY       /* for a source that copies the pointer inline: the count changes under the global lock */
extern "C" {
    void FUN_08ad3088(void *lock);
    void FUN_08ad2810(void *lock);
    extern unsigned DAT_08bef8f4;
}
#endif
/* A screen and the counted pointer that carries it; 0x08804f3c releases the pointer. */
struct ContentScreen {
    virtual ~ContentScreen(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(int);
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(int); virtual void load(const char *, int, int, int);
    virtual void attach(void *content);
    int kind;
    char unk_08[4];
    int flags;
    char unk_10;
    bool unk_11;
};

class Ref_08804f3c {
public:
    typedef ContentScreen *(Ref_08804f3c::*Bool)() const;
    Ref_08804f3c(ContentScreen *object);
#ifdef SCREEN_REF_COPY
    Ref_08804f3c(const Ref_08804f3c &from) : ptr(from.ptr), count(from.count) { retain(); }
    void retain()
    {
        int *shared = count;
        if (shared) {
            FUN_08ad3088(&DAT_08bef8f4);
            ++*shared;
            FUN_08ad2810(&DAT_08bef8f4);
        }
    }
#endif
    ~Ref_08804f3c();
    ContentScreen *get() const __attribute__((weak));
    operator Bool() const { return ptr ? &Ref_08804f3c::get : 0; }
    ContentScreen *operator->() const { return ptr; }
    ContentScreen *screen() const { return ptr; }
    int *shared() const { return count; }

private:
    ContentScreen *ptr;
    int *count;
};
#endif
