/* LBPMATCH module=EBOOT.BIN start=0x088c0998 end=0x088c0aa8 symbol=FUN_088c0998 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m15, Claude Code, claude-opus-5-6); MATCH-PENDING matching idiom: the table of texts loaded into a local before the message is read; exact match verified; names and types await human review. */
#include "lbp/message_handle.h"
#include "lbp/rd4b_dat08bf03b8.h"
#include "lbp/rd4d_globals.h"

/* The message with the number 33000: the language to use. */
struct Message_088c0998 : RefCounted {
    int id;
    int language;
};
struct Texts_088c0998 {
    char unk_00[668];
    int language;
    bool changed;

    void setLanguage(int id)
    {
        if (language != id) {
            changed = true;
            language = id;
        }
    }
};
extern Dat08bf03b8 *DAT_08bf03b8;
extern Texts_088c0998 *DAT_08be85fc;
extern void *DAT_08bef3f0;
extern "C" {
    MessageHandle FUN_0896fea8(Dat08bf03b8 *, int id);
    Rd4dGlobals *FUN_089ecaa8();
    int FUN_08970c00(Texts_088c0998 *, int language);
    int sceImposeSetLanguageMode(int language, int button);
    void *FUN_08914a7c();
    int FUN_08914e94(void *, void *);
    int FUN_08913dd8(void *, int, int, int, int, int, int, int);
    int FUN_08ac980c(int);
    void FUN_088c07b4();
}

extern "C" void FUN_088c0998()
{
    if (DAT_08bf03b8->unk_88)
        return;
    MessageHandle handle = FUN_0896fea8(DAT_08bf03b8, 33000);
    if (handle.message) {
        bool button = FUN_089ecaa8()->region - 2u >= 2;
        Texts_088c0998 *texts = DAT_08be85fc;
        int language = static_cast<const Message_088c0998 *>(handle.message)->language;
        texts->setLanguage(language);
        sceImposeSetLanguageMode(FUN_08970c00(DAT_08be85fc, language), button);
        void *sound = FUN_08914a7c();
        int voice = FUN_08913dd8(sound, 0, FUN_08914e94(FUN_08914a7c(), DAT_08bef3f0), 1, 0, 0, 1024, 0);
        if (voice) {
            while (FUN_08ac980c(voice))
                ;
        }
        FUN_088c07b4();
    }
}
