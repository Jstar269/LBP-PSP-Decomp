#ifndef LBP_SEARCH_REQUEST_088E5BF4_H
#define LBP_SEARCH_REQUEST_088E5BF4_H
/* The request for one page of the search's second query, and how it is sent. */
#include "lbp/dat_08beed8c.h"
#include "lbp/screen_08beee0c.h"

struct SearchRequest_088e5bf4 {
    int kind;
    int first;
    int count;
    int unk_0c;
    TextKey20 *name;
    unsigned short *text;
    int unk_18[2];
};
extern const int DAT_08bb440c;
extern const char DAT_08bb4794[];   /* "%s" */
extern "C" {
    bool FUN_088e3e74(Dat08beed8c *search, int kind, unsigned page, unsigned per_page);
    void FUN_088f3748(Screen_088ebf44 *editor, SearchRequest_088e5bf4 *request);
    void FUN_088399bc(unsigned short *to, int size, const char *format, ...);
}

inline void sendRequest(Dat08beed8c *search)
{
    SearchRequest_088e5bf4 request;
    SearchPage *query = &search->search;
    request.count = query->per_page;
    request.first = (query->page - 1) * request.count + 1;
    switch (search->search.kind) {
    case 10:
        request.kind = 0;
        break;
    case 11:
        request.kind = 9;
        break;
    case 12:
        request.kind = 8;
        break;
    case 13:
        request.kind = 7;
        request.text = search->text;
        break;
    case 14:
        request.kind = 4;
        request.name = &search->name;
        break;
    }
    FUN_088f3748(DAT_08beee0c, &request);
}
#endif
