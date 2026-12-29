/* LBPMATCH module=EBOOT.BIN start=0x0895d2c8 end=0x0895d380 symbol=FUN_0895d2c8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/subtitle_player_0895d2c8.h"

struct SubtitleEntry_0895d2c8 {
    unsigned delay;
    unsigned line_count;
    SubtitleLine lines[1];
};
struct SubtitleFile_0895d2c8 {
    int unk_00;
    int offsets[1];

    SubtitleEntry_0895d2c8 *entry(int offset)
    {
        return reinterpret_cast<SubtitleEntry_0895d2c8 *>(reinterpret_cast<char *>(this) + offset);
    }
};
extern "C" SubtitleFile_0895d2c8 *FUN_0891d6e4(int *cell);

/* Looks up the player's next entry; the first entry's delay is the offset at which the entries end. */
extern "C" void FUN_0895d2c8(SubtitlePlayer_0895d9b8 *self, SubtitleText_0895d2c8 *text)
{
    SubtitleFile_0895d2c8 *file = FUN_0891d6e4(self->source->base_cell);
    SubtitleFile_0895d2c8 *base = FUN_0891d6e4(self->source->base_cell);
    unsigned end = base->entry(file->offsets[0])->delay;
    const int *offsets = file->offsets;
    if (self->entry == 0 || end != static_cast<unsigned>(offsets[self->entry])) {
        self->stopped = false;
        SubtitleEntry_0895d2c8 *entry = base->entry(offsets[self->entry]);
        text->delay = entry->delay;
        text->lines = entry->lines;
        text->line_count = entry->line_count;
    } else {
        self->stopped = true;
        text->delay = 0;
        text->line_count = 0;
        text->lines = 0;
    }
}
