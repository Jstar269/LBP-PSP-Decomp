/* LBPMATCH module=EBOOT.BIN start=0x0881ce78 end=0x0881d0f4 symbol=FUN_0881ce78 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b11, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/game_selection_08819a40.h"

extern "C" {
    RbNode *FUN_0880ced8(KeyTree_08819a40 *, const TextKey &key);
    unsigned FUN_088107a0(KeyTree_08819a40 *, const TextKey &key);
    RbNode *FUN_0880c5ec(KeyTree_08819a40 *, const TextKey &key);
    unsigned FUN_088110a8(KeyTree_08819a40 *, const TextKey &key);
    RbNode *FUN_0880c640(KeyTree_08819a40 *, const TextKey &key);
    unsigned FUN_08810d3c(KeyTree_08819a40 *, const TextKey &key);
    void FUN_08811fc8(KeyTree_08819a40 *);
    void FUN_08812470(GameSelection *);
    void FUN_0881ccec(GameSelection *);
}

/* Forgets every key of the list of removed things. */
extern "C" void FUN_0881ce78(GameSelection *self)
{
    KeyTree_08819a40 *removed = &self->removed;
    if (removed->count) {
        for (RbNode *it = removed->header.left; it != &removed->header; it = FUN_08b898a0(it)) {
            unsigned key = static_cast<KeyNode_08819a40 *>(it)->entry.key;
            if (key == self->key_4a8)
                self->key_4a8 = TextKey(-1).value;
            if (key == self->key_3bc)
                self->key_3bc = TextKey(-1).value;
            if (key == self->key_2e8) {
                self->key_2e8 = TextKey(-1).value;
                self->unk_2e4 = 0;
            }
            if (key == self->key_278) {
                self->key_278 = TextKey(-1).value;
                self->unk_270 = 0;
            }
            if (FUN_0880ced8(&self->first, key) != &self->first.header)
                FUN_088107a0(&self->first, key);
            if (FUN_0880c5ec(&self->second, key) != &self->second.header)
                FUN_088110a8(&self->second, key);
            if (FUN_0880c640(&self->third, key) != &self->third.header)
                FUN_08810d3c(&self->third, key);
        }
        if (self->state == 7 && self->unk_2e4 == 0)
            FUN_0881bdf8(self);
        FUN_08812470(self);
        FUN_0881ccec(self);
    }
    FUN_08811fc8(removed);
}
