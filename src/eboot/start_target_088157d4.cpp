/* LBPMATCH module=EBOOT.BIN start=0x088157d4 end=0x088158ac symbol=FUN_088157d4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/target_ids.h"

struct Settings_088157d4 {
    unsigned flags;
};

struct Entity_088157d4 {
    struct Ops {
        void *slots[37];
        Settings_088157d4 *(*settings)(Entity_088157d4 *);
    } *ops;
    char unk_04[64];
    int type;
    char unk_48[80];
    int running;
    char unk_9c[16];
    int state;
};

struct Owner_088157d4 {
    char unk_00[956];
    int target_id;
};

extern "C" {
    Entity_088157d4 *FUN_08a52bb8(Global_08a50fbc *world, int *id);
    bool FUN_08a70fd0(Entity_088157d4 *);
    int FUN_08a74610(Entity_088157d4 *);
    void FUN_08a7633c(Entity_088157d4 *);
    void FUN_08a717dc(Entity_088157d4 *);
}

extern "C" void FUN_088157d4(Owner_088157d4 *self)
{
    int *id = &self->target_id;
    Entity_088157d4 *entity = FUN_08a52bb8(FUN_08a50fbc(), id);
    if (entity && entity->type == 22) {
        if (FUN_08a70fd0(entity)) {
            if (!(entity->ops->settings(entity)->flags & 0x40))
                entity->state = 1;
            else
                entity->state = 2;
        } else if (FUN_08a74610(entity))
            entity->state = 3;
        if (!entity->running) {
            FUN_08a7633c(entity);
            FUN_08a717dc(entity);
        }
    }
    FUN_08a9d390(-1);
    *id = -1;
}
