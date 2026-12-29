/* LBPMATCH module=EBOOT.BIN start=0x088c17e8 end=0x088c1974 symbol=FUN_088c17e8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/named_resource_ref.h"

struct Widget_088c17e8 {
    virtual void s0();
    virtual void destroy();
};

extern Widget_088c17e8 *DAT_08bee610;
extern Widget_088c17e8 *DAT_08bee60c;
extern Widget_088c17e8 *DAT_08bee608;
extern Widget_088c17e8 *DAT_08bee604;
extern Widget_088c17e8 *DAT_08bee600;
extern Widget_088c17e8 *DAT_08bee5fc;
extern Widget_088c17e8 *DAT_08bee5f8;
extern Widget_088c17e8 *DAT_08bee5f4;
extern NamedResource *DAT_08bee5f0;
extern NamedResource *DAT_08bee5ec;
extern NamedResource *DAT_08bee5e8;

inline void destroyWidget(Widget_088c17e8 *&widget)
{
    if (widget) {
        widget->destroy();
        widget = 0;
    }
}

inline void releaseResource(NamedResource *&slot)
{
    NamedResource *old = slot;
    slot = 0;
    if (old)
        FUN_088050b8(old);
}

/* Destroys the shared widgets and releases the shared resources. */
extern "C" void FUN_088c17e8()
{
    destroyWidget(DAT_08bee610);
    destroyWidget(DAT_08bee60c);
    destroyWidget(DAT_08bee608);
    destroyWidget(DAT_08bee604);
    destroyWidget(DAT_08bee600);
    destroyWidget(DAT_08bee5fc);
    destroyWidget(DAT_08bee5f8);
    destroyWidget(DAT_08bee5f4);
    releaseResource(DAT_08bee5f0);
    releaseResource(DAT_08bee5ec);
    releaseResource(DAT_08bee5e8);
}
