/* LBPMATCH module=EBOOT.BIN start=0x08992388 end=0x08992618 symbol=FUN_08992388 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b08, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/event_message_0898871c.h"

struct Game_08992388 {
    char pad_000[416];
    int state;
    char pad_1a4[201];
    unsigned char unk_26d;
    char pad_26e[510];
    unsigned unk_46c;
    char pad_470[456];
    int *unk_638;
};
extern Game_08992388 *DAT_08be8510;
extern "C" {
    bool FUN_0880b30c(Game_08992388 *);
    int FUN_089a97bc(int *);
    void FUN_0881bdf8(Game_08992388 *);
}

/* The two kinds of message without a value. */
static inline MessageHandle plain_message(int id) { return FUN_0880f20c(id, HandleAllocator()); }
static inline MessageHandle plain_event(int id) { return events::FUN_08974408(id, HandleAllocator()); }

extern "C" int FUN_08992388(EventScreen_0898871c *self)
{
    Game_08992388 *game = DAT_08be8510;
    if (FUN_0880b30c(game) && FUN_089a97bc(game->unk_638)) {
        FUN_0881bdf8(game);
        self->send(plain_message(4036));
        return 0;
    }
    if (game->state == 5 && !game->unk_26d) {
        if (self->state == 11005) {
            if (game->unk_46c == 0xffffffffu)
                self->send(plain_message(4028));
            else
                self->send(FUN_08981e68(5014, game->unk_46c));
        } else {
            self->send(plain_event(1000));
        }
        return 0;
    }
    return 1;
}
