/* LBPMATCH module=EBOOT.BIN start=0x08aa1570 end=0x08aa1890 symbol=FUN_08aa1570 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p16, Codex, gpt-6.3-astra; reviewed in ad1229-prd3/join by Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/color_map_08aa19b4.h"

extern float DAT_08bdc4e4, DAT_08bdc4e8, DAT_08bdc4ec, DAT_08bdc4f0;
struct Winner_08aa1570 : MapPoint {
    Winner_08aa1570() {}
};

inline MapPoint &colorMapWinner()
{
    static Winner_08aa1570 winner;
    return winner;
}

extern "C" const MapPoint *FUN_08aa1570(const ColorMap *map, const ImageColor *color)
{
    MapPoint &winner = colorMapWinner();
    float best = DAT_08bdc4f0;
    int blue = color->b;
    int green = color->g;
    int red = color->r;
    int alpha = color->a;
    int index = 0;
    if (map->alpha_mode == 0.0f) {
        for (int y = 0; y < map->rows; ++y) {
            for (int x = 0; x < map->columns; ++x) {
                const ImageColor &cell = map->cells[index++];
                int db = cell.b - blue;
                int dg = cell.g - green;
                int dr = cell.r - red;
                float distance = DAT_08bdc4ec * (db * db) +
                                 DAT_08bdc4e8 * (dg * dg) +
                                 DAT_08bdc4e4 * (dr * dr);
                if (distance < best) {
                    best = distance;
                    winner.x = x;
                    winner.y = y;
                    if (best == 0.0f)
                        return &winner;
                }
            }
        }
    } else if (map->alpha_mode == 1.0f) {
        for (int y = 0; y < map->rows; ++y) {
            for (int x = 0; x < map->columns; ++x) {
                const ImageColor &cell = map->cells[index++];
                int da = cell.a - alpha;
                float distance = da * da;
                if (distance < best) {
                    best = distance;
                    winner.x = x;
                    winner.y = y;
                    if (best == 0.0f)
                        return &winner;
                }
            }
        }
    } else {
        for (int y = 0; y < map->rows; ++y) {
            for (int x = 0; x < map->columns; ++x) {
                const ImageColor &cell = map->cells[index++];
                int db = cell.b - blue;
                int dg = cell.g - green;
                int dr = cell.r - red;
                int da = cell.a - alpha;
                float distance = DAT_08bdc4ec * (db * db) +
                                 DAT_08bdc4e8 * (dg * dg) +
                                 DAT_08bdc4e4 * (dr * dr) +
                                 map->alpha_mode * (da * da);
                if (distance < best) {
                    best = distance;
                    winner.x = x;
                    winner.y = y;
                    if (best == 0.0f)
                        return &winner;
                }
            }
        }
    }
    return &winner;
}
