/* LBPMATCH module=EBOOT.BIN start=0x0886fc68 end=0x0886fe30 symbol=FUN_0886fc68 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b13, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: volatile state word of the shared request class, which other threads change; names and types await human review. */
#include "lbp/level_session_0886fc68.h"

struct Chunk_0886fc68 {
    unsigned tag;
    int offset;
};
inline void copySum(char *to, StreamRequest *from) { memcpy(to, from->digest.p->bytes(), sizeof(ContentHash)); }

extern "C" int FUN_0886fc68(const Chunk_0886fc68 *chunk, char *base, LevelSession *owner)
{
    switch (chunk->tag) {
    case 0x4d4c564c:
        copySum(base + chunk->offset, owner->current.p);
        break;
    case 0x4d544143:
        copySum(base + chunk->offset, owner->first.p);
        break;
    case 0x4d4f4349:
        copySum(base + chunk->offset, owner->waiting.p);
        break;
    case 0x4d4a424f: {
        const char *sum = base + chunk->offset;
        Counted<TextStream> object;
        object.p = new TextStream(sizeof(ContentHash), sum);
        owner->objects.push_back(object);
        break;
    }
    }
    return 0;
}
