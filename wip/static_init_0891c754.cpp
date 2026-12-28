/* LBPMATCH module=EBOOT.BIN start=0x0891c754 end=0x0891c820 symbol=_Z41__static_initialization_and_destruction_0ii lang=c++ cc=gcc404xs-Os bss=0x08bef650 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m03, Claude Code, Claude Sonnet 5.6); near miss, NOT exact; names and types await human review. */
extern "C" void FUN_08adb8a4(void *p);

struct __attribute__((aligned(4))) Int_0891c754 { char v[4]; };
inline void put_0891c754(Int_0891c754 &d, int x) { *reinterpret_cast<int *>(d.v) = x; }
struct Pair_0891c754 {
    Int_0891c754 first;
    Int_0891c754 second;
    Pair_0891c754() { put_0891c754(second, 0); put_0891c754(first, 3); }
};

struct Block_0891c754 {
    void *p;
    int f4;
    int f8;
    int fc;
    int f10;
    char f14;
};

extern unsigned long long DAT_08be83e0;
extern Block_0891c754 DAT_08be8400;

struct Holder_0891c754 {
    Holder_0891c754()
    {
        if (++DAT_08be83e0 == 1) {
            DAT_08be8400.f8 = 0;
            DAT_08be8400.fc = 0;
            DAT_08be8400.f10 = 0;
            DAT_08be8400.f4 = 0;
            DAT_08be8400.p = 0;
            DAT_08be8400.f14 = 0;
        }
    }
    ~Holder_0891c754()
    {
        if (--DAT_08be83e0 == 0 && DAT_08be8400.p != 0)
            FUN_08adb8a4(DAT_08be8400.p);
    }
};

static Pair_0891c754 pair;
static Holder_0891c754 h1;
// near miss: 11 words; retail stores the pair before loading the counter, ours after.
// near miss from lane ad1227-m03 (unreviewed)
