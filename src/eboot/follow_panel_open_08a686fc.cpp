/* LBPMATCH module=EBOOT.BIN start=0x08a686fc end=0x08a687e0 symbol=FUN_08a686fc lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v11, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: the local sx (the short is read as an int before it is stored) and the chained store of 1 to state and unk_08; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/screen_layout.h"

/* A matrix as a class; a function returns it through a pointer. */
struct Matrix_08a686fc {
    V4 r[4];
    Matrix_08a686fc() {}
    Matrix_08a686fc(const Matrix_08a686fc &);
};

struct Target_08a686fc {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual Matrix_08a686fc matrix();
};

struct Place_08a686fc {
    short x, y, w, h;
};

struct Item_08a686fc : VObj {
    char pad_04[8];
    Place_08a686fc place;
    char pad_14[12];
    short screen_x, screen_y;
};

/* A label with four items; one of them is put where the target stands on the screen (0x08a3b6b4 projects the point). */
struct FollowPanel_08a686fc {
    int state;
    int unk_04;
    unsigned char unk_08;
    Target_08a686fc *target;
    ScreenLabel *label;
    Item_08a686fc *unk_14, *unk_18, *unk_1c, *unk_20;
    unsigned char unk_24;
};

struct Camera_08a686fc;

extern "C" {
extern Camera_08a686fc *DAT_08bf6c5c;
void FUN_08a68174(FollowPanel_08a686fc *, float);
void FUN_0896b048(Item_08a686fc *, bool);
void FUN_089cc99c(Item_08a686fc *, const Place_08a686fc *);
int FUN_08a3b744();
void FUN_08a3b6b4(Camera_08a686fc *, short *x, short *y, const V4 *);

void FUN_08a686fc(FollowPanel_08a686fc *o)
{
    o->state = o->unk_08 = 1;
    o->unk_24 = 1;
    FUN_08a68174(o, 0.0f);
    FUN_0896b048(o->unk_18, true);
    FUN_0896b048(o->unk_14, false);
    FUN_0896b048(o->unk_20, true);
    FUN_0896b048(o->unk_1c, false);
    FUN_089cc99c(o->unk_20, &o->unk_18->place);
    Item_08a686fc *item = o->unk_20;
    V4 p = o->target->matrix().r[3];
    short x, y;
    FUN_08a3b744();
    FUN_08a3b6b4(DAT_08bf6c5c, &x, &y, &p);
    int sx = x;
    item->screen_x = sx;
    item->screen_y = y;
    FUN_089d299c(o->label, 480, 1, 0);
}
}
