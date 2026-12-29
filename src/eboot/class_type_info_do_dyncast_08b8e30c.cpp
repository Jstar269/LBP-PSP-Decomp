/* LBPMATCH module=EBOOT.BIN start=0x08b8e30c end=0x08b8e354 symbol=_ZNK10__cxxabiv117__class_type_info12__do_dyncastEiNS0_10__sub_kindEPKS0_PKvS3_S5_RNS0_16__dyncast_resultE lang=c++ cc=gcc404x-O2 */
/* Library source: libstdc++ (GCC 4.0.4) libstdc++-v3/libsupc++/tinfo.cc function __cxxabiv1::__class_type_info::__do_dyncast(int, __cxxabiv1::__class_type_info::__sub_kind, __cxxabiv1::__class_type_info const*, void const*, __cxxabiv1::__class_type_info const*, void const*, __cxxabiv1::__class_type_info::__dyncast_result&) const, preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; exact match verified.
   Copyright (C) 1994-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */
#include "lbp/gnu/tinfo.h"

namespace __cxxabiv1 {
bool __class_type_info::
__do_dyncast (ptrdiff_t,
              __sub_kind access_path,
              const __class_type_info *dst_type,
              const void *obj_ptr,
              const __class_type_info *src_type,
              const void *src_ptr,
              __dyncast_result &__restrict result) const
{
  if (obj_ptr == src_ptr && *this == *src_type)
    {
      result.whole2src = access_path;
      return false;
    }
  if (*this == *dst_type)
    {
      result.dst_ptr = obj_ptr;
      result.whole2dst = access_path;
      result.dst2src = __not_contained;
      return false;
    }
  return false;
}
}
