#ifndef LBP_DISPLAY_LIST_0897C1A4_H
#define LBP_DISPLAY_LIST_0897C1A4_H
/* The vector of allocated displays, initially reserved for eight pointers. */
#include "lbp/std_vector.h"
#include "lbp/score_display_0897fc08.h"

typedef ScoreDisplay_0897fc08 *DisplayPtr_0897c1a4;
struct DisplayList_0897c1a4;
extern "C" void FUN_0897be3c(DisplayList_0897c1a4 *, DisplayPtr_0897c1a4 *, const DisplayPtr_0897c1a4 &);
extern "C" void FUN_0897c0d8(DisplayList_0897c1a4 *, unsigned);

struct DisplayList_0897c1a4 : VectorStorage<DisplayPtr_0897c1a4> {
    DisplayList_0897c1a4()
    {
        start = 0;
        finish = 0;
        end_of_storage = 0;
        FUN_0897c0d8(this, 8);
    }
    ~DisplayList_0897c1a4();
    void push_back(const DisplayPtr_0897c1a4 &display)
    {
        if (finish != end_of_storage) {
            construct(finish, display);
            ++finish;
        } else {
            FUN_0897be3c(this, finish, display);
        }
    }
};
#endif
