/* LBPMATCH module=EBOOT.BIN start=0x089514cc end=0x0895161c symbol=FUN_089514cc lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v16, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/tag_record_08951a88.h"
#include "lbp/audio_manager_0891382c.h"

struct Background_089514cc;
struct BackgroundPart_089514cc {
    char name[80];
    float x, y, z, scale;
};
struct Colour_089514cc {
    int red, green, blue;
};

extern unsigned char DAT_08bf701c;
extern "C" {
    void FUN_08a343c0(Background_089514cc *, int, const char *, V4, float);
    void FUN_08a33af4(Background_089514cc *, int, int, int);
    SoundCue *FUN_089139b4();
    void FUN_08913a1c(SoundCue *, const char *);
    void FUN_08951080(Record_08953e94 *, char *, Background_089514cc *);
}

extern "C" int FUN_089514cc(Record_08953e94 *record, char *base, Background_089514cc *background)
{
    switch (unsigned(record->tag)) {
    case TAG_ATG:
        return 1;
    case 0x54414442: { // BDAT
        BackgroundPart_089514cc *part = reinterpret_cast<BackgroundPart_089514cc *>(base + record->offset);
        for (int i = 0; i < 5; ++i, ++part) {
            if (part->name[0]) {
                V4 offset = scalar(part->x);
                offset = VFPU(set)(offset, part->y, 1);
                offset = VFPU(set)(offset, part->z, 2);
                FUN_08a343c0(background, i, part->name, offset, part->scale);
            }
        }
        break;
    }
    case 0x524c4342: { // BCLR
        Colour_089514cc *colour = reinterpret_cast<Colour_089514cc *>(base + record->offset);
        FUN_08a33af4(background, colour->red, colour->green, colour->blue);
        break;
    }
    case 0x424d4142: { // BAMB
        const char *path = base + record->offset;
        if (*path)
            FUN_08913a1c(FUN_089139b4(), path);
        break;
    }
    case 0x534c4142: // BALS
        if (!DAT_08bf701c)
            FUN_08951080(record, base, background);
        break;
    }
    return 0;
}
