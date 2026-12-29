/* LBPMATCH module=EBOOT.BIN start=0x0890c1b4 end=0x0890c334 symbol=FUN_0890c1b4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m16, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/audio_manager_0891382c.h"
#include "lbp/game_world_088fb9d0.h"

struct LaneMask_0890c1b4 {
    char unk_00[224];
    unsigned lanes;
};
struct Boost_0890c1b4 {
    char unk_00[484];
    LaneMask_0890c1b4 *mask;
    char unk_1e8[89];
    bool active, requested, started, finished;
};
extern int DAT_08bef41c;
extern "C" {
    int FUN_0890b5d0(Boost_0890c1b4 *);
    int FUN_0890b1d8(Boost_0890c1b4 *);
    void FUN_0890c110();
    void FUN_08912464(Selector_088fb9d0 *, int count, void (*done)());
}
static inline bool isReady(const Boost_0890c1b4 *boost, GameWorld *world)
{
    int lane = FUN_0890a62c(world);
    unsigned lanes = boost->mask->lanes;
    if (!((1 << lane) & lanes))
        return false;
    if (!world->selector.active)
        return true;
    const Selector_088fb9d0 *selector = &world->selector;
    lane = selector->first;
    if (lane >= 5) {
        lane = selector->second;
        if (lane >= 5)
            return false;
    }
    return ((1 << lane) & lanes) != 0;
}
static inline bool start(Boost_0890c1b4 *boost)
{
    bool started = false;
    if (boost->requested) {
        boost->requested = false;
        if (FUN_0890b1d8(boost)) {
            FUN_08913dd8(FUN_08914a7c(), 1, FUN_08914e94(FUN_08914a7c(), DAT_08bef41c), 0, 0, 0, 1024, 0);
            boost->started = true;
            boost->finished = false;
            boost->active = true;
            started = true;
        }
    }
    return started;
}

extern "C" bool FUN_0890c1b4(Boost_0890c1b4 *boost)
{
    FUN_08a50fbc();
    GameWorld *world = DAT_08bf7304;
    if (world->table->busy(world))
        return false;
    boost->active = false;
    if (!FUN_0890b5d0(boost))
        return false;
    boost->requested = true;
    if (!isReady(boost, world)) {
        FUN_08912464(&world->selector, FUN_0890a62c(world) != 1 ? 1 : 3, FUN_0890c110);
        return false;
    }
    return start(boost);
}
// Retail materialises the last lane test as 0 or 1 before branching and puts the test of requested behind the function's
// body; GCC here threads both. Ruled out: a bool or int result, a named bool, while instead of if, both polarities.
// near miss from lane ad1227-m16 (unreviewed)
