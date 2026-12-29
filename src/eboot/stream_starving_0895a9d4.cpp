/* LBPMATCH module=EBOOT.BIN start=0x0895a9d4 end=0x0895aa5c symbol=FUN_0895a9d4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Voice_0895a9d4 {
    char unk_00[24];
    bool unk_18;
    char unk_19[3];
    bool unk_1c;
};
struct Channel_0895a9d4 {
    char unk_00[8];
    Voice_0895a9d4 *voice;
};
struct Pair_0895a9d4;
struct Object_0895a9d4;
struct Stream_0895a9d4 {
    Channel_0895a9d4 *channel;
    char unk_04[84];
    Pair_0895a9d4 *pair;
    char unk_5c[72];
    Object_0895a9d4 *object;
};
extern "C" {
    int FUN_0895d3a4(Pair_0895a9d4 *pair);
    unsigned FUN_08958770(Object_0895a9d4 *object);
}

static inline bool is_ready(Pair_0895a9d4 *pair) { return FUN_0895d3a4(pair) != 0; }
static inline bool is_ready(Object_0895a9d4 *object) { return FUN_08958770(object) != 0; }

/* True when one of the two parts is not ready and the voice has unk_18 set and unk_1c clear. */
extern "C" bool FUN_0895a9d4(Stream_0895a9d4 *self)
{
    if ((self->pair && !is_ready(self->pair)) || (self->object && !is_ready(self->object))) {
        Voice_0895a9d4 *voice = self->channel->voice;
        if (voice && voice->unk_18 && !voice->unk_1c)
            return true;
    }
    return false;
}
