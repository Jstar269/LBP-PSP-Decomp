/* LBPMATCH module=EBOOT.BIN start=0x08a05b70 end=0x08a05c80 symbol=_ZN9SceneBody10updateMassEv lang=c++ cc=gcc404xs-O3 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m18, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/scene_object_08a31c54.h"

extern "C" {
    float FUN_089ece28();
}

/* Sets the mass of each shape from its area, depth and material and returns their sum. */
float SceneBody::updateMass()
{
    float total = 0.0f;
    mass = 0.0f;
    ShapeIterator it = shapes.begin();
    ShapeIterator end = shapes.end();
    for (; end != it; ++it) {
        CollisionShape *shape = *it;
        const CollisionMaterial *material = FUN_089ed768(shape->material);
        float depth = shape->back - shape->front;
        depth /= FUN_089ece28();
        if (!(depth > 0.5f))
            depth = 0.5f;
        float area = shape->area();
        shape->mass = depth * (area * material->density);
        total += shape->mass;
        mass += area;
    }
    CollisionShape *first = static_cast<ShapeNode *>(shapes.head.next)->shape;
    mass *= first->back - first->front;
    return total;
}
