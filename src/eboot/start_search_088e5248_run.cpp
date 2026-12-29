/* LBPMATCH module=EBOOT.BIN start=0x088e5248 end=0x088e5a98 symbol=FUN_088e5248 lang=c++ rodata=0x08bb4898 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p28, Claude Code, claude-opus-5-6); MATCH-PENDING matching idiom: the union in SearchQuery is there only because the compiler then gives every inlined query a stack slot of its own; exact match verified; names and types await human review. */
#include "lbp/search_state_088e3540.h"

extern "C" {
    void FUN_088e28e8(Dat08beed8c *self, SearchPage *page);
    void FUN_088e29c4(Dat08beed8c *self, const TextKey20 *owner, SearchPage *page);
    void FUN_088e48fc(Dat08beed8c *self, SearchPage *page);
    void FUN_088e40c0(Dat08beed8c *self, const TextKey20 *owner, int number);
    void FUN_088e4208(Dat08beed8c *self, int number);
    void FUN_088e431c(Dat08beed8c *self, int number);
    void FUN_088e4cd4(Dat08beed8c *self, SelectionItem *item, int number);
    void FUN_088e4de0(Dat08beed8c *self, SelectionItem *item, int number);
    void FUN_088e4e9c(Dat08beed8c *self);
    bool FUN_088e1b10(SearchPage *page, const TextKey20 *owner);
}

inline void sendKind(Dat08beed8c *self, int kind, int number)
{
    if (FUN_088e3e74(self, kind, number, DAT_08bb440c))
        sendSearch(self);
}

inline void searchText(Dat08beed8c *self, unsigned short *text, int number)
{
    if (FUN_088e3e74(self, 13, number, DAT_08bb440c)) {
        FUN_088399bc(self->text, 128, DAT_08bb4794, text);
        sendSearch(self);
    }
}

inline void searchOwner(Dat08beed8c *self, const TextKey20 *owner, int number)
{
    if (FUN_088e3e74(self, 14, number, DAT_08bb440c)) {
        setOwner(self, owner);
        sendSearch(self);
    }
}

inline void listOwner(Dat08beed8c *self, const TextKey20 *owner, int number)
{
    if (FUN_088e3e74(self, 16, number, DAT_08bb440c)) {
        setOwner(self, owner);
        FUN_088e29c4(self, owner, &self->search);
    }
}

inline void browseOwner(Dat08beed8c *self, const TextKey20 *owner, int number)
{
    if (FUN_088e327c(self, 7, number, false)) {
        if (hasProfiles(self->last.kind) && !self->last.unk_04)
            setOwner(self, owner);
        FUN_088e29c4(self, owner, &self->stored);
    }
}

/* Starts one of the searches, with the text or the owner that was asked for last. */
extern "C" void FUN_088e5248(Dat08beed8c *self, int kind, int number)
{
    switch (kind) {
    case 10:
        sendKind(self, 10, number);
        break;
    case 11:
        sendKind(self, 11, number);
        break;
    case 12:
        sendKind(self, 12, number);
        break;
    case 13:
        searchText(self, self->text, number);
        break;
    case 15:
        if (FUN_088e3e74(self, 15, number, DAT_08bb440c))
            FUN_088e48fc(self, &self->search);
        break;
    case 14:
        searchOwner(self, self->source, number);
        break;
    case 16:
        listOwner(self, self->source, number);
        break;
    case 17:
        FUN_088e40c0(self, self->source, number);
        break;
    case 18:
        FUN_088e4de0(self, self->item, number);
        break;
    case 19:
        FUN_088e4208(self, number);
        break;
    case 20:
        FUN_088e431c(self, number);
        break;
    case 0:
        if (FUN_088e327c(self, 0, number, false))
            FUN_088e28e8(self, &self->stored);
        break;
    case 1:
        if (FUN_088e327c(self, 1, number, false))
            FUN_088e3540(self, &self->stored, 1);
        break;
    case 2:
        if (FUN_088e327c(self, 2, number, false))
            FUN_088e3540(self, &self->stored, 1);
        break;
    case 3:
        if (FUN_088e327c(self, 3, number, false))
            FUN_088e3540(self, &self->stored, 0);
        break;
    case 4:
        filterText(self, self->text, number);
        break;
    case 6:
        if (FUN_088e327c(self, 6, number, false))
            FUN_088e48fc(self, &self->stored);
        break;
    case 5:
        filterOwner(self, self->source, number);
        break;
    case 7:
        browseOwner(self, self->source, number);
        break;
    case 8:
        FUN_088e4cd4(self, self->item, number);
        break;
    }
}

/* Asks for the next page of the search that is open. */
extern "C" void FUN_088e59d0(Dat08beed8c *self)
{
    self->unk_57 = false;
    if (FUN_088dc4b4(DAT_08beed14)->kind == 1) {
        if (FUN_088e1b10(&self->stored, self->source)) {
            FUN_088e5248(self, self->stored.kind, self->stored.page + 1);
            DAT_08beed14->unk_1ce = true;
        }
    } else if (FUN_088e1b10(&self->search, self->source)) {
        FUN_088e5248(self, self->search.kind, self->search.page + 1);
        DAT_08beed14->unk_1ce = true;
        self->unk_57 = true;
    } else {
        self->unk_57 = true;
        FUN_088e4e9c(self);
    }
}
