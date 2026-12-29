#ifndef LBP_CELL_MAP_0882F330_H
#define LBP_CELL_MAP_0882F330_H
/* The cells of a grid: a map from a cell's column and row to its contents, the last place looked at, and the bounds. */
#include "lbp/entity_08805688.h"

struct CellKey {
    int x;
    int y;
    CellKey() {}
    CellKey(int column, int row) : x(column), y(row) {}
};

/* What lies in a cell. */
struct CellItem {
    CellKey place;
    int unk_08;
    unsigned char layer;
};

struct Cell {
    CellItem *base;
    GameList<CellItem *> items;
    char unk_0c[120];

    Cell();
};

/* A cell with its eight neighbours; only the diagonal ones are named by the code that sets them. */
struct CellQuery {
    int unk_00;
    Cell *side[4];
    Cell *corner[4];
    int x;
    int y;
};

struct CellPair {
    CellKey first;
    Cell *second;
    CellPair(const CellKey &key, Cell *cell) : first(key), second(cell) {}
};

struct CellIterator : TreeIterator {
    CellIterator(const TreeIterator &at) : TreeIterator(at) {}
    CellPair *operator->() const { return &static_cast<TreeNode<CellPair> *>(node)->key; }
};

struct CellMap;
extern "C" {
    TreeIterator FUN_0882dab8(CellMap *cells, const CellKey &key);   /* find */
    void FUN_0882e670(void *to, const void *from);   /* the copy constructor of a list of keys */
    void FUN_0882e9e8(CellMap *cells);
}

struct CellMap : RbTree {
    TreeIterator current;
    CellKey place;
    bool changed;
    char unk_25[103];
    int left;
    int right;
    int bottom;
    int top;

    TreeIterator end() { return TreeIterator(&header); }
    TreeIterator find(const CellKey &key) { return FUN_0882dab8(this, key); }
    CellPair *at() { return &static_cast<TreeNode<CellPair> *>(current.node)->key; }
};

template<>
inline GameList<CellKey>::GameList(const GameList<CellKey> &from) { FUN_0882e670(this, &from); }

#endif
