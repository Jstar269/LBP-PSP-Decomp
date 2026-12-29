/* LBPMATCH module=EBOOT.BIN start=0x08a54f2c end=0x08a55004 symbol=FUN_08a54f2c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/scene_assembly_08a4e92c.h"
#include "lbp/vector_push_back_0889ad00.h"

extern "C" {
    void FUN_08a51abc(VectorStorage<SceneObject *> *, SceneObject **, SceneObject *const &);   /* vector::_M_insert_aux */
    void FUN_08a75fd4(SceneObject *object, int);
    void FUN_08a53240(Global_08a50fbc *self, SceneObject *object);
}

/* std::list::size. */
inline unsigned countOf(const List_088adcb8<SceneObject *> &list)
{
    unsigned count = 0;
    for (List_088adcb8<SceneObject *>::const_iterator it = list.begin(); it != list.end(); ++it)
        ++count;
    return count;
}

inline void fileObject(Global_08a50fbc *self, SceneObject *object)
{
    if (object->v37()) {
        AssemblyObject *part = static_cast<AssemblyObject *>(object);
        if (part->root || countOf(part->members) != 0)
            FUN_08a75fd4(object, 0);
    }
    FUN_08a53240(self, object);
    object->v31();
}

/* Records an object, hands it to FUN_08a75fd4 when it has flag words and belongs to an assembly, and files it with FUN_08a53240. */
extern "C" void FUN_08a54f2c(Global_08a50fbc *self, SceneObject *object)
{
    pushBack<SceneObject *, FUN_08a51abc>(self->registered, object);
    fileObject(self, object);
}
