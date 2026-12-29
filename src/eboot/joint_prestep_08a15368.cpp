/* LBPMATCH module=EBOOT.BIN start=0x08a15368 end=0x08a154a4 symbol=FUN_08a15368 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m18, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Body_08a15368 { char unk_00[24]; float inverseMass; char unk_1c[4]; float speed; };
struct Joint_08a15368 {
    void *vtable;
    Body_08a15368 *a, *b;
    char unk_0c[88];
    unsigned bits0 : 7;
    bool unk_64_7 : 1;
    char unk_68[72];
    float target;
    char unk_b4[8];
    float mass, strength;
};
extern "C" {
    float FUN_08b84c50(float, float);   /* powf */
    void FUN_08a0af3c(float, Joint_08a15368 *);
    void FUN_08a14e1c(float, Joint_08a15368 *);
}

/* Pulls the speed of the joint towards its target, then does the joint's own step. */
extern "C" void FUN_08a15368(float dt, Joint_08a15368 *joint)
{
    float strength = joint->strength;
    if (strength > 0.0f) {
        float error = -(joint->b->speed - joint->a->speed) * joint->mass;
        float soft = error * 0.015f + strength * (joint->mass * -joint->target) * 4.0f;
        float impulse = soft + FUN_08b84c50(strength, 10.0f) * (error - joint->target * joint->mass - soft);
        if (!joint->unk_64_7) {
            joint->a->speed -= impulse * joint->a->inverseMass;
            joint->b->speed += impulse * joint->b->inverseMass;
        } else {
            FUN_08a0af3c(impulse, joint);
        }
    }
    FUN_08a14e1c(dt, joint);
}
