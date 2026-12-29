/* LBPMATCH module=EBOOT.BIN start=0x089cf74c end=0x089cf7a0 symbol=FUN_089cf74c lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/grid_list_types.h"
struct Image_089cf74c { char unk_00[12]; struct TbBounds bounds; char unk_14[32]; short width, height; };
extern void FUN_089cd9f8(struct Image_089cf74c *, float, float, float, float);

void FUN_089cf74c(struct Image_089cf74c *image, unsigned changed)
{
    if (changed & 0x20)
        FUN_089cd9f8(image, 0.0f, 0.0f, (float)image->bounds.width / image->width,
                     (float)image->bounds.height / image->height);
}
