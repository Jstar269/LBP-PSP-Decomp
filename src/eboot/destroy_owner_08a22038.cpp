/* LBPMATCH module=EBOOT.BIN start=0x08a22038 end=0x08a22114 symbol=FUN_08a22038 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m12, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Held_08a22038 {
    ~Held_08a22038();
};
struct Listener_08a22038;
struct Owner_08a22038 {
    Held_08a22038 *current;
    char unk_04[16];
    Listener_08a22038 *listener;
    char unk_18[76];
    void *resource;

    void replace(Held_08a22038 *const &key);
    ~Owner_08a22038();
};
extern "C" {
    extern Held_08a22038 *DAT_08bf5df8;
    extern Owner_08a22038 *DAT_08bf5e44;
    void FUN_08a61fa4(Listener_08a22038 *, Held_08a22038 *);
    void FUN_08a20de8(Held_08a22038 *);
    void FUN_088050b8(void *);
}
inline Held_08a22038::~Held_08a22038() { FUN_08a20de8(this); }

inline void Owner_08a22038::replace(Held_08a22038 *const &key)
{
    if (listener) {
        FUN_08a61fa4(listener, key);
        listener = 0;
    }
    delete DAT_08bf5df8;
    DAT_08bf5df8 = current;
    current = 0;
}
inline Owner_08a22038::~Owner_08a22038()
{
    replace(current);
    replace(0);
    if (resource)
        FUN_088050b8(resource);
}

extern "C" void FUN_08a22038()
{
    delete DAT_08bf5e44;
    DAT_08bf5e44 = 0;
}
