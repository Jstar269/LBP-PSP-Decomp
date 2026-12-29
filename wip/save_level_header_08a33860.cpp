/* LBPMATCH module=EBOOT.BIN start=0x08a33860 end=0x08a33af4 symbol=FUN_08a33860 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/serial_stream.h"

/* The user's look as the save keeps it. */
struct Outfit_08a33860 {
    int unk_00[79];
};

struct Profile_08a33860 {
    int unk_000[299];
    Outfit_08a33860 outfit;
    bool outfit_ready;
};

struct Settings_08a33860 {
    int unk_0000[2075];
    float level;
};

struct Level_08a33860 {
    int unk_000[102];
    char name[80];
};

extern Profile_08a33860 *DAT_08be8510;

extern "C" {
    void FUN_08954ca4(SerialCursor *cursor, unsigned tag);
    void FUN_08954e28(SerialCursor *cursor, int size);
    void FUN_0895541c(SerialStream *stream);
    Settings_08a33860 *FUN_08a10f1c(void);
}

/* Writes a level's header chunk, and after it the user's outfit when there is one. */
extern "C" void FUN_08a33860(const Level_08a33860 *level, SerialStream *stream)
{
    FUN_08954ca4(stream->cursor, 0x444c5257);
    FUN_08954e28(stream->cursor, 4);
    stream->cursor->put(FUN_08a10f1c()->level);
    FUN_08954e6c(stream->cursor, level->name, 1, sizeof(level->name));
    FUN_0895541c(stream);
    Profile_08a33860 *profile = DAT_08be8510;
    if (profile && profile->outfit_ready) {
        FUN_08954ca4(stream->cursor, 0x4f474b42);
        FUN_08954e28(stream->cursor, 4);
        stream->cursor->put(profile->outfit);
        FUN_0895541c(stream);
    }
}

// 171 of 165 words, 14 differ, all in the last block copy: ours peels one turn off the aligned copy loop and puts its tail first.
// Ruled out: a writer method, two stacked by-value calls, a const reference, a local copy, an early return, a helper for the second
// chunk, int instead of bool for the owner test, O3, Os, gcc402x, gcc402t, gcc404x, gcc404xl, gcc404xsg.
// near miss from lane ad1227-b10 (unreviewed)
