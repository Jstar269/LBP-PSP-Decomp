/* LBPMATCH module=EBOOT.BIN start=0x0895d9b8 end=0x0895de34 symbol=FUN_0895d9b8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/subtitle_player_0895d2c8.h"

extern "C" {
    unsigned sceKernelGetSystemTimeLow();
    void FUN_0895d2c8(SubtitlePlayer_0895d9b8 *, SubtitleText_0895d2c8 *text);
    const unsigned short *FUN_0895d234(SubtitlePlayer_0895d9b8 *);
    void FUN_08a9e0c4(void *);
    void *FUN_08adb810(unsigned size, unsigned align, int, int);
}

inline void SubtitlePlayer_0895d9b8::restart()
{
    line = 0;
    ++entry;
    FUN_0895d2c8(this, &current);
}

static inline void set_text(ScreenLabel *label, const unsigned short *text)
{
    FUN_089d1dfc(label, LabelText(text), 0);
}

extern "C" void FUN_0895d9b8(SubtitlePlayer_0895d9b8 *self)
{
    unsigned now = sceKernelGetSystemTimeLow();
    if (self->stopped) {
        set_text(self->text, 0);
        set_text(self->shadow, 0);
        FUN_089d299c(self->text, 470, 1, 0);
        FUN_089d299c(self->shadow, 470, 1, 0);
        self->track->active = 0;
        return;
    }
    if (!self->started) {
        self->started = true;
        self->start_time = now;
        self->entry = 0;
        self->line = 0;
        FUN_0895d2c8(self, &self->current);
    }
    unsigned line = self->line;
    unsigned begin = self->current.delay;
    if (line != 0)
        begin = self->current.lines[line - 1].end;
    unsigned end = self->current.lines[line].end * 1000;
    begin *= 1000;
    now -= self->start_time;
    if (now >= begin && now >= end) {
        if (self->current.line_count >= 2 && line < self->current.line_count && (self->line = line + 1) < self->current.line_count) {
        } else {
            self->line = 0;
            ++self->entry;
            FUN_0895d2c8(self, &self->current);
        }
        self->shown = false;
    }
    if (!self->stopped && now >= begin && now < end) {
        if (!self->shown) {
            if (self->current.line_count >= 2) {
                int length = self->current.lines[self->line].last - self->current.lines[self->line].first;
                const unsigned short *from = FUN_0895d234(self) + self->current.lines[self->line].first;
                unsigned count = length + 2;
                if (self->line_text) {
                    FUN_08a9e0c4(self->line_text);
                    self->line_text = 0;
                }
                unsigned short *text = static_cast<unsigned short *>(FUN_08adb810(count * sizeof(unsigned short), 16, 0, 0));
                unsigned short *to = text;
                self->line_text = text;
                for (int i = 0; *from != 0 && i < length + 1; ++i)
                    *to++ = *from++;
                *to = 0;
                set_text(self->text, text);
                set_text(self->shadow, self->line_text);
            } else {
                set_text(self->text, FUN_0895d234(self));
                set_text(self->shadow, FUN_0895d234(self));
            }
            FUN_089d299c(self->text, 470, 0, 0);
            FUN_089d299c(self->shadow, 470, 0, 0);
            self->highlight(self->highlighted);
            self->shown = true;
        }
    } else if (now < begin && now < end) {
        set_text(self->text, 0);
        set_text(self->shadow, 0);
        FUN_089d299c(self->text, 470, 1, 0);
        FUN_089d299c(self->shadow, 470, 1, 0);
        self->shadow->outline = 0;
    }
}
