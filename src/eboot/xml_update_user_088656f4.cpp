/* LBPMATCH module=EBOOT.BIN start=0x088656f4 end=0x088658d8 symbol=FUN_088656f4 lang=c++ cc=gcc404xs-Os rodata=0x08baff24 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p35, Antigravity, Gemini 4 Helium, revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#define TIXML_OUTLINE_NODE_CTOR
#define TIXML_OUTLINE_NODE_CLEAR
#define TIXML_OUTLINE_ELEMENT_CTOR
#include "lbp/tinyxml.h"
#include "lbp/update_user_task_088655c0.h"

extern "C" void FUN_08878ab8(int id, char *out);
extern char DAT_08baf004[], DAT_08baeb74[], DAT_08bafa48[], DAT_08bafa50[];

/* Fills the task's document with the player's icon: a resource's hash, a number, or "g0" when there is none. */
extern "C" void FUN_088656f4(UpdateUserTask *self)
{
    self->document.Clear();
    self->document.LinkEndChild(new TiXmlDeclaration(DAT_08baf004, DAT_08baeb74, &DAT_08bd6488));
    TiXmlElement *root = new TiXmlElement("updateUser");
    TiXmlElement *iconElem = new TiXmlElement(DAT_08bafa48);
    UserIcon_088656f4 *icon = self->icon;
    if (!icon) {
        iconElem->LinkEndChild(new TiXmlText("g0"));
    } else {
        IconId_088656f4 *id = &icon->id;
        if (id->hash) {
            char buf[41];
            FUN_08878ab8(id->hash, buf);
            iconElem->LinkEndChild(new TiXmlText(buf));
        } else if (id->guid) {
            char buf[64];
            snprintf(buf, sizeof(buf), DAT_08bafa50, id->guid);
            iconElem->LinkEndChild(new TiXmlText(buf));
        }
    }
    root->LinkEndChild(iconElem);
    self->document.LinkEndChild(root);
}
