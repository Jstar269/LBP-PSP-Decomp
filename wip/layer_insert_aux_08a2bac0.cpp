/* LBPMATCH module=EBOOT.BIN start=0x08a2bac0 end=0x08a2bf4c symbol=_ZN11LayerVector10insert_auxEP11EffectLayerRKS0_ lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p19, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/effect_layers_08a2bac0.h"

/* std::vector<T>::_M_insert_aux (libstdc++, GCC 4.0) of the effect layers. */
void LayerVector::insert_aux(EffectLayer *position, const EffectLayer &value)
{
    if (finish != end_of_storage) {
        construct(finish, *(finish - 1));
        ++finish;
        EffectLayer value_copy = value;
        copy_backward(VectorIterator<EffectLayer>(position), VectorIterator<EffectLayer>(finish - 2), VectorIterator<EffectLayer>(finish - 1));
        *position = value_copy;
    } else {
        const unsigned old_size = size();
        if (old_size == max_size())
            FUN_08b886b0(DAT_08bb1740);
        const unsigned len = doubled(old_size);
        EffectLayer *new_start = allocate(len);
        EffectLayer *new_finish = Copier_08a2bac0::copy(start, position, new_start, StdAllocator());
        construct(new_finish, value);
        ++new_finish;
        new_finish = Copier_08a2bac0::copy(position, finish, new_finish, StdAllocator());
        destroy(VectorIterator<EffectLayer>(start), VectorIterator<EffectLayer>(finish));
        deallocate(start);
        start = new_start;
        finish = new_finish;
        end_of_storage = new_start + len;
    }
}

// near miss, NOT exact: 292/291 words; 87 differ.
// What differs: the old size is spilled to another stack slot, one extra load, and the copy loop starts from recomputed addresses.
// near miss from lane ad1229-p19 (unreviewed)
