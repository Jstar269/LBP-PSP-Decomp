/* LBPMATCH module=EBOOT.BIN start=0x0896b354 end=0x0896b420 symbol=FUN_0896b354 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m04, Antigravity, Gemini 4 Helium); MATCH-PENDING matching idiom: FUN_08979e88, whose source returns int, is declared bool; exact match verified; names and types await human review. */
#include "lbp/message_handle.h"

struct Forwarder_08979e88;     /* Forwarder of FUN_08979e88.c */
extern "C" bool FUN_08979e88(Forwarder_08979e88 *entry, MessageHandle ref);

struct Table_0896b354 {
    Forwarder_08979e88 **entries;
    short index;
    short size() const { return index + 1; }
    int dispatch(const MessageHandle &ref) {
        short n = size();
        if (n < 2)
            return true;
        bool r = true;
        int i = n - 2;
        while (i > 0 && r) {
            r = FUN_08979e88(entries[i], ref);
            i--;
        }
        return r;
    }
};

extern "C" int FUN_0896b354(Table_0896b354 *self, const MessageHandle &ref)
{
    return self->dispatch(ref);
}
