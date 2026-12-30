/* LBPMATCH module=EBOOT.BIN start=0x0894bc14 end=0x0894bdb0 symbol=FUN_0894bc14 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p37, Codex, gpt-6.3-astra, reviewed and revised in ad1229-prd1/join by Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/event_data_0894aaa8.h"
#include "lbp/output_stream_0894b890.h"

extern "C" void FUN_0894bc14(ByteEvent_0894aaa8 *self, Buffer_08906050 *out, int swap)
{
    unsigned char *data = self->bytes.start;
    unsigned char *end = self->bytes.finish;
    if (data == end) {
        return;
    }
    if (swap == 1) {
        unsigned char tmp[16];
        unsigned char *src = data;
        EventStorage_0894aaa8<EventRun_0894aaa8> &runs = self->runs;
        unsigned int nruns = (unsigned int)(runs.finish - runs.start);
        for (unsigned int i = 0; i < nruns; ++i) {
            EventRun_0894aaa8 *r = &runs.start[i];
            unsigned int c = r->count;
            unsigned int w = r->width;
            for (unsigned int j = 0; j < c; ++j) {
                unsigned int k;
                for (k = 0; k != w; ++k)
                    tmp[w - 1 - k] = *src++;
                out->write(tmp, k);
            }
        }
    } else {
        out->write(data, end - data);
    }
}
