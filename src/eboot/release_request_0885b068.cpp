/* LBPMATCH module=EBOOT.BIN start=0x0885b068 end=0x0885b0f4 symbol=FUN_0885b068 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Request_0885b068 {
    int unk_00;
    int state;
};
struct Obj_0885b068 {
    char unk_00[200];
    Request_0885b068 *request;
    char unk_cc[12];
    int by_name;
};
extern void *DAT_08bedba4;
extern "C" void FUN_0887c328(void *, Request_0885b068 *);
extern "C" void *FUN_0885a98c(Request_0885b068 *);
extern "C" void *FUN_0885a518(Request_0885b068 *);
extern "C" void FUN_0885ad64(Obj_0885b068 *, void *);
extern "C" void FUN_0885aa4c(Obj_0885b068 *, void *);

extern "C" bool FUN_0885b068(Obj_0885b068 *self)
{
    if (self->request) {
        FUN_0887c328(DAT_08bedba4, self->request);
        if (self->request->state == 6) {
            if (self->by_name)
                FUN_0885ad64(self, FUN_0885a98c(self->request));
            else
                FUN_0885aa4c(self, FUN_0885a518(self->request));
        }
    }
    return true;
}
