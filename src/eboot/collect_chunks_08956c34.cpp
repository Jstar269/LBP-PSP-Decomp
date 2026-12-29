/* LBPMATCH module=EBOOT.BIN start=0x08956c34 end=0x08956d44 symbol=FUN_08956c34 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m16, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/rd3b_list.h"

struct Chunk_08956c34 {
    int unk_00;
    unsigned tag;
};
struct ChunkFile_08956c34;
struct Item_08956c34 {
    int unk_00;
};
struct ItemNode_08956c34 : ListLink {
    Item_08956c34 item;
};
struct Writer_08956c34 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void write(Chunk_08956c34 *, const Item_08956c34 &);
    virtual ChunkFile_08956c34 *create();
    virtual void v13();
    virtual void begin(ChunkFile_08956c34 *);
    char unk_04[44];
    ListLink items[4];
};
extern "C" Chunk_08956c34 *FUN_0894b31c(ChunkFile_08956c34 *);

extern "C" ChunkFile_08956c34 *FUN_08956c34(Writer_08956c34 *writer)
{
    ChunkFile_08956c34 *file = writer->create();
    writer->begin(file);
    for (int kind = 0; kind < 4; ++kind) {
        ListLink *list = &writer->items[kind];
        for (ListLink *link = list->next; link != list; link = link->next) {
            Chunk_08956c34 *chunk = FUN_0894b31c(file);
            switch (kind) {
            case 0:
                chunk->tag = 0x4d4c564c;    /* "LVLM" */
                break;
            case 1:
                chunk->tag = 0x4d4a424f;    /* "OBJM" */
                break;
            case 2:
                chunk->tag = 0x4d4f4349;    /* "ICOM" */
                break;
            case 3:
                chunk->tag = 0x4d544143;    /* "CATM" */
                break;
            }
            writer->write(chunk, static_cast<ItemNode_08956c34 *>(link)->item);
        }
    }
    return file;
}
