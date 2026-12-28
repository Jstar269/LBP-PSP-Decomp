/* LBPMATCH module=EBOOT.BIN start=0x0887f328 end=0x0887f3d0 symbol=FUN_0887f328 lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Claude Code, Claude Sonnet 5.6); near miss, NOT exact; names and types await human review. */
struct Args_0887f328 {
    int kind;
    int first;
    int second;
    int list;
    int third;
    int user;
};
struct Query_0887f328 {
    int first;
    int second;
    int count;
    int third;
    int by_list;
    int list;
    int user;
    int unk_1c;
    int kind;
};
struct Obj_0887f328 {
    int unk_00;
    Args_0887f328 args;
};
struct Task_0887f328 {
    char unk_00[444];
};
extern "C" void *FUN_08a9e838(unsigned);
extern "C" void FUN_0885daa0(Task_0887f328 *, const char *, const Query_0887f328 &);

extern "C" Task_0887f328 *FUN_0887f328(Obj_0887f328 *self)
{
    const Args_0887f328 &args = self->args;
    Query_0887f328 query;
    query.first = args.first;
    query.second = args.second;
    query.third = args.third;
    query.by_list = 0;
    query.list = 0;
    query.user = 0;
    query.kind = args.kind;
    query.unk_1c = 0;
    query.count = 1;
    switch (args.kind) {
    case 7:
        query.user = args.user;
        break;
    case 5:
        query.by_list = 1;
        query.list = args.list;
        break;
    }
    Task_0887f328 *task = static_cast<Task_0887f328 *>(FUN_08a9e838(sizeof(Task_0887f328)));
    FUN_0885daa0(task, "level browse", query);
    return task;
}
// 2 words: lw of +8 after lw a2 (kind); tried statement order, struct copy, locals.
// near miss from lane ad1227-s02 (unreviewed)
