/* LBPMATCH module=EBOOT.BIN start=0x089154cc end=0x08915604 symbol=FUN_089154cc lang=c++ cc=gcc404xs-Os rodata=0x08bb6284 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m16, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/audio_manager_0891382c.h"

extern int DAT_08bef3f4, DAT_08bef3f8, DAT_08bef3fc, DAT_08bef404, DAT_08bef408, DAT_08bef40c, DAT_08bef410, DAT_08bef414, DAT_08bef418, DAT_08bef41c;
extern "C" {
    void FUN_089f1a64(int id);
    void FUN_089f19c0(int id);
    int FUN_089153d0(AudioManager *, const char *path);
    void *FUN_0891a58c();
    void FUN_0891a41c(void *);
    void FUN_089196f4(void *);
}

extern "C" void FUN_089154cc(AudioManager *audio)
{
    FUN_089f1a64(6);
    DAT_08bef410 = FUN_089153d0(audio, "audio/sfx_banks/common/poppet.bnk");
    DAT_08bef3fc = FUN_089153d0(audio, "audio/sfx_banks/common/start_menu.bnk");
    DAT_08bef40c = FUN_089153d0(audio, "audio/sfx_banks/common/scoreboard_sfx.bnk");
    DAT_08bef418 = FUN_089153d0(audio, "audio/sfx_banks/common/physics.bnk");
    DAT_08bef41c = FUN_089153d0(audio, "audio/sfx_banks/common/player_character.bnk");
    DAT_08bef414 = FUN_089153d0(audio, "audio/sfx_banks/common/constraints.bnk");
    DAT_08bef404 = FUN_089153d0(audio, "audio/sfx_banks/common/death.bnk");
    DAT_08bef408 = FUN_089153d0(audio, "audio/sfx_banks/common/checkpoints.bnk");
    DAT_08bef3f8 = FUN_089153d0(audio, "audio/sfx_banks/common/socket.bnk");
    DAT_08bef3f4 = FUN_089153d0(audio, "audio/sfx_banks/common/race.bnk");
    FUN_0891a41c(FUN_0891a58c());
    FUN_089196f4(FUN_0891a58c());
    FUN_089f19c0(6);
}
