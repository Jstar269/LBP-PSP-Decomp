/* LBPMATCH module=EBOOT.BIN start=0x0883e244 end=0x0883e298 symbol=FUN_0883e244 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (Claude Opus 5.6), after src/eboot/FUN_0889eb88.c; exact match verified; names and types await human review. */
struct Element_0883e244 {
    unsigned unk_00[7];
};

struct Vector_0883e244 {
    Element_0883e244 *start, *finish, *end_of_storage;

    unsigned size() const { return finish - start; }
};

extern "C" void FUN_0883d698(Vector_0883e244 *, Element_0883e244 *first, Element_0883e244 *last);
extern "C" void FUN_0883dbac(Vector_0883e244 *, Element_0883e244 *at, unsigned count, const Element_0883e244 &value);

/* std::vector<T>::resize(new_size, value): erases the tail or appends copies. */
extern "C" void FUN_0883e244(Vector_0883e244 *self, unsigned new_size, const Element_0883e244 &value)
{
    if (new_size < self->size())
        FUN_0883d698(self, self->start + new_size, self->finish);
    else
        FUN_0883dbac(self, self->finish, new_size - self->size(), value);
}
