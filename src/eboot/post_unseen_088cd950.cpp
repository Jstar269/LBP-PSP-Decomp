/* LBPMATCH module=EBOOT.BIN start=0x088cd950 end=0x088cda1c symbol=FUN_088cd950 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m03, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Node_088cd950 {
    Node_088cd950 *next;
    Node_088cd950 *prev;
    int unk_08;
    int id;
};
struct List_088cd950 {
    char unk_00[20];
    Node_088cd950 *first;
    Node_088cd950 *end() { return (Node_088cd950 *)&first; }
};
struct Seen_088cd950 {
    char unk_00[60];
    unsigned char count;
    char unk_3d[19];
    int ids[1];
    bool has(int id) const
    {
        for (short i = 0; i < count; i++)
            if (ids[i] == id)
                return true;
        return false;
    }
};
struct Event_088cd950 {
    int id;
    unsigned char flag;
    char unk_05[27];
};
struct Editor_088cd950;
extern Editor_088cd950 *DAT_08beee0c;
extern "C" void FUN_088e666c(Editor_088cd950 *editor, int kind, Event_088cd950 *event);

extern "C" unsigned int FUN_088cd950(Seen_088cd950 *self, List_088cd950 *list, unsigned int limit)
{
    unsigned int sent = 0;
    if (limit) {
        Node_088cd950 *end = list->end();
        for (Node_088cd950 *n = list->first; n != end; n = n->next) {
            int id = n->id;
            if (!self->has(id)) {
                Event_088cd950 event;
                event.id = id;
                event.flag = 0;
                sent++;
                FUN_088e666c(DAT_08beee0c, 15, &event);
                if (sent >= limit)
                    break;
            }
        }
    }
    return sent;
}
