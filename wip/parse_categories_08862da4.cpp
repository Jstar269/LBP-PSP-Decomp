/* LBPMATCH module=EBOOT.BIN start=0x08862da4 end=0x088630a4 symbol=FUN_08862da4 lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b12, Antigravity, Gemini 4 Helium); near miss, NOT exact. */
#include "lbp/tinyxml.h"
#include "lbp/request_handle.h"
#include "lbp/locked_tree_heap.h"

struct InnerNode_08862da4;
struct InnerHead_08862da4 {
    InnerNode_08862da4 *next;
    InnerNode_08862da4 *prev;
};
struct InnerNode_08862da4 {
    InnerNode_08862da4 *next;
    InnerNode_08862da4 *prev;
    int unk_08;
    PostedRef *item;
};
struct OuterNode_08862da4;
struct OuterHead_08862da4 {
    OuterNode_08862da4 *next;
    OuterNode_08862da4 *prev;
};
struct Sub_08862da4 {
    int unk_00;
    PostedRef *item;
    ~Sub_08862da4() { releaseMessage(item); }
};
struct OuterNode_08862da4 {
    OuterNode_08862da4 *next;
    OuterNode_08862da4 *prev;
    Sub_08862da4 sub;
    InnerHead_08862da4 inner;
    char unk_18[28];
    ~OuterNode_08862da4() {
        InnerNode_08862da4 *inEnd = reinterpret_cast<InnerNode_08862da4 *>(&inner);
        for (InnerNode_08862da4 *in = inner.next; in != inEnd; ) {
            InnerNode_08862da4 *inNext = in->next;
            releaseMessage(in->item);
            freeTreeNode(in, 16);
            in = inNext;
        }
    }
};
struct OuterList_08862da4 {
    OuterHead_08862da4 head;
    OuterList_08862da4() {
        OuterNode_08862da4 *end = reinterpret_cast<OuterNode_08862da4 *>(&head);
        head.prev = end;
        head.next = end;
    }
    ~OuterList_08862da4() {
        for (OuterNode_08862da4 *it = head.next; it != reinterpret_cast<OuterNode_08862da4 *>(&head); ) {
            OuterNode_08862da4 *next = it->next;
            it->~OuterNode_08862da4();
            freeTreeNode(it, 52);
            it = next;
        }
    }
};
struct Buf_08862da4 {
    int unk_00;
    int state;
    char unk_08[200];
    const char *xml;
};
struct Mgr_08862da4 {
    char unk_00[52];
    PostedRef *item;
};
extern void *DAT_08bedba4;
extern Mgr_08862da4 *DAT_08bedc90;
extern "C" void FUN_0887c328(void *, Buf_08862da4 *);
extern "C" TiXmlNode *FUN_0884364c(TiXmlNode *);
extern "C" TiXmlNode *FUN_088436b0(TiXmlNode *);
extern "C" void FUN_0888eb38(TiXmlNode *, OuterHead_08862da4 *, PostedRef **);
extern "C" void FUN_08873328(PostedRef *, PostedRef *, OuterHead_08862da4 *);

extern "C" void FUN_08862da4(char *base)
{
    Buf_08862da4 *buf = reinterpret_cast<Buf_08862da4 *>(base + 204);
    FUN_0887c328(DAT_08bedba4, buf);
    if (buf->state == 6 && buf->xml) {
        TiXmlDocument doc;
        doc.Parse(buf->xml, 0, TIXML_ENCODING_UTF8);
        OuterList_08862da4 list;
        PostedRef *extra;
        for (TiXmlNode *it = FUN_0884364c(&doc); it; it = FUN_088436b0(it))
            FUN_0888eb38(it, &list.head, &extra);
        Mgr_08862da4 *mgr = DAT_08bedc90;
        PostedRef *obj = FUN_08a9e838(60);
        FUN_08873328(obj, extra, &list.head);
        RequestHandle holder(obj);
        assignMessage(mgr->item, obj);
    }
}
// NEAR 9 (190/192 words, 9 instrs differ): +0x48 s8 hoists &head instead of recomputing; +0x194 ai s7,s3,8 before inner loop. Ruled out: separate Sub_08862da4 and OuterNode_08862da4 dtors, 3-arg FUN_0888eb38, OuterHead.
// near miss from lane ad1227-b12 (unreviewed)
