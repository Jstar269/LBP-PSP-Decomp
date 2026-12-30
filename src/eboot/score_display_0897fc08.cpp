/* LBPMATCH module=EBOOT.BIN start=0x0897fc08 end=0x08980004 symbol=FUN_0897fc08 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p40, Codex, gpt-6.3-astra; reviewed in ad1229-prd2/join, Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/score_display_0897fc08.h"

#include "lbp/score_state_089f683c.h"

extern "C" {
    void FUN_0897f684(float, ScoreDisplay_0897fc08 *, float *, int *);
    void FUN_0897f384(float, ScoreDisplay_0897fc08 *);
    void FUN_0897f860(ScoreDisplay_0897fc08 *);
    void FUN_0897f268(float, ScoreDisplay_0897fc08 *, int, int *, float *);
    void FUN_0897d004(ScoreDisplay_0897fc08 *);
    void FUN_0896b048(Widget_0896b048 *, unsigned char);
    void FUN_0897adcc(float, Effect_0897fc08 *);
    bool FUN_0897a354(Effect_0897fc08 *);
}

extern "C" void FUN_0897fc08(float dt, ScoreDisplay_0897fc08 *display)
{
    FUN_0897f684(dt, display, &display->unk_68, display->unk_60);
    FUN_0897f684(dt, display, &display->unk_40, display->unk_30);
    FUN_0897f684(dt, display, &display->unk_1c, display->unk_14);
    FUN_0897f684(dt, display, &display->unk_4c, display->unk_2c);
    FUN_0897f684(dt, display, &display->unk_90, display->unk_88);
    if (display->expiring) {
        FUN_0897f384(dt, display);
    } else {
        int target = FUN_089f683c()->score;
        if (display->score != target) {
            display->stepTime -= dt;
            bool changed = false;
            while (display->stepTime < 0.0f) {
                if (display->score < target) {
                    int gap = target - display->score;
                    if (gap >= 100)
                        display->score += 100;
                    else if (gap >= 10)
                        display->score += 10;
                    else
                        ++display->score;
                    changed = true;
                } else if (display->score > target) {
                    --display->score;
                    changed = true;
                }
                display->stepTime += 0.03f;
            }
            if (changed)
                FUN_0897f860(display);
        }
        if (display->resetTime > 0.0f) {
            display->resetTime -= dt;
            if (display->resetTime <= 0.0f) {
                FUN_0897f268(1.0f, display, 0, display->unk_30, &display->unk_40);
                FUN_0897f268(1.0f, display, 0, display->unk_60, &display->unk_68);
                if (display->score < display->limit) {
                    FUN_0897f268(1.0f, display, 0, display->unk_14, &display->unk_1c);
                    FUN_0897f268(1.0f, display, 0, display->unk_2c, &display->unk_4c);
                }
                display->resetTime = 0.0f;
            }
        }
    }
    if (display->hideTime > 0.0f) {
        FUN_0897d004(display);
        display->hideTime -= dt;
        if (display->hideTime <= 0.0f) {
            FUN_0896b048(display->widget, 0);
            display->hideTime = 0.0f;
        }
    }

    int expired = 0;
    for (int i = 0; i < display->effects.count; ++i) {
        FUN_0897adcc(dt, display->effects.at(i));
        if (FUN_0897a354(display->effects.at(i)))
            ++expired;
    }
    EffectPool_0897fc08 &pool = display->effects;
    for (int pass = 0; pass < expired; ++pass) {
        for (int i = 0; i < pool.count; ++i) {
            if (FUN_0897a354(pool.at(i)))
                pool.remove(pool.at(i));
        }
    }
    if (display->cooldown > 0.0f)
        display->cooldown -= dt;
}
