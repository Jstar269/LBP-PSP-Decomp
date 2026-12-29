#ifndef LBP_SHARED_BOOL_H
#define LBP_SHARED_BOOL_H

/* C++'s bool, for members of structs that C and C++ sources share. A C source that keeps Ghidra's own typedef of bool
   can include this too. */
#ifdef __cplusplus
typedef bool SharedBool;
#else
typedef _Bool SharedBool;
#endif

#endif
