/* A joint motor: the axis settings give the target speed of the joint it drives. */
#ifndef LBP_JOINT_MOTOR_H
#define LBP_JOINT_MOTOR_H

struct Motor;
struct MotorOps { char pad[272]; void (*apply)(struct Motor *m); };
struct Joint { char pad[200]; float target; };
struct Axis { int unk0; float speed; int forward; float scale; };
struct Motor { struct MotorOps *ops; char pad4[396]; struct Joint *joint; char pad404[32]; struct Axis axis; };

#endif
