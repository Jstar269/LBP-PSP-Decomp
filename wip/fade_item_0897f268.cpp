/* LBPMATCH module=EBOOT.BIN start=0x0897f268 end=0x0897f384 symbol=FUN_0897f268 lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m17, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
struct Tween_0897f268 { char unk_00[80]; };
struct Item_0897f268 {
    int unk_00;
    unsigned flags;
    int unk_08;
    short size[4];
    Tween_0897f268 *tween;
};
struct Fade_0897f268 {
    float in, out;
    float speed;
};
extern "C" {
    void *FUN_08a9e838(unsigned);
    void FUN_089e1a14(Tween_0897f268 *, int, short *, float, float);
    void FUN_089e1b90(Tween_0897f268 *, int, short *, float, float);
    void FUN_0896b048(Item_0897f268 *, bool);
}

/* Starts to show or to hide an item, unless it is already there or on its way. */
extern "C" void FUN_0897f268(void *, bool show, Item_0897f268 *item, Fade_0897f268 *fade, float speed)
{
    if (show) {
        if (!(item->flags & 4) && fade->in == 0.0f) {
            if (item->tween) {
                FUN_089e1a14(item->tween, 4, item->size, 0.0f, 0.0f);
            } else {
                Tween_0897f268 *tween = static_cast<Tween_0897f268 *>(FUN_08a9e838(sizeof(Tween_0897f268)));
                FUN_089e1b90(tween, 4, item->size, 0.0f, 0.0f);
                item->tween = tween;
            }
            FUN_0896b048(item, true);
            fade->speed = speed;
            fade->in = 0.55f;
        }
    } else {
        if ((item->flags & 4) && fade->out == 0.0f) {
            fade->speed = speed;
            fade->out = 0.2f;
        }
    }
}
// near miss: 56 words in place (70 for 71): retail loads ra in the delay slot of the first flag test, then fade->in before the zero.
// Ruled out: early returns, flag accessors, a local for the zero or the flags.
// near miss from lane ad1227-m17 (unreviewed)
