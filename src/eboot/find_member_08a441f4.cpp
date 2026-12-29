/* LBPMATCH module=EBOOT.BIN start=0x08a441f4 end=0x08a442d0 symbol=FUN_08a441f4 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m12, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/scene_assembly_08a4e92c.h"
struct Object_08a441f4 : AssemblyObject { int key; };
struct Entry_08a441f4 {
    char unk_00[12];
    Object_08a441f4 *object;
    int id;
};
struct EntryIterator_08a441f4 {
    Entry_08a441f4 **at;
    explicit EntryIterator_08a441f4(Entry_08a441f4 **const &from) : at(from) {}
    Entry_08a441f4 *&operator*() const { return *at; }
    EntryIterator_08a441f4 &operator++() { ++at; return *this; }
    bool operator!=(const EntryIterator_08a441f4 &other) const { return at != other.at; }
};
struct Entries_08a441f4 {
    Entry_08a441f4 **start, **finish;
    EntryIterator_08a441f4 begin() { return EntryIterator_08a441f4(start); }
    EntryIterator_08a441f4 end() { return EntryIterator_08a441f4(finish); }
};
extern "C" Entry_08a441f4 *FUN_08a441f4(Entries_08a441f4 *self, int key)
{
    for (EntryIterator_08a441f4 it = self->begin(); it != self->end(); ++it) {
        if (findObject(FUN_08a50fbc(), (*it)->id)) {
            Object_08a441f4 *object = (*it)->object;
            Entry_08a441f4 *entry = *it;
            if (object->key == key)
                return entry;
            for (List_088adcb8<SceneObject *>::iterator at = object->members.begin(); at != object->members.end(); ++at)
                if (static_cast<Object_08a441f4 *>(*at)->key == key)
                    return entry;
        }
    }
    return 0;
}
