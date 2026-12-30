/* LBPMATCH module=EBOOT.BIN start=0x08951080 end=0x0895116c symbol=FUN_08951080 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-a-20261121, Claude Sonnet 5.5); form worked out from the notes of its near miss; shared types by ad1229-prd1, Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/tag_record_08951a88.h"

extern void FUN_08a1be54(void *);
extern void FUN_08a25718(int);
extern void FUN_08a257d0(float, float);
extern void FUN_08a25654(int);

/* State carried by the BKGO record. The dispatcher passes its output slot to every handler. */
struct BackgroundOptions_08951080 {
    int unk_00;
    float fx, fy;
    int flag;
};
struct BackgroundState_08951080 {
    int id;
    int state;
    int unk_08;
    int unk_0c[71];
    int unk_128;
    struct BackgroundOptions_08951080 options;
};
struct Placer_089f2150 {
    char unk_00[1196];
    struct BackgroundState_08951080 copy;
    _Bool ready;
};
extern struct Placer_089f2150 *DAT_08be8510;

void FUN_08951080(struct Record_08953e94 *record, char *base, struct Out_08953e94 *out)
{
    struct BackgroundState_08951080 *p = (struct BackgroundState_08951080 *)(base + record->offset);
    struct Placer_089f2150 *g;
    int st;
    if (p->id == -1)
        FUN_08a1be54(p->unk_0c);
    st = p->state;
    if (st == -1) {
        FUN_08a25718(p->unk_128);
        if (p->state == -1) {
            struct BackgroundOptions_08951080 *t = &p->options;
            FUN_08a257d0(t->fx, t->fy);
            FUN_08a25654(t->flag != 0);
        }
    }
    g = DAT_08be8510;
    if (g) {
        g->copy = *p;
        g->ready = 1;
    }
}
