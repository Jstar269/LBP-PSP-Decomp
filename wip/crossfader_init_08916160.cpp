/* LBPMATCH module=EBOOT.BIN start=0x08916160 end=0x089162d8 symbol=FUN_08916160 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m09, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/crossfader_08916160.h"

extern "C" void *memset(void *, int, unsigned);

/* Takes one block for all tracks, clips, voices and handles; false without memory. */
extern "C" int FUN_08916160(CrossfaderHost *host, int tracks, int voices, int clips, int handles)
{
    unsigned track_bytes = tracks * sizeof(CrossfaderTrack);
    unsigned clip_bytes = tracks * clips * sizeof(CrossfaderClip);
    unsigned voice_bytes = tracks * voices * sizeof(CrossfaderVoice);
    unsigned handle_bytes = handles * sizeof(CrossfaderHandle);
    unsigned size = track_bytes + clip_bytes + voice_bytes + handle_bytes;
    DAT_08bef4d0 = tracks;
    DAT_08bef4d4 = voices;
    DAT_08bef4e0 = clips;
    DAT_08bef4cc = 0;
    DAT_08bef4c8 = handles;
    DAT_08bef4dc = 0;
    DAT_08bef4bc = 0;
    DAT_08bef4b8 = 0;
    DAT_08bef4d8 = 0;
    DAT_08bef4b4 = 0;
    DAT_08bef4d8 = host->allocate(size);
    memset(DAT_08bef4d8, 0, size);
    if (!DAT_08bef4d8)
        return 0;
    char *at = static_cast<char *>(DAT_08bef4d8);
    DAT_08bef4b4 = reinterpret_cast<CrossfaderTrack *>(at);
    at += track_bytes;
    for (int i = 0; i < DAT_08bef4d0; ++i) {
        DAT_08bef4b4[i].clips = reinterpret_cast<CrossfaderClip *>(at);
        at += clips * sizeof(CrossfaderClip);
        DAT_08bef4b4[i].voices = reinterpret_cast<CrossfaderVoice *>(at);
        at += voices * sizeof(CrossfaderVoice);
    }
    DAT_08bef4cc = reinterpret_cast<CrossfaderHandle *>(at);
    return 1;
}
// Differs: 4 of 94 words, the place of the stores to DAT_08bef4c8, DAT_08bef4b8 and DAT_08bef4cc among the stores before the
// allocation (retail: 4cc, 4d4, 4e0, 4c8, 4dc, 4bc, 4b8, 4d0, 4d8, 4b4). Written in retail order, 4c8 moves up and s4/s5 trade places.
// Ruled out: several hundred orders of the ten stores (every single move and swap, repeated from the best one, and 96 random ones), four ways to add up
// the size, compilers gcc404x-Os, gcc404xsg-Os, gcc402x-Os and gcc404xs-O2.
// near miss from lane ad1227-m09 (unreviewed)
