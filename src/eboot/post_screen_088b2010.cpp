/* LBPMATCH module=EBOOT.BIN start=0x088b2010 end=0x088b20f8 symbol=FUN_088b2010 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m02, Claude Code, Claude Sonnet 5.6); revised in ad1229-prd4/join by Codex GPT-6; MATCH-PENDING matching idiom: the unlock FUN_08ad2810 is declared as returning int (the store after it stays in the delay slot); exact match verified; names and types await human review. */
#include "lbp/screen_post_088b2010.h"

extern "C" void FUN_088b58b8(Source_088b2010 *);
extern "C" void FUN_08973240(ContentScreen *);

extern "C" void FUN_088b2010()
{
    Source_088b2010 *source = static_cast<Source_088b2010 *>(FUN_08a9e838(92));
    FUN_088b58b8(source);
    ContentScreen *sink = static_cast<ContentScreen *>(FUN_08a9e838(148));
    FUN_088c2380(sink, source, 9);
    sink->attach(source->content());
    FUN_08973240(sink);
    Ref_08804f3c ref(sink);
    FUN_088b2aa4(ref);
}
