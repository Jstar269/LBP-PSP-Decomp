/* LBPMATCH module=EBOOT.BIN start=0x08a46f0c end=0x08a46f6c symbol=FUN_08a46f0c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct DtTarget;
extern "C" void FUN_08a46994(DtTarget *target, float dt);
/* The parts of std::vector<DtTarget *> this function uses, as GCC 4.0's libstdc++ has them: an iterator is made from a
   reference to the vector's own pointer. */
struct Iterator {
    DtTarget **current;
    explicit Iterator(DtTarget **const &i) : current(i) {}
    DtTarget *&operator*() const { return *current; }
    Iterator &operator++() { ++current; return *this; }
    DtTarget **const &base() const { return current; }
};
inline bool operator!=(const Iterator &a, const Iterator &b) { return a.base() != b.base(); }
struct DtTargetList {
    DtTarget **start;
    DtTarget **finish;
    Iterator begin() { return Iterator(start); }
    Iterator end() { return Iterator(finish); }
};

/* Steps every target of the list by dt. */
extern "C" void FUN_08a46f0c(float dt, DtTargetList *list)
{
    for (Iterator it = list->begin(); it != list->end(); ++it)
        FUN_08a46994(*it, dt);
}
