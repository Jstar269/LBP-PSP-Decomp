/* LBPMATCH module=EBOOT.BIN start=0x08865170 end=0x08865280 symbol=FUN_08865170 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m13, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/file_callback_owner.h"
#include "lbp/tinyxml.h"
#include "lbp/update_user_task_088655c0.h"

struct RequestRunner;
extern RequestRunner *DAT_08bedba4;
extern "C" {
    void FUN_08865024(SendRequest_08865170 *request, const Counted<TextStream> &source);
    void FUN_0887c328(RequestRunner *runner, SendRequest_08865170 *request);
}

/* Writes a document out and sends it to the server. */
extern "C" void FUN_08865170(UpdateUserTask *self)
{
    SendRequest_08865170 *request = &self->request;
    TiXmlPrinter printer;
    self->document.Accept(&printer);
    const char *text = printer.buffer.c_str();
    unsigned length = strlen(text);
    Counted<TextStream> source;
    source.p = new TextStream(length + 1, text);
    FUN_08865024(request, source);
    FUN_0887c328(DAT_08bedba4, request);
    if (request->state == 6)
        self->state = 5;
    else
        self->state = 4;
}
