#ifndef LBP_SUBTITLE_PLAYER_0895D2C8_H
#define LBP_SUBTITLE_PLAYER_0895D2C8_H
/* The subtitle player and the entry of the subtitle file it shows. */
#include "lbp/rd3a_holder.h"
#include "lbp/screen_layout.h"

/* One line of a subtitle track: its characters, and when it ends (in milliseconds). */
struct SubtitleLine {
    int first, last;
    unsigned end;
};

struct SubtitleText_0895d2c8 {
    unsigned delay;
    unsigned line_count;
    SubtitleLine *lines;
};

struct SubtitlePlayer_0895d9b8 {
    virtual void v0();
    virtual void destroy();
    unsigned unk_04[7];
    unsigned start_time;
    unsigned pause_time;   /* +0x24, added back into start_time on resume */
    int entry;
    unsigned line;
    bool started, shown, stopped, highlighted;
    SubtitleText_0895d2c8 current;
    ScreenLabel *text, *shadow;
    struct Track {
        unsigned unk_00[6];
        int active;
    } *track;
    unsigned short *line_text;
    int unk_50;
    HolderRef *source;

    bool next_line()
    {
        if (line < current.line_count) {
            ++line;
            if (line < current.line_count)
                return true;
        }
        return false;
    }
    void restart();
    void highlight(bool on)
    {
        highlighted = on;
        if (on)
            shadow->outline = 0x60000000;
        else
            shadow->outline = 0;
    }
};
#endif
