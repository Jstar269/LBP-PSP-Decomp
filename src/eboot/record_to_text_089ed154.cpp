/* LBPMATCH module=EBOOT.BIN start=0x089ed154 end=0x089ed25c symbol=FUN_089ed154 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m18, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Objection_089ed154 {
    int kind;
    float left, top, right, bottom;
    int type, lid;
    char owner[17], root[17];
};
extern "C" int FUN_08ba0868(char *, unsigned, const char *, ...);   /* snprintf */

extern "C" void FUN_089ed154(const Objection_089ed154 *record, char *text, unsigned size)
{
    const char *owner = record->owner[0] ? record->owner : "*void*";
    FUN_08ba0868(text, size, "objection:%d\nmarqee:%f:%f:%f:%f\nltype:%d\nlid:%d\nowner:%s\nrootlev:%s\n",
        record->kind, record->left, record->top, record->right, record->bottom,
        record->type, record->lid, owner, record->root);
}
