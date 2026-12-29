/* LBPMATCH module=EBOOT.BIN start=0x088a1ad4 end=0x088a1bb4 symbol=FUN_088a1ad4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. MATCH-PENDING matching idiom: the default is copied through a view of its bytes, and a user's value is a struct of one word. */
#include "lbp/named_values_088a1ad4.h"

/* A value handed over as bytes. */
struct PackedValue_088a1ad4 {
    char bytes[4];
};

inline void setValue(int &to, const PackedValue_088a1ad4 &from)
{
    __builtin_memcpy(&to, &from, sizeof(from));
}

/* Creates the values, all equal to the default, and registers the table under its name. */
extern "C" void FUN_088a1ad4(NamedValues_088a1ad4 *self, const char *name, int value)
{
    self->values = 0;
    setValue(self->fallback, reinterpret_cast<const PackedValue_088a1ad4 &>(value));
    self->fill(self->fallback);
    unsigned hash = nameHash(name);
    enterValue(self, hash);
}
