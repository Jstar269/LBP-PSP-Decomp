/* LBPMATCH module=EBOOT.BIN start=0x088a53b8 end=0x088a54e4 symbol=FUN_088a53b8 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m02, Claude Code, Claude Sonnet 5.6); near miss, NOT exact; names and types await human review. */
/* Data-loading steps: a watched table of state entries and the function-local transfer buffer. */

extern "C" int __cxa_guard_acquire(void *);
extern "C" void __cxa_guard_release(void *);
extern "C" void FUN_08b9ca80(void (*)());
extern "C" void FUN_088a1164();

struct Loader_0889ebc4 { char unk_00[88]; };
extern "C" void FUN_0889ebc4(Loader_0889ebc4 *);
extern "C" signed char DAT_08bee308[];
extern "C" Loader_0889ebc4 DAT_08bee32c;

inline void loadBuffer_088a53b8()
{
    if (!DAT_08bee308[0] && __cxa_guard_acquire(DAT_08bee308)) {
        FUN_0889ebc4(&DAT_08bee32c);
        __cxa_guard_release(DAT_08bee308);
        FUN_08b9ca80(FUN_088a1164);
    }
}

struct LoadEntry_088a53b8 {
    int state, first, second;
};
struct LoadWatch_088a53b8 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void changed(LoadEntry_088a53b8 &entry);
    char unk_04[16];
    LoadEntry_088a53b8 *entries;
    char unk_18[16];

    LoadEntry_088a53b8 &at(int index) { return entries[index]; }
    void set(int index, int step, int a, int b) {
        LoadEntry_088a53b8 &entry = entries[index];
        if (!(entry.state == step && a == entry.first && b == entry.second))
            write(entry, step, a, b);
    }
    void write(LoadEntry_088a53b8 &entry, int step, int a, int b) {
        entry.state = step;
        entry.second = b;
        entry.first = a;
        changed(entry);
    }
};
struct LoadInfo_088a53b8 {
    char unk_00[28];
    int kind;
};
struct LoadOwner_088a53b8 {
    char unk_000[272];
    LoadInfo_088a53b8 *info;
    LoadWatch_088a53b8 watch;
    int state;
    int first;
    int second;

};

extern "C" int FUN_0889d194();
extern "C" int FUN_0889d08c(int);
extern "C" void FUN_0889a8d0(const char *, ...);
extern "C" void FUN_088a3314(LoadOwner_088a53b8 *);

extern "C" void FUN_0889f514(Loader_0889ebc4 *);

extern "C" void FUN_088a53b8(LoadOwner_088a53b8 *self)
{
    if (self->info->kind == 1) {
        FUN_0889a8d0("Start Loading Data\n");
        loadBuffer_088a53b8();
        FUN_0889f514(&DAT_08bee32c);
        int first = self->first;
        int list = FUN_0889d194();
        int second = self->second;
        self->watch.set(FUN_0889d08c(list), 18, first, second);
        self->state = 18;
    }
    FUN_088a3314(self);
}
// About 32 words: retail places the entry update out of line after the tail call and jumps back with v0 = 18.
// Ruled out: set()/at() forms, expect, goto, int/bool returns, -O2 (85 words), -Os variants.
// near miss from lane ad1227-m02 (unreviewed)
