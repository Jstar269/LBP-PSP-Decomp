/* LBPMATCH module=EBOOT.BIN start=0x0885219c end=0x08852524 symbol=FUN_0885219c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b05, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
#include "lbp/scoreboard_0885219c.h"

extern char DAT_08baf014[];
extern char DAT_08baf028[];

extern "C" bool FUN_0885219c(BoardStatus_0885219c *status, void **data, BoardQuery_0885219c *query)
{
    BoardHandle_0885219c board;
    FUN_08898558(&board, DAT_08bedc34, &query->key);
    if (!board.p) {
        board = FUN_088520c8();
        board = FUN_08899500(DAT_08bedc34, &query->key, &board, 0, 0);
    }
    bool ok = (status->code == 0);
    if (ok) {
        unsigned size = 0;
        const char *xml = FUN_08875f58(*data, &size);
        TiXmlDocument doc;
        doc.Parse(xml, 0, TIXML_ENCODING_UTF8);
        void *node = FUN_08844188(&doc, DAT_08baf014);
        const char *attr = FUN_08844114(node, DAT_08baf028);
        int first = 1;
        if (attr)
            first = FUN_088884a4(attr);
        ScoreSeg_0885219c *seg = &board.p->segments[query->segment];
        seg->unk_18 = 0;
        FUN_08851e04(&seg->tree);
        if (FUN_0888df08(node, first, &seg->tree, 10))
            FUN_08898420(DAT_08bedc34, &query->key, 2);
    } else if (status->code == 2 && status->http != 404) {
        ok = true;
    }
    return ok;
}
// NOT exact when read on 29 December 2026: 219 words for 226, 116 differ; needs try/not-accepted/include/lbp/scoreboard_0885219c.h.
// near miss from lane ad1227-b05 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 219 words differed in the lane
