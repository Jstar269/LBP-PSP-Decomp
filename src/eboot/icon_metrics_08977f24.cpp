/* LBPMATCH module=EBOOT.BIN start=0x08977f24 end=0x08978114 symbol=FUN_08977f24 lang=c++ cc=gcc404xs-Os rodata=0x08bbd830 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p40, Codex, gpt-6.3-astra; reviewed in ad1229-prd2/join, Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/font_metrics_0897641c.h"
#include "lbp/resource_slot.h"
#include "lbp/texture_08aa9e14.h"

struct IconSpec_08977f24 {
    unsigned char height;
    unsigned char unk_01;
    unsigned short unk_02;
};
extern const IconSpec_08977f24 DAT_08bbd7a8[];
extern "C" unsigned int FUN_08970cac();
extern "C" unsigned int FUN_08970f7c();

static inline int iconIndex(unsigned short code)
{
    switch (code) {
    case 0xe000: return FUN_08970cac();
    case 0xe001: return FUN_08970f7c();
    case 0xe002: return 33;
    case 0xe003: return 34;
    case 0xe004: return 35;
    case 0xe005: return 36;
    case 0xe006: return 37;
    case 0xe007: return 38;
    case 0xe008: return 39;
    case 0xe009: return 40;
    case 0xe00a: return 41;
    case 0xe00b: return 42;
    case 0xe00c: return 43;
    case 0xe00d: return 44;
    case 0xe00e: return 45;
    case 0xe00f: return 31;
    case 0xe010: return 32;
    default: return 164;
    }
}

static inline IndexedTexture *dimensions(const SlotResource *resource)
{
    return static_cast<IndexedTexture *>(resource->payload);
}

extern "C" void FUN_08977f24()
{
    const IconSpec_08977f24 *spec = DAT_08bbd7a8;
    for (int i = 0; i < 17; ++i, ++spec) {
        GlyphMetric_0897641c &glyph = DAT_08bf0444[i];
        int index = iconIndex(0xe000 + i);
        ResourceSlot icon(DAT_08be85fc->icons[index]);
        unsigned char height = spec->height;
        glyph.unk_00 = 0;
        glyph.unk_02 = height;
        IndexedTexture *size = dimensions(icon.ptr);
        unsigned char width = (int)(height * (float)size->width / size->height);
        glyph.width = width;
        glyph.advance = width;
        glyph.bearing = 0;
        glyph.unk_05 = spec->unk_02;
        glyph.kerning = 0;
        for (int j = 0; j < 4; ++j)
            glyph.unk_08[j] = 0;
    }
}
