#ifndef LBP_CONTENT_SCREEN_088C2380_H
#define LBP_CONTENT_SCREEN_088C2380_H
/* The screen classes built on the base constructor 0x088b2dd0: the one that lists content (0x088c2380, 148 bytes) and
   the source of its content (0x088bf55c, 52 bytes). */
#include "lbp/map_tree.h"
#include "lbp/mode_base_088b2dd0.h"

/* The map type of the constructor 0x088b5868. */
struct Map_088b5868 {
    Map_088b5868();
    RbTree tree;
};

/* An empty std::map; its nodes are freed elsewhere. */
struct Map_088c2380 {
    TreeCompare compare;
    RbNode header;
    unsigned count;

    Map_088c2380() : header(), count(0)
    {
        header.color = 0;
        header.parent = 0;
        header.left = &header;
        header.right = &header;
    }

    bool empty() const { return count == 0; }
};

struct ContentScreen_088c2380 : Base_088b2dd0 {
    ContentScreen_088c2380(void *source, int unk);
    virtual ~ContentScreen_088c2380();
    void *source;
    bool unk_18, unk_19, unk_1a;
    int unk_1c, unk_20;
    Map_088b5868 unk_24;
    Map_088c2380 queued;
    Map_088b5868 unk_54;
    void *tasks[8];
    int task_count;
    int unk_90;
};
#endif
