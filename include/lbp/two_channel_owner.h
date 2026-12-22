#ifndef TWO_CHANNEL_OWNER_H
#define TWO_CHANNEL_OWNER_H
/* Common base and two channels closed by derived destructors. */
struct ChannelBase { void *vt; char pad[56]; char member[88]; };
extern "C" void FUN_08ab925c(void *, int);
extern "C" void FUN_08ac1318(void *);
extern "C" void FUN_08abccfc(void *);
extern "C" void FUN_08abe5e4(void *);
extern char DAT_08bcc038;
#endif
