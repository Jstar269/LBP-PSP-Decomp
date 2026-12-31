/* LBPMATCH module=EBOOT.BIN start=0x088bc7e8 end=0x088bc8d4 symbol=FUN_088bc7e8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m02, Claude Code, Claude Sonnet 5.6); revised in ad1229-prd4/join by Codex GPT-6; MATCH-PENDING matching idiom: the unlock FUN_08ad2810 is declared as returning int (the store after it stays in the delay slot); exact match verified; names and types await human review. */
#include "lbp/screen_post_088b2010.h"

extern "C" void FUN_088bf55c(Source_088b2010 *);

extern "C" void FUN_088bc7e8()
{
    FUN_089463d4(DAT_08bedb1c);
    Source_088b2010 *source = static_cast<Source_088b2010 *>(FUN_08a9e838(52));
    FUN_088bf55c(source);
    ContentScreen *sink = static_cast<ContentScreen *>(FUN_08a9e838(148));
    FUN_088c2380(sink, source, 9);
    sink->attach(source->content());
    Ref_08804f3c ref(sink);
    FUN_088b2aa4(ref);
}
