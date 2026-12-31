/* LBPMATCH module=EBOOT.BIN start=0x0898a0f0 end=0x0898a2e4 symbol=FUN_0898a0f0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b08, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#define PLAIN_COUNTED_REF_DTOR_CALLED
#include "lbp/captioned_resource_08989734.h"
#include "lbp/dat_08be8480.h"

struct Game_0898a0f0;
extern Game_0898a0f0 *DAT_08be8510;
extern "C" {
    void FUN_0880b148(Game_0898a0f0 *, int);
    void FUN_0881493c(Game_0898a0f0 *, int, int);
    void FUN_08814888(Game_0898a0f0 *);
    void FUN_0881aa04(Game_0898a0f0 *);
    void FUN_0881aafc(Game_0898a0f0 *);
    void FUN_0881aa74(Game_0898a0f0 *, int);
}

extern "C" void FUN_0898a0f0(EventScreen_0898871c *self, const MessageHandle &message)
{
    FUN_089745b8(self, MessageHandle(message));
    if (!DAT_08be8480 || !DAT_08be8480->unk_04)
        return;

    self->state = eventOf(message)->id;
    Game_0898a0f0 *game = DAT_08be8510;
    FUN_0880b148(game, 1);
    switch (eventOf(message)->id) {
    case 4010:
        FUN_0881aa04(game);
        break;
    case 4001:
    case 4036:
        FUN_0881aafc(game);
        break;
    case 11001: {
        CaptionedResource item;
        item = captionedResourceOf(message);
        FUN_0881aa74(game, item.choice.index);
        break;
    }
    case 4013:
        FUN_0881493c(game, 0, 0);
        break;
    case 5001:
        FUN_0881493c(game, eventOf(message)->value, 0);
        break;
    case 5018:
        FUN_0881493c(game, 3, eventOf(message)->value);
        break;
    case 4011:
        self->state = 4011;
        FUN_08814888(game);
        break;
    }
}
