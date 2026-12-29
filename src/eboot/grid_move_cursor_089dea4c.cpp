/* LBPMATCH module=EBOOT.BIN start=0x089dea4c end=0x089deb94 symbol=FUN_089dea4c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m18, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/grid_list_types.h"

struct DirectionKeys_089dea4c { int unk_00; unsigned pressed; };
typedef void (*Transpose_089dea4c)(int, int, int *, int *);
extern "C" {
    bool FUN_0896e618(const DirectionKeys_089dea4c *);
    void FUN_089de1a8(int, int, int *, int *);
    void FUN_089de1b4(int, int, int *, int *);
    void FUN_089de1c0(int, int, int *, int *);
    void FUN_089de1d0(int, int, int *, int *);
    void FUN_089de724(TbGrid *, Transpose_089dea4c, TbCell **);
}

/* Finds the entry that the pressed direction leads to; direction and entry are only written when the cursor moves. */
extern "C" void FUN_089dea4c(TbGrid *grid, const DirectionKeys_089dea4c *keys, TbCell **moved, int *direction)
{
    if (!FUN_0896e618(keys))
        return;
    TbCell *found = static_cast<TbCell *>(grid->cursor);
    int pressed = 1;
    for (int bit = 1; bit != 5; ++bit) {
        pressed = bit;
        if (keys->pressed & (1 << bit))
            break;
    }
    const TbPlacement &at = found->placement;
    int x = at.x, y = at.y;
    switch (pressed) {
    case 1:
        if (y < grid->maxY)
            FUN_089de724(grid, FUN_089de1a8, &found);
        break;
    case 2:
        if (y > 0)
            FUN_089de724(grid, FUN_089de1c0, &found);
        break;
    case 3:
        if (x < grid->maxX)
            FUN_089de724(grid, FUN_089de1b4, &found);
        break;
    case 4:
        if (x > 0)
            FUN_089de724(grid, FUN_089de1d0, &found);
        break;
    }
    if (found != grid->cursor) {
        *direction = pressed;
        *moved = found;
    }
}
