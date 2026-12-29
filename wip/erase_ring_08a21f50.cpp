/* LBPMATCH module=EBOOT.BIN start=0x08a21f50 end=0x08a22038 symbol=FUN_08a21f50 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m05, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
struct RingEntry_08a21f50 {
    int key;
    int unk_04;
    int unk_08;
};

enum { RING_SIZE_08a21f50 = 128 };
extern "C" int DAT_08bf5dec;
extern "C" RingEntry_08a21f50 *DAT_08bf5df0;
extern "C" int DAT_08bf5df4;
extern "C" void FUN_08a61fa4(void *owner, int key);

static inline int Nonnegative_08a21f50(int count)
{
    return count > 0 ? count : 0;
}

static inline bool erase_ring_08a21f50(int key)
{
    bool found = false;
    if (DAT_08bf5df0 && DAT_08bf5df4 > 0) {
        for (int i = 0; i < RING_SIZE_08a21f50; ++i) {
            int index = (DAT_08bf5dec + i) & (RING_SIZE_08a21f50 - 1);
            RingEntry_08a21f50 *entry = &DAT_08bf5df0[index];
            if (entry->key == key) {
                DAT_08bf5df4 = Nonnegative_08a21f50(DAT_08bf5df4 - 1);
                entry->unk_08 = 0;
                entry->key = 0;
                entry->unk_04 = 0;
                DAT_08bf5dec = index;
                found = true;
                break;
            }
        }
    }
    return found;
}

struct Obj_08a21f50 {
    int key;
    unsigned char failed;
    char pad_05[3];
    int active;
    void *owner;
    char pad_10[8];
    unsigned char flag_18;
};

extern "C" void FUN_08a21f50(Obj_08a21f50 *self)
{
    if (self->active != 0) {
        self->key = self->active;
        FUN_08a61fa4(self->owner, self->active);
        self->failed = !erase_ring_08a21f50(self->key);
        self->flag_18 = 0;
        self->active = 0;
        self->owner = 0;
    }
}
// NEAR 55 words differ (60/58 words): active!=0 early-exit vs fall-through + found/not-found tail merge (beql a2,t2,L22020; mv a2,0).
// Ruled out: early return inside loop, found bool flag, Nonnegative before vs after entry clears.
// near miss from lane ad1227-m05 (unreviewed)
