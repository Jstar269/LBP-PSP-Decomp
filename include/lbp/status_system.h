#ifndef STATUS_SYSTEM_H
#define STATUS_SYSTEM_H
/* System state and embedded synchronization object. */
typedef struct StatusSystem { char pad[0x18]; int state; char sub[1]; } StatusSystem;
#endif
