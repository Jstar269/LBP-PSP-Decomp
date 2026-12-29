/* LBPMATCH module=EBOOT.BIN start=0x088edca8 end=0x088ede88 symbol=FUN_088edca8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p28, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/adhoc_screen_088edca8.h"
extern const char DAT_08bb4318[];
extern "C" {
    int FUN_08aee0b8();
    int FUN_088a4220(AdhocSession *, AdhocRequest *);
}

/* Asks to join a player and shows the page that waits for the answer, with the player's name. */
extern "C" void FUN_088edca8(Screen_088ebf44 *self, int player)
{
    if (!DAT_08beed14->current())
        return;
    AdhocInfo info;
    playerInfo(player, info);
    AdhocRequest request;
    request.unk_04 = FUN_08aee0b8();
    request.player = player;
    request.kind = 2;
    if (!FUN_088a4220(FUN_088a1444(), &request))
        return;
    showPage(73);
    ScreenLabel *label = FUN_08974aa4(FUN_0896f06c(DAT_08bf03b8), 77)->content->labels.part(8);
    unsigned short buffer[32];
    FUN_088399bc(buffer, 32, DAT_08bb4318, info.name);
    const unsigned short *text = buffer;
    FUN_089d1dfc(label, LabelText(FormattedText(858, 1, &text)), 0);
    FUN_089d299c(label, 160, 0, 0);
    FUN_088edab8(self);
    self->unk_288 = 3;
}
