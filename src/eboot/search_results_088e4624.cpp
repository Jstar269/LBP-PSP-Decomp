/* LBPMATCH module=EBOOT.BIN start=0x088e4624 end=0x088e48fc symbol=FUN_088e4624 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b15, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
/* Takes over the items that came in for the open page's query, and shows them. */
#include "lbp/current_selection.h"
#include "lbp/dat_08beed8c.h"

struct FriendRow_088e4624 {
    char unk_00[4];
    char name[36];
};
extern "C" {
    FriendRow_088e4624 *FUN_088827a8(unsigned *count);
    void FUN_088f3b0c(Screen_088ebf44 *editor, const char *name);
    void FUN_088e1c24(SearchPage *query, int from);
    MessageHandle FUN_088e447c(int code, void *const &item);
    void FUN_0896fbd4(Dat08bf03b8 *screen, const MessageHandle &message, int a, int b);
}

extern "C" void FUN_088e4624(Dat08beed8c *self, ValueList<void *> &incoming)
{
    SearchPage *query = FUN_088dc4b4(DAT_08beed14)->kind == 2 ? &self->search : &self->stored;
    /* For these kinds an item starts with the person's name. */
    bool people = query->kind == 6 || query->kind == 15;
    while (!incoming.empty()) {
        if (people && !self->unk_60)
            self->names.push_back(*static_cast<const TextKey20 *>(incoming.front()));
        query->items.push_back(incoming.front());
        incoming.pop_front();
    }
    query->count = query->items.size();
    if (people) {
        unsigned left = query->per_page - query->count;
        if (left && self->unk_5c >= 0) {
            unsigned count = 0;
            FriendRow_088e4624 *rows = FUN_088827a8(&count);
            unsigned from = self->unk_5c;
            unsigned end = count;
            if (end >= from + left)
                end = from + left;
            self->unk_5c = end;
            for (unsigned i = from; i < end; i++)
                FUN_088f3b0c(DAT_08beee0c, rows[i].name);
            if (from < end)
                return;
        }
    }
    FUN_088e1c24(query, 0);
    self->unk_55 = true;
    Dat08bf03b8 *screen = DAT_08bf03b8;
    FUN_0896fbd4(screen, FUN_088e447c(32000, DAT_08beed14->current_04()), 1, query->unk_04 ? 10 : 3);
}
