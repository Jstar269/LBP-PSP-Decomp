/* LBPMATCH module=EBOOT.BIN start=0x088ec854 end=0x088ec8f4 symbol=_ZN20TextMessage_088ec854C1EiRK22SharedCaption_088ec854 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
extern "C" {
#include "lbp/caption_slots.h"
void FUN_08ad3088(void *);
void FUN_08ad2810(void *);
extern int DAT_08bef8f4;
}
struct Owner_088ec854 { void *object; int *counter;
    Owner_088ec854(const Owner_088ec854 &o) { void *t = o.object; int *c = o.counter; object = t; counter = c; if (c) { FUN_08ad3088(&DAT_08bef8f4); ++*c; FUN_08ad2810(&DAT_08bef8f4); } } };
struct Rest_088ec854 { int length; Owner_088ec854 owner;
    Rest_088ec854(const Rest_088ec854 &o) : length(o.length), owner(o.owner) {} };
struct SharedCaption_088ec854 { const unsigned short *characters; Rest_088ec854 rest;
    SharedCaption_088ec854(const SharedCaption_088ec854 &o) : characters(o.characters), rest(o.rest) {} };
struct Message_088ec854 {
    short size;
    short refs;
    Message_088ec854() : size(-1), refs(1) {}
    virtual ~Message_088ec854();
};
/* A message with a number and a text; `size` is what goes back to the allocator. */
struct TextMessage_088ec854 : Message_088ec854 {
    int id;
    SharedCaption_088ec854 text;
    TextMessage_088ec854(int number, const SharedCaption_088ec854 &shown);
    virtual ~TextMessage_088ec854();
};
TextMessage_088ec854::TextMessage_088ec854(int number, const SharedCaption_088ec854 &shown) : id(number), text(shown)
{
    size = 28;
}
// 17 of 40 words differ, all in the order of the copies: retail loads and stores `characters` before it loads the
// other three members of the text; here all four are loaded first. Ruled out: member initializers, assignments in the
// body, locals, a separate owner class with four constructor forms, CaptionInit as the base class.
// near miss from lane ad1227-s04 (unreviewed)
