/* LBPMATCH module=EBOOT.BIN start=0x089813d8 end=0x08981dc8 symbol=_Z41__static_initialization_and_destruction_0ii lang=c++ cc=gcc404xs-Os bss=0x08bf061c rodata=0x08bab598 */
/* Reconstruction by an AI agent from the disassembly (Claude Opus 5.6); exact match verified; names and types await human review. */
/* The table of the voice banks: the path of each bank and the text that names it. */
#include "lbp/static_holder.h"

/* A resource path with its hash. */
struct VoiceBank {
    const char *path;
    int hash;
    int text;

    VoiceBank(const char *path, int text);
};

extern "C" {
    extern const char DAT_08bd6488[]; /* "" */
    extern const char DAT_08bbda14[]; /* "audio/sfx_banks/gibberish/Animal/gibberish_alpine_dog.bnk" */
    extern const char DAT_08bbda50[]; /* "audio/sfx_banks/gibberish/Animal/gibberish_camel.bnk" */
    extern const char DAT_08bbda88[]; /* "audio/sfx_banks/gibberish/Animal/gibberish_emu.bnk" */
    extern const char DAT_08bbdabc[]; /* "audio/sfx_banks/gibberish/Animal/gibberish_frog.bnk" */
    extern const char DAT_08bbdaf0[]; /* "audio/sfx_banks/gibberish/Animal/gibberish_gorilla.bnk" */
    extern const char DAT_08bbdb28[]; /* "audio/sfx_banks/gibberish/Animal/gibberish_kangaroo3.bnk" */
    extern const char DAT_08bbdb64[]; /* "audio/sfx_banks/gibberish/Animal/gibberish_koala.bnk" */
    extern const char DAT_08bbdb9c[]; /* "audio/sfx_banks/gibberish/Animal/gibberish_monkey.bnk" */
    extern const char DAT_08bbdbd4[]; /* "audio/sfx_banks/gibberish/Animal/gibberish_sheep.bnk" */
    extern const char DAT_08bbdc0c[]; /* "audio/sfx_banks/gibberish/Human/gibberish_aboriginal.bnk" */
    extern const char DAT_08bbdc48[]; /* "audio/sfx_banks/gibberish/Human/gibberish_carnival_queen.bnk" */
    extern const char DAT_08bbdc88[]; /* "audio/sfx_banks/gibberish/Human/gibberish_child_crying.bnk" */
    extern const char DAT_08bbdcc4[]; /* "audio/sfx_banks/gibberish/Human/gibberish_dad.bnk" */
    extern const char DAT_08bbdcf8[]; /* "audio/sfx_banks/gibberish/Human/gibberish_desert_prince.bnk" */
    extern const char DAT_08bbdd34[]; /* "audio/sfx_banks/gibberish/Human/gibberish_director.bnk" */
    extern const char DAT_08bbdd6c[]; /* "audio/sfx_banks/gibberish/Human/gibberish_diver.bnk" */
    extern const char DAT_08bbdda0[]; /* "audio/sfx_banks/gibberish/Human/gibberish_emperor.bnk" */
    extern const char DAT_08bbddd8[]; /* "audio/sfx_banks/gibberish/Human/gibberish_genie.bnk" */
    extern const char DAT_08bbde0c[]; /* "audio/sfx_banks/gibberish/Human/gibberish_girl.bnk" */
    extern const char DAT_08bbde40[]; /* "audio/sfx_banks/gibberish/Human/gibberish_grumble.bnk" */
    extern const char DAT_08bbde78[]; /* "audio/sfx_banks/gibberish/Human/gibberish_guard.bnk" */
    extern const char DAT_08bbdeac[]; /* "audio/sfx_banks/gibberish/Human/gibberish_hans.bnk" */
    extern const char DAT_08bbdee0[]; /* "audio/sfx_banks/gibberish/Human/gibberish_leading_lady.bnk" */
    extern const char DAT_08bbdf1c[]; /* "audio/sfx_banks/gibberish/Human/gibberish_mystic.bnk" */
    extern const char DAT_08bbdf54[]; /* "audio/sfx_banks/gibberish/Human/gibberish_radio_voice.bnk" */
    extern const char DAT_08bbdf90[]; /* "audio/sfx_banks/gibberish/Human/gibberish_rickshaw.bnk" */
    extern const char DAT_08bbdfc8[]; /* "audio/sfx_banks/gibberish/Human/gibberish_sailor.bnk" */
    extern const char DAT_08bbe000[]; /* "audio/sfx_banks/gibberish/Human/gibberish_snowman.bnk" */
    extern const char DAT_08bbe038[]; /* "audio/sfx_banks/gibberish/Human/gibberish_soldier.bnk" */
    extern const char DAT_08bbe070[]; /* "audio/sfx_banks/gibberish/Human/gibberish_sultan.bnk" */
    extern const char DAT_08bbe0a8[]; /* "audio/sfx_banks/gibberish/Human/gibberish_tobacconist.bnk" */
    extern const char DAT_08bbe0e4[]; /* "audio/sfx_banks/gibberish/Human/gibberish_von_nutter.bnk" */
    extern const char DAT_08bbe120[]; /* "audio/sfx_banks/gibberish/Human/gibberish_yodel.bnk" */
    extern const char DAT_08bbe154[]; /* "audio/sfx_banks/gibberish/Monsters/gibberish_dragon.bnk" */
    extern const char DAT_08bbe18c[]; /* "audio/sfx_banks/gibberish/Monsters/gibberish_mummy.bnk" */
    extern const char DAT_08bbe1c4[]; /* "audio/sfx_banks/gibberish/Monsters/gibberish_robot.bnk" */
    extern const char DAT_08bbe1fc[]; /* "audio/sfx_banks/gibberish/Musical/clock_maker.bnk" */
    extern const char DAT_08bbe230[]; /* "audio/sfx_banks/gibberish/PS3/Animal/gibberish_bear.bnk" */
    extern const char DAT_08bbe268[]; /* "audio/sfx_banks/gibberish/PS3/Animal/gibberish_bird.bnk" */
    extern const char DAT_08bbe2a0[]; /* "audio/sfx_banks/gibberish/PS3/Animal/gibberish_chicken.bnk" */
    extern const char DAT_08bbe2dc[]; /* "audio/sfx_banks/gibberish/PS3/Animal/gibberish_chimp.bnk" */
    extern const char DAT_08bbe318[]; /* "audio/sfx_banks/gibberish/PS3/Animal/gibberish_crocodile.bnk" */
    extern const char DAT_08bbe358[]; /* "audio/sfx_banks/gibberish/PS3/Animal/gibberish_crow.bnk" */
    extern const char DAT_08bbe390[]; /* "audio/sfx_banks/gibberish/PS3/Animal/gibberish_donkey.bnk" */
    extern const char DAT_08bbe3cc[]; /* "audio/sfx_banks/gibberish/PS3/Animal/gibberish_fish.bnk" */
    extern const char DAT_08bbe404[]; /* "audio/sfx_banks/gibberish/PS3/Animal/gibberish_gibbon.bnk" */
    extern const char DAT_08bbe440[]; /* "audio/sfx_banks/gibberish/PS3/Animal/gibberish_horse.bnk" */
    extern const char DAT_08bbe47c[]; /* "audio/sfx_banks/gibberish/PS3/Animal/gibberish_lion.bnk" */
    extern const char DAT_08bbe4b4[]; /* "audio/sfx_banks/gibberish/PS3/Animal/gibberish_meerkat.bnk" */
    extern const char DAT_08bbe4f0[]; /* "audio/sfx_banks/gibberish/PS3/Animal/gibberish_parrot.bnk" */
    extern const char DAT_08bbe52c[]; /* "audio/sfx_banks/gibberish/PS3/Animal/gibberish_pigeon_disturbed.bnk" */
    extern const char DAT_08bbe570[]; /* "audio/sfx_banks/gibberish/PS3/Animal/gibberish_robocat.bnk" */
    extern const char DAT_08bbe5ac[]; /* "audio/sfx_banks/gibberish/PS3/Human/gibberish_baby.bnk" */
    extern const char DAT_08bbe5e4[]; /* "audio/sfx_banks/gibberish/PS3/Human/gibberish_beatbox.bnk" */
    extern const char DAT_08bbe620[]; /* "audio/sfx_banks/gibberish/PS3/Human/gibberish_bride_crying.bnk" */
    extern const char DAT_08bbe660[]; /* "audio/sfx_banks/gibberish/PS3/Human/gibberish_bride_happy.bnk" */
    extern const char DAT_08bbe6a0[]; /* "audio/sfx_banks/gibberish/PS3/Human/gibberish_burp.bnk" */
    extern const char DAT_08bbe6d8[]; /* "audio/sfx_banks/gibberish/PS3/Human/gibberish_crying.bnk" */
    extern const char DAT_08bbe714[]; /* "audio/sfx_banks/gibberish/PS3/Human/gibberish_fast.bnk" */
    extern const char DAT_08bbe74c[]; /* "audio/sfx_banks/gibberish/PS3/Human/gibberish_fat_john.bnk" */
    extern const char DAT_08bbe788[]; /* "audio/sfx_banks/gibberish/PS3/Human/gibberish_girly_giggles.bnk" */
    extern const char DAT_08bbe7c8[]; /* "audio/sfx_banks/gibberish/PS3/Human/gibberish_insane_laughter.bnk" */
    extern const char DAT_08bbe80c[]; /* "audio/sfx_banks/gibberish/PS3/Human/gibberish_king_instructional.bnk" */
    extern const char DAT_08bbe854[]; /* "audio/sfx_banks/gibberish/PS3/Human/gibberish_king_jolly.bnk" */
    extern const char DAT_08bbe894[]; /* "audio/sfx_banks/gibberish/PS3/Human/gibberish_laughing_child.bnk" */
    extern const char DAT_08bbe8d8[]; /* "audio/sfx_banks/gibberish/PS3/Human/gibberish_laughing_old_man.bnk" */
    extern const char DAT_08bbe91c[]; /* "audio/sfx_banks/gibberish/PS3/Human/gibberish_laughing_woman.bnk" */
    extern const char DAT_08bbe960[]; /* "audio/sfx_banks/gibberish/PS3/Human/gibberish_little_ninja.bnk" */
    extern const char DAT_08bbe9a0[]; /* "audio/sfx_banks/gibberish/PS3/Human/gibberish_magician.bnk" */
    extern const char DAT_08bbe9dc[]; /* "audio/sfx_banks/gibberish/PS3/Human/gibberish_mechanic.bnk" */
    extern const char DAT_08bbea18[]; /* "audio/sfx_banks/gibberish/PS3/Human/gibberish_pirate.bnk" */
    extern const char DAT_08bbea54[]; /* "audio/sfx_banks/gibberish/PS3/Human/gibberish_queen.bnk" */
    extern const char DAT_08bbea8c[]; /* "audio/sfx_banks/gibberish/PS3/Human/gibberish_scientist.bnk" */
    extern const char DAT_08bbeac8[]; /* "audio/sfx_banks/gibberish/PS3/Human/gibberish_whispers.bnk" */
    extern const char DAT_08bbeb04[]; /* "audio/sfx_banks/gibberish/PS3/Monsters/gibberish_backwards.bnk" */
    extern const char DAT_08bbeb44[]; /* "audio/sfx_banks/gibberish/PS3/Monsters/gibberish_evil_pixie.bnk" */
    extern const char DAT_08bbeb84[]; /* "audio/sfx_banks/gibberish/PS3/Monsters/gibberish_skeleton.bnk" */
    extern const char DAT_08bbebc4[]; /* "audio/sfx_banks/gibberish/PS3/Monsters/gibberish_zombie.bnk" */
    extern const char DAT_08bbec00[]; /* "audio/sfx_banks/gibberish/PS3/Musical/gibberish_bugle.bnk" */
    extern const char DAT_08bbec3c[]; /* "audio/sfx_banks/gibberish/PS3/Musical/gibberish_jaws_harp.bnk" */
}

