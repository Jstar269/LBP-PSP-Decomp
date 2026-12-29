/* LBPMATCH module=EBOOT.BIN start=0x0895d6d8 end=0x0895d848 symbol=FUN_0895d6d8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m17, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/screen_layout.h"

struct SubtitlePlayer_0895d6d8 {
    unsigned unk_00[8];
    unsigned start_time;
    int unk_24;
    int entry;
    unsigned line;
    bool started, shown, stopped, highlighted;
    unsigned delay;
    unsigned line_count;
    void *lines;
    ScreenLabel *text, *shadow;
};
extern "C" {
    unsigned sceKernelGetSystemTimeLow();
    void FUN_0895d2c8(SubtitlePlayer_0895d6d8 *, unsigned *delay);
}

static inline void set_text(ScreenLabel *label, const unsigned short *text)
{
    FUN_089d1dfc(label, LabelText(text), 0);
}

/* Moves the subtitles to a time in milliseconds. */
extern "C" void FUN_0895d6d8(SubtitlePlayer_0895d6d8 *self, unsigned time)
{
    unsigned played = sceKernelGetSystemTimeLow() - self->start_time;
    unsigned wanted = time * 1000;
    if (wanted == played)
        return;
    set_text(self->text, 0);
    set_text(self->shadow, 0);
    FUN_089d299c(self->text, 470, 1, 0);
    FUN_089d299c(self->shadow, 470, 1, 0);
    self->shadow->outline = 0;
    self->start_time = sceKernelGetSystemTimeLow() - wanted + 1;
    self->line = 0;
    if (wanted < played) {
        self->entry = 0;
        FUN_0895d2c8(self, &self->delay);
    }
    while (self->delay < time && !self->stopped) {
        ++self->entry;
        FUN_0895d2c8(self, &self->delay);
    }
    if (self->entry != 0)
        --self->entry;
    FUN_0895d2c8(self, &self->delay);
    self->shown = false;
}
