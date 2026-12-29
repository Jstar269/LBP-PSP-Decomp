/* LBPMATCH module=EBOOT.BIN start=0x0895af50 end=0x0895afe0 symbol=FUN_0895af50 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: the one instance is declared as an array of unknown length (its address stays in a register); names and types await human review. */
#include "lbp/list_assign_088adcb8.h"

struct Mem_08a9bff8 {
    int unk_00[2];
    ~Mem_08a9bff8();
};
extern "C" void FUN_08958ad8(void *);
struct Music_0895af50 {
    int unk_00[4];
    ~Music_0895af50() { FUN_08958ad8(this); }
};
struct FreedList_0895af50 : List_088adcb8<void *> {
    ~FreedList_0895af50()
    {
        ListLink *node = head.next;
        while (node != &head) {
            ListLink *following = node->next;
            FUN_08adbc24(game_heap(), node, sizeof(Node_088adcb8<void *>));
            node = following;
        }
    }
};
extern void *DAT_08befacc;
struct Streams_0895af50 {
    FreedList_0895af50 channels;
    char unk_08[156];
    Music_0895af50 *music;
};
extern void *DAT_08befb88;
extern Streams_0895af50 DAT_08befbb0[];
extern Mem_08a9bff8 DAT_08befc70;

extern "C" void FUN_0895af50()
{
    Streams_0895af50 *streams = DAT_08befbb0;
    DAT_08befacc = 0;
    delete streams->music;
    ::operator delete(DAT_08befb88);
    DAT_08befc70.~Mem_08a9bff8();
    streams->channels.~FreedList_0895af50();
}
