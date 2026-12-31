/* LBPMATCH module=EBOOT.BIN start=0x0882d5d4 end=0x0882d9bc symbol=FUN_0882d5d4 lang=c++ cc=gcc404xs-Os rodata=0x08badd2c */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b11, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/rd3b_list.h"

struct Shape_0882d5d4 {
    char unk_00[8];
    int kind;
};

struct Part_0882d5d4 : ListLink {
    Shape_0882d5d4 *shape;
};

struct Tile_0882d5d4 {
    Shape_0882d5d4 *shape;
    ListLink parts;
    int corners[4];

    void set(int first, int second, int third, int fourth)
    {
        corners[0] = first;
        corners[1] = second;
        corners[2] = third;
        corners[3] = fourth;
    }
};

inline unsigned countNodes(const ListLink *head)
{
    unsigned count = 0;
    for (const ListLink *it = head->next; it != head; it = it->next)
        ++count;
    return count;
}

/* Picks the kinds of the four corners of a tile from its shape and from the neighbours that touch it. */
extern "C" void FUN_0882d5d4(void *, Tile_0882d5d4 *tile)
{
    switch (tile->shape->kind) {
    case 1:
        tile->corners[2] = 0;
        tile->corners[3] = 0;
        tile->corners[0] = 0;
        tile->corners[1] = 0;
        break;
    case 2:
        tile->corners[2] = 1;
        tile->corners[3] = 1;
        tile->corners[0] = 1;
        tile->corners[1] = 1;
        break;
    case 3:
        tile->corners[2] = 0;
        tile->corners[3] = 2;
        tile->corners[0] = 2;
        tile->corners[1] = 2;
        break;
    case 4:
        tile->corners[2] = 4;
        tile->corners[3] = 0;
        tile->corners[0] = 4;
        tile->corners[1] = 4;
        break;
    case 5:
        tile->corners[2] = 3;
        tile->corners[3] = 3;
        tile->corners[0] = 0;
        tile->corners[1] = 3;
        break;
    case 6:
        tile->corners[2] = 5;
        tile->corners[3] = 5;
        tile->corners[0] = 5;
        tile->corners[1] = 0;
        break;
    }

    ListLink *last = &tile->parts;
    if (countNodes(last) == 0)
        return;

    int touched[4] = {-1, -1, -1, -1};
    for (ListLink *it = last->next; it != last; it = it->next) {
        switch (static_cast<Part_0882d5d4 *>(it)->shape->kind) {
        case 8:
            for (int i = 0; i < 4; i++)
                if (touched[i] == -1)
                    touched[i] = 7;
                else
                    touched[i] = 12;
            break;
        case 9:
            if (touched[0] == -1)
                touched[0] = 8;
            else
                touched[0] = 12;
            touched[2] = 12;
            if (touched[3] == -1)
                touched[3] = 8;
            else
                touched[3] = 12;
            break;
        case 10:
            if (touched[1] == -1)
                touched[1] = 10;
            else
                touched[1] = 12;
            if (touched[2] == -1)
                touched[2] = 10;
            else
                touched[2] = 12;
            touched[3] = 12;
            break;
        case 11:
            touched[0] = 12;
            if (touched[1] == -1)
                touched[1] = 9;
            else
                touched[1] = 12;
            if (touched[2] == -1)
                touched[2] = 9;
            else
                touched[2] = 12;
            break;
        case 12:
            if (touched[0] == -1)
                touched[0] = 11;
            else
                touched[0] = 12;
            touched[1] = 12;
            if (touched[3] == -1)
                touched[3] = 11;
            else
                touched[3] = 12;
            break;
        }
    }

    int *corners[4];
    corners[0] = &tile->corners[0];
    corners[1] = &tile->corners[1];
    corners[2] = &tile->corners[2];
    corners[3] = &tile->corners[3];
    for (int i = 0; i < 4; i++) {
        switch (touched[i]) {
        case 12:
            *corners[i] = -1;
            break;
        case 7:
            if (*corners[i] == 0)
                *corners[i] = 7;
            else
                *corners[i] = 12;
            break;
        case 8:
            if (*corners[i] == 2 || *corners[i] == 4 || *corners[i] == 3)
                *corners[i] = 12;
            else if (*corners[i] == 0 || *corners[i] == 1)
                *corners[i] = 5;
            break;
        case 10:
            if (*corners[i] == 4 || *corners[i] == 5 || *corners[i] == 2)
                *corners[i] = 12;
            else if (*corners[i] == 0 || *corners[i] == 1)
                *corners[i] = 3;
            break;
        case 9:
            if (*corners[i] == 3 || *corners[i] == 5 || *corners[i] == 2)
                *corners[i] = 12;
            else if (*corners[i] == 0 || *corners[i] == 1)
                *corners[i] = 4;
            break;
        case 11:
            if (*corners[i] == 5 || *corners[i] == 3 || *corners[i] == 4)
                *corners[i] = 12;
            else if (*corners[i] == 0 || *corners[i] == 1)
                *corners[i] = 2;
            break;
        }
    }
}
