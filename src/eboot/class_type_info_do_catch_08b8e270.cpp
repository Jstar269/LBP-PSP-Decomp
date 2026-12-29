/* LBPMATCH module=EBOOT.BIN start=0x08b8e270 end=0x08b8e2d4 symbol=_ZNK10__cxxabiv117__class_type_info10__do_catchEPKSt9type_infoPPvj lang=c++ cc=gcc404x-O2 */
/* Library source: libstdc++ (GCC 4.0.4) libstdc++-v3/libsupc++/tinfo.cc function __cxxabiv1::__class_type_info::__do_catch(std::type_info const*, void**, unsigned int) const, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 1994-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/tinfo.h"

namespace __cxxabiv1 {
bool __class_type_info::
__do_catch (const type_info *thr_type,
            void **thr_obj,
            unsigned outer) const
{
  if (*this == *thr_type)
    return true;
  if (outer >= 4)
    return false;
  return thr_type->__do_upcast (this, thr_obj);
}
}
