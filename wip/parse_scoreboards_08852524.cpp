/* LBPMATCH module=EBOOT.BIN start=0x08852524 end=0x088528ec symbol=FUN_08852524 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b05, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
#include "lbp/scoreboard_0885219c.h"

extern char DAT_08baf028[];
extern char DAT_08baf034[];
extern char DAT_08baf040[];
extern "C" void *FUN_0884364c(void *);
extern "C" void *FUN_088436b0(void *);
extern "C" int strcmp(const char *, const char *);
extern "C" int FUN_0888c280(void *);

extern "C" bool FUN_08852524(BoardStatus_0885219c *status, void **data, BoardQuery_0885219c *query)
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
        void *root = FUN_08844188(&doc, DAT_08baf034);
        for (void *it = FUN_0884364c(root); it; it = FUN_088436b0(it)) {
            TiXmlNode *node = static_cast<TiXmlNode *>(it);
            if (strcmp(node->Value(), DAT_08baf040) == 0) {
                int idx = FUN_0888c280(node->FirstChild());
                if (idx != 1) {
                    int first = 1;
                    const char *attr = FUN_08844114(node, DAT_08baf028);
                    if (attr)
                        first = FUN_088884a4(attr);
                    ScoreSeg_0885219c *seg = &board.p->top_scores[idx];
                    seg->unk_18 = 0;
                    FUN_08851e04(&seg->tree);
                    if (FUN_0888df08(node, first, &seg->tree, 10))
                        FUN_08898420(DAT_08bedc34, &query->key, 2);
                }
            }
        }
    } else if (status->code == 2 && status->http != 404) {
        ok = true;
    }
    return ok;
}
// NOT exact when read on 29 December 2026: 235 words for 242, 237 differ; needs try/not-accepted/include/lbp/scoreboard_0885219c.h.
// near miss from lane ad1227-b05 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 235 words differed in the lane