float DAT_08bf0a00 = dyn(-3.40282347e+38f);
int DAT_08bf09fc = dyn(9);
int DAT_08bf09f8 = dyn(13);
int DAT_08bf09f4 = dyn(25);
int DAT_08bf09f0 = dyn(6);
int DAT_08bf09ec = dyn(15);
int DAT_08bf09e8 = dyn(15);

VoiceBank DAT_08bf061c[] = {
    VoiceBank(DAT_08bd6488, 124),
    VoiceBank(DAT_08bbda14, 495),
    VoiceBank(DAT_08bbda50, 490),
    VoiceBank(DAT_08bbda88, 476),
    VoiceBank(DAT_08bbdabc, 477),
    VoiceBank(DAT_08bbdaf0, 505),
    VoiceBank(DAT_08bbdb28, 478),
    VoiceBank(DAT_08bbdb64, 479),
    VoiceBank(DAT_08bbdb9c, 487),
    VoiceBank(DAT_08bbdbd4, 480),
    VoiceBank(DAT_08bbdc0c, 481),
    VoiceBank(DAT_08bbdc48, 511),
    VoiceBank(DAT_08bbdc88, 496),
    VoiceBank(DAT_08bbdcc4, 497),
    VoiceBank(DAT_08bbdcf8, 491),
    VoiceBank(DAT_08bbdd34, 506),
    VoiceBank(DAT_08bbdd6c, 492),
    VoiceBank(DAT_08bbdda0, 483),
    VoiceBank(DAT_08bbddd8, 488),
    VoiceBank(DAT_08bbde0c, 498),
    VoiceBank(DAT_08bbde40, 499),
    VoiceBank(DAT_08bbde78, 485),
    VoiceBank(DAT_08bbdeac, 500),
    VoiceBank(DAT_08bbdee0, 508),
    VoiceBank(DAT_08bbdf1c, 482),
    VoiceBank(DAT_08bbdf54, 509),
    VoiceBank(DAT_08bbdf90, 484),
    VoiceBank(DAT_08bbdfc8, 493),
    VoiceBank(DAT_08bbe000, 501),
    VoiceBank(DAT_08bbe038, 507),
    VoiceBank(DAT_08bbe070, 489),
    VoiceBank(DAT_08bbe0a8, 502),
    VoiceBank(DAT_08bbe0e4, 510),
    VoiceBank(DAT_08bbe120, 503),
    VoiceBank(DAT_08bbe154, 486),
    VoiceBank(DAT_08bbe18c, 494),
    VoiceBank(DAT_08bbe1c4, 579),
    VoiceBank(DAT_08bbe1fc, 504),
    VoiceBank(DAT_08bbe230, 512),
    VoiceBank(DAT_08bbe268, 513),
    VoiceBank(DAT_08bbe2a0, 514),
    VoiceBank(DAT_08bbe2dc, 515),
    VoiceBank(DAT_08bbe318, 475),
    VoiceBank(DAT_08bbe358, 516),
    VoiceBank(DAT_08bbe390, 517),
    VoiceBank(DAT_08bbe3cc, 518),
    VoiceBank(DAT_08bbe404, 519),
    VoiceBank(DAT_08bbe440, 520),
    VoiceBank(DAT_08bbe47c, 521),
    VoiceBank(DAT_08bbe4b4, 522),
    VoiceBank(DAT_08bbe4f0, 523),
    VoiceBank(DAT_08bbe52c, 524),
    VoiceBank(DAT_08bbe570, 525),
    VoiceBank(DAT_08bbe5ac, 526),
    VoiceBank(DAT_08bbe5e4, 527),
    VoiceBank(DAT_08bbe620, 528),
    VoiceBank(DAT_08bbe660, 529),
    VoiceBank(DAT_08bbe6a0, 530),
    VoiceBank(DAT_08bbe6d8, 531),
    VoiceBank(DAT_08bbe714, 532),
    VoiceBank(DAT_08bbe74c, 533),
    VoiceBank(DAT_08bbe788, 534),
    VoiceBank(DAT_08bbe7c8, 535),
    VoiceBank(DAT_08bbe80c, 536),
    VoiceBank(DAT_08bbe854, 537),
    VoiceBank(DAT_08bbe894, 538),
    VoiceBank(DAT_08bbe8d8, 539),
    VoiceBank(DAT_08bbe91c, 540),
    VoiceBank(DAT_08bbe960, 541),
    VoiceBank(DAT_08bbe9a0, 542),
    VoiceBank(DAT_08bbe9dc, 543),
    VoiceBank(DAT_08bbea18, 544),
    VoiceBank(DAT_08bbea54, 545),
    VoiceBank(DAT_08bbea8c, 546),
    VoiceBank(DAT_08bbeac8, 547),
    VoiceBank(DAT_08bbeb04, 548),
    VoiceBank(DAT_08bbeb44, 549),
    VoiceBank(DAT_08bbeb84, 550),
    VoiceBank(DAT_08bbebc4, 551),
    VoiceBank(DAT_08bbec00, 552),
    VoiceBank(DAT_08bbec3c, 553),
};

STATIC_HOLDER(Holder_08be83f0, DAT_08be83f0, DAT_08be8430);
STATIC_HOLDER(Holder_08be83e8, DAT_08be83e8, DAT_08be8418);
STATIC_HOLDER(Holder_08be83e0, DAT_08be83e0, DAT_08be8400);
