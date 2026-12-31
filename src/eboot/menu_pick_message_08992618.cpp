/* LBPMATCH module=EBOOT.BIN start=0x08992618 end=0x089928b4 symbol=FUN_08992618 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b19, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/property_0898a2e4.h"
#include "lbp/rd3d_modeobj.h"

struct Menu_08992618 {
    char pad_00[0x1c];
    int last_id;
};

extern Rd3dModeOwner *DAT_08be8510;
extern "C" void FUN_089745b8(Menu_08992618 *self, MessageHandle message);
extern "C" void FUN_0880a740(Rd3dModeOwner *self, const ChoiceSource &source, int kind);
extern "C" void FUN_0880b148(Rd3dModeOwner *self, bool on);
extern "C" void FUN_08992180(Menu_08992618 *self, int number);
extern "C" void FUN_08991e8c(Menu_08992618 *self, int number, unsigned key);
extern "C" void FUN_08806df4(Rd3dModeOwner *self, int kind, const unsigned &key, bool flag);

extern "C" void FUN_08992618(Menu_08992618 *self, const MessageHandle &message)
{
    FUN_089745b8(self, message);
    Rd3dModeOwner *editor = DAT_08be8510;
    self->last_id = menuMessage(message)->id;
    switch (menuMessage(message)->id) {
    case 11003: {
        ResourceChoice choice;
        choice = messageChoice(message);
        FUN_0880a740(editor, choice.source, 34);
        break;
    }
    case 11002: {
        ResourceChoice choice;
        choice = messageChoice(message);
        FUN_0880a740(DAT_08be8510, choice.source, 0);
        break;
    }
    case 5003:
        FUN_08992180(self, messageNumber(message));
        break;
    case 5002:
        FUN_08992180(self, messageNumber(message));
        break;
    case 14000: {
        const NumberMessage *picked = static_cast<const NumberMessage *>(message.message);
        unsigned key = picked->key;
        int number = picked->number;
        FUN_08a9d390(key);
        FUN_08991e8c(self, number, key);
        break;
    }
    case 11004: {
        ResourceChoice choice;
        choice = messageChoice(message);
        unsigned key = choice.source.key;
        FUN_08a9d390(key);
        FUN_08806df4(editor, 35, key, false);
        break;
    }
    case 11005: {
        ResourceChoice choice;
        choice = messageChoice(message);
        unsigned key = choice.source.key;
        FUN_08a9d390(key);
        FUN_08806df4(editor, 35, key, true);
        break;
    }
    }
    FUN_0880b148(editor, true);
}
