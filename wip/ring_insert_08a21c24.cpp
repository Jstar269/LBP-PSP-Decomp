/* LBPMATCH module=EBOOT.BIN start=0x08a21c24 end=0x08a21e80 symbol=FUN_08a21c24 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b04, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
struct RingEntry_08a21c24 {
    int key;
    void *owner;
    unsigned stamp;
};

enum { RING_SIZE = 128 };
extern unsigned char DAT_08bec4a9;
extern unsigned DAT_08bdc17c;
extern int DAT_08bf5dec;
extern RingEntry_08a21c24 *DAT_08bf5df0;
extern int DAT_08bf5df4;
extern "C" void FUN_08a61fa4(void *owner, int key);

static inline int Nonnegative(int count)
{
    return count > 0 ? count : 0;
}

static inline int FindFree()
{
    if (DAT_08bf5df4 >= RING_SIZE)
        return -1;
    int start = DAT_08bf5dec;
    if (!DAT_08bf5df0[start].key)
        return start;
    for (int i = 0; i < RING_SIZE; ++i) {
        int index = (start + i) & (RING_SIZE - 1);
        if (!DAT_08bf5df0[index].key)
            return index;
    }
    return -1;
}

static inline int FindOldest()
{
    unsigned stamp = 0xffffffff;
    int oldest = -1;
    for (int i = 0; i < RING_SIZE; ++i) {
        const RingEntry_08a21c24 &entry = DAT_08bf5df0[i];
        if (entry.key && entry.stamp < stamp) {
            stamp = entry.stamp;
            oldest = i;
        }
    }
    return oldest;
}

static inline bool Erase(int key)
{
    if (!DAT_08bf5df0 || DAT_08bf5df4 <= 0)
        return false;
    for (int i = 0; i < RING_SIZE; ++i) {
        int index = (DAT_08bf5dec + i) & (RING_SIZE - 1);
        RingEntry_08a21c24 *entry = &DAT_08bf5df0[index];
        if (entry->key == key) {
            entry->stamp = 0;
            DAT_08bf5df4 = Nonnegative(DAT_08bf5df4 - 1);
            DAT_08bf5dec = index;
            entry->key = 0;
            entry->owner = 0;
            return true;
        }
    }
    return false;
}

static inline void Store(int index, int key, void *owner)
{
    DAT_08bf5df0[index].key = key;
    DAT_08bf5df0[index].stamp = DAT_08bdc17c++;
    ++DAT_08bf5df4;
    DAT_08bf5df0[index].owner = owner;
}

static inline bool Put(int index, int key, void *owner)
{
    if ((int)index < 0)
        return false;
    Store(index, key, owner);
    return true;
}

static inline int Evict()
{
    int index = FindOldest();
    if (index < 0)
        return index;
    FUN_08a61fa4(DAT_08bf5df0[index].owner, DAT_08bf5df0[index].key);
    DAT_08bf5dec = index;
    Erase(DAT_08bf5df0[index].key);
    return index;
}

/* Records a key and its owner; a full ring drops its oldest entry first. */
extern "C" void FUN_08a21c24(int key, void *owner)
{
    if (DAT_08bec4a9)
        return;
    if (Put(FindFree(), key, owner))
        return;
    Put(Evict(), key, owner);
}
// Differs: retail loads the loop limit 128 inside the search for the oldest entry, ours before it; the registers follow from that, and the stores of the entry are ordered differently.
// Ruled out: for, != and do loops, entry by reference and by pointer, seven store orders in the erase, eight in the insert.
// near miss from lane ad1227-b04 (unreviewed)
