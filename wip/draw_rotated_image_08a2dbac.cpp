/* LBPMATCH module=EBOOT.BIN start=0x08a2dbac end=0x08a2dd04 symbol=FUN_08a2dbac lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m19, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/draw_resource_set.h"
#include "lbp/rd4a_gecmd.h"

struct Image_08a2dbac {
    int unk_00;
    int width;
    int height;
};
extern "C" float FUN_08b83fcc(float);
extern "C" float FUN_08b842a8(float);
extern "C" void FUN_08a2d164(ResourceSlot image, CmdList *list, unsigned int color, float x, float y, float width_x,
                             float width_y, float height_x, float height_y);

/* angle * turns is in turns. */
extern "C" void FUN_08a2dbac(SlotResource **image, CmdList *list, unsigned int color, float x, float y, float angle,
                             float turns, float scale)
{
    if (DAT_08bee648) {
        SlotResource *resource = *image;
        const Image_08a2dbac *info = static_cast<const Image_08a2dbac *>(resource->payload);
        float width = info->width * scale * 0.5f;
        float height = scale * info->height * 0.5f;
        float radians = angle * 6.28318548f * turns;
        float c = FUN_08b83fcc(radians);
        float width_x = width * c;
        c = -c;
        float s = FUN_08b842a8(radians);
        FUN_08a2d164(ResourceSlot(resource), list, color, x, y, width_x, width * s, height * s, height * c);
    }
}
// Differs in 75 words (79/86): retail computes all products before the retain calls and negates in place; ours sinks products to the last call.
// near miss from lane ad1227-m19 (unreviewed)
