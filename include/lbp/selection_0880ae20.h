#ifndef LBP_SELECTION_0880AE20_H
#define LBP_SELECTION_0880AE20_H
/* The object that holds what the player has selected: joints, other objects and groups, each in a container of its own. */
#include "lbp/entity_08805688.h"

struct SelectionTarget {
    float x;
    float y;
    char unk_08[104];
    bool unk_70;
    bool unk_71;
    char unk_72[2];
    float unk_74;
    float unk_78;
    char unk_7c[128];
    bool unk_fc;
};

/* An object by its id. */
struct EntityId {
    int id;

    void set(const SceneObject *entity)
    {
        FUN_08a9d390(entity->unk_04);
        id = entity->unk_04;
    }
};

struct SelectionScreen;

struct Selection {
    int unk_00;
    SelectionScreen *screen;
    int unk_08;
    SelectionTarget *target;
    char unk_10[32];
    GameList<SceneObject *> objects;
    char unk_38[32];
    IdMap<SceneObject *> joints;
    char unk_70[32];
    IdMap<SceneObject *> groups;
    char unk_a8[244];
    int unk_19c;
    int mode;
    int unk_1a4;
    unsigned unk_1a8;
    unsigned unk_1ac;
    int unk_1b0;
    char unk_1b4[44];
    int unk_1e0;
    int unk_1e4;
    char unk_1e8[134];
    bool menu_open[2];
    SceneObject *carried;
    int unk_274;
    EntityId carried_id;
    char unk_27c[100];
    int unk_2e0;
    char unk_2e4[40];
    short unk_30c;
    char unk_30e[6];
    bool panel_shown;
    char unk_315[3];
    void *panel;
    char unk_31c[5];
    bool unk_321;
    char unk_322[154];
    EntityId unk_3bc;
    char unk_3c0[232];
    EntityId unk_4a8;
};

#endif
