/* LBPMATCH module=EBOOT.BIN start=0x0898d6e0 end=0x0898d758 symbol=FUN_0898d6e0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s07, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/timed_text_0898d6e0.h"
#include "lbp/rd3a_holder.h"
/* A text in up to 17 languages: the offsets, then the characters of all of them. */
struct TimedTextRecord_0898d6e0 {
    int unk_00;
    int id;
    float seconds;
    struct Texts {
        short offsets[17];
        unsigned short characters[1];

        const unsigned short *text(int language) const
        {
            return offsets[language] == -1 ? 0 : &characters[offsets[language]];
        }
    } texts;
};
inline HolderOwner *&resources() { static HolderOwner *table; return table; }

/* Copies at most 32 characters of the text in the chosen language. */
extern "C" void FUN_0898d6e0(TimedText *self, const TimedTextRecord_0898d6e0 *record)
{
    int language = resources()->unk_29c;
    self->id = record->id;
    self->seconds = record->seconds;
    unsigned short *to = self->text;
    const unsigned short *from = record->texts.text(language);
    for (int i = 0; *from && i < 32; ++i)
        *to++ = *from++;
    *to = 0;
}
