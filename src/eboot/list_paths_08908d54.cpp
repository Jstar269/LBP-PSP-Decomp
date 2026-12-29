/* LBPMATCH module=EBOOT.BIN start=0x08908d54 end=0x08908e20 symbol=FUN_08908d54 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m16, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/game_list_nodes.h"
#include "lbp/text_concat.h"

struct PathNode_08908d54 : ListLink {
    TextView path;
};
struct Outfit_08908d54 {
    int unk_00[4];
    Text path, data_path;
};

static inline void clear(ListLink *list)
{
    ListLink *link = list->next;
    while (link != list) {
        ListLink *node = link;
        link = link->next;
        FUN_08adbc24(game_heap(), node, sizeof(PathNode_08908d54));
    }
    list->next = list;
    list->prev = list;
}
static inline void push(ListLink *list, const TextView &path)
{
    PathNode_08908d54 *node = static_cast<PathNode_08908d54 *>(FUN_08adbb84(game_heap(), sizeof(PathNode_08908d54)));
    new (&node->path) TextView(path);
    FUN_08b88fac(node, list);
}

extern "C" void FUN_08908d54(Outfit_08908d54 *outfit, ListLink *list)
{
    clear(list);
    push(list, outfit->path);
    push(list, outfit->data_path);
}
