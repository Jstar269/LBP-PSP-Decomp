#ifndef LBP_GNU_TINFO_H
#define LBP_GNU_TINFO_H

/* Declarations for the run-time type information of libsupc++, from GCC 4.0.4, preprocessed and cut down to what the sources that
   include this file need:
     libstdc++-v3/libsupc++/tinfo.cc, Copyright (C) 1994-2004 Free Software Foundation, Inc.
     libstdc++-v3/libsupc++/tinfo.h, Copyright (C) 1994-2004 Free Software Foundation, Inc.
     libstdc++-v3/libsupc++/cxxabi.h, Copyright (C) 2000-2004 Free Software Foundation, Inc.
   GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above; here under GPL-3.0-or-later. */

typedef unsigned int size_t;
typedef int ptrdiff_t;

namespace std {
using ::size_t;
}

extern "C++" {
namespace __cxxabiv1 {
class __class_type_info;
}

namespace std {
class type_info
  {
  public:
    virtual ~type_info();
  private:
    type_info& operator=(const type_info&);
    type_info(const type_info&);
  protected:
    const char *__name;
  protected:
    explicit type_info(const char *__n): __name(__n) { }
  public:
    const char* name() const
    { return __name; }
    bool before(const type_info& __arg) const
    { return __name < __arg.__name; }
    bool operator==(const type_info& __arg) const
    { return __name == __arg.__name; }
    bool operator!=(const type_info& __arg) const
    { return !operator==(__arg); }
  public:
    virtual bool __is_pointer_p() const;
    virtual bool __is_function_p() const;
    virtual bool __do_catch(const type_info *__thr_type, void **__thr_obj,
                            unsigned __outer) const;
    virtual bool __do_upcast(const __cxxabiv1::__class_type_info *__target,
                             void **__obj_ptr) const;
  };
}
}

namespace __cxxabiv1 {
class __base_class_type_info
  {
  public:
    const __class_type_info* __base_type;
    long __offset_flags;
    enum __offset_flags_masks
      {
        __virtual_mask = 0x1,
        __public_mask = 0x2,
        __hwm_bit = 2,
        __offset_shift = 8
      };
    bool
    __is_virtual_p() const
    { return __offset_flags & __virtual_mask; }
    bool
    __is_public_p() const
    { return __offset_flags & __public_mask; }
    ptrdiff_t
    __offset() const
    {
      return static_cast<ptrdiff_t>(__offset_flags) >> __offset_shift;
    }
  };

class __class_type_info : public std::type_info
  {
  public:
    explicit
    __class_type_info (const char *__n) : type_info(__n) { }
    virtual
    ~__class_type_info ();
    enum __sub_kind
      {
        __unknown = 0,
        __not_contained,
        __contained_ambig,
        __contained_virtual_mask = __base_class_type_info::__virtual_mask,
        __contained_public_mask = __base_class_type_info::__public_mask,
        __contained_mask = 1 << __base_class_type_info::__hwm_bit,
        __contained_private = __contained_mask,
        __contained_public = __contained_mask | __contained_public_mask
      };
    struct __upcast_result;
    struct __dyncast_result;
  protected:
    virtual bool
    __do_upcast(const __class_type_info* __dst_type, void**__obj_ptr) const;
    virtual bool
    __do_catch(const type_info* __thr_type, void** __thr_obj,
               unsigned __outer) const;
  public:
    virtual bool
    __do_upcast(const __class_type_info* __dst, const void* __obj,
                __upcast_result& __restrict __result) const;
    inline __sub_kind
    __find_public_src(ptrdiff_t __src2dst, const void* __obj_ptr,
                      const __class_type_info* __src_type,
                      const void* __src_ptr) const;
    virtual bool
    __do_dyncast(ptrdiff_t __src2dst, __sub_kind __access_path,
                 const __class_type_info* __dst_type, const void* __obj_ptr,
                 const __class_type_info* __src_type, const void* __src_ptr,
                 __dyncast_result& __result) const;
    virtual __sub_kind
    __do_find_public_src(ptrdiff_t __src2dst, const void* __obj_ptr,
                         const __class_type_info* __src_type,
                         const void* __src_ptr) const;
  };

class __si_class_type_info : public __class_type_info
  {
  public:
    const __class_type_info* __base_type;
    explicit
    __si_class_type_info(const char *__n, const __class_type_info *__base)
    : __class_type_info(__n), __base_type(__base) { }
    virtual
    ~__si_class_type_info();
  protected:
    __si_class_type_info(const __si_class_type_info&);
    __si_class_type_info&
    operator=(const __si_class_type_info&);
    virtual bool
    __do_dyncast(ptrdiff_t __src2dst, __sub_kind __access_path,
                 const __class_type_info* __dst_type, const void* __obj_ptr,
                 const __class_type_info* __src_type, const void* __src_ptr,
                 __dyncast_result& __result) const;
    virtual __sub_kind
    __do_find_public_src(ptrdiff_t __src2dst, const void* __obj_ptr,
                         const __class_type_info* __src_type,
                         const void* __sub_ptr) const;
    virtual bool
    __do_upcast(const __class_type_info*__dst, const void*__obj,
                __upcast_result& __restrict __result) const;
  };

class __vmi_class_type_info : public __class_type_info
  {
  public:
    unsigned int __flags;
    unsigned int __base_count;
    __base_class_type_info __base_info[1];
    explicit
    __vmi_class_type_info(const char* __n, int ___flags)
    : __class_type_info(__n), __flags(___flags), __base_count(0) { }
    virtual
    ~__vmi_class_type_info();
    enum __flags_masks
      {
        __non_diamond_repeat_mask = 0x1,
        __diamond_shaped_mask = 0x2,
        __flags_unknown_mask = 0x10
      };
  protected:
    virtual bool
    __do_dyncast(ptrdiff_t __src2dst, __sub_kind __access_path,
                 const __class_type_info* __dst_type, const void* __obj_ptr,
                 const __class_type_info* __src_type, const void* __src_ptr,
                 __dyncast_result& __result) const;
    virtual __sub_kind
    __do_find_public_src(ptrdiff_t __src2dst, const void* __obj_ptr,
                         const __class_type_info* __src_type,
                         const void* __src_ptr) const;
    virtual bool
    __do_upcast(const __class_type_info* __dst, const void* __obj,
                __upcast_result& __restrict __result) const;
  };
}

namespace abi = __cxxabiv1;

namespace {
using namespace abi;

struct vtable_prefix
{
  ptrdiff_t whole_object;
  const __class_type_info *whole_type;
  const void *origin;
};

template <typename T>
inline const T *
adjust_pointer (const void *base, ptrdiff_t offset)
{
  return reinterpret_cast <const T *>
    (reinterpret_cast <const char *> (base) + offset);
}
inline void const *
convert_to_base (void const *addr, bool is_virtual, ptrdiff_t offset)
{
  if (is_virtual)
    {
      const void *vtable = *static_cast <const void *const *> (addr);
      offset = *adjust_pointer<ptrdiff_t> (vtable, offset);
    }
  return adjust_pointer<void> (addr, offset);
}
inline bool contained_p (__class_type_info::__sub_kind access_path)
{
  return access_path >= __class_type_info::__contained_mask;
}
inline bool public_p (__class_type_info::__sub_kind access_path)
{
  return access_path & __class_type_info::__contained_public_mask;
}
inline bool virtual_p (__class_type_info::__sub_kind access_path)
{
  return (access_path & __class_type_info::__contained_virtual_mask);
}
inline bool contained_public_p (__class_type_info::__sub_kind access_path)
{
  return ((access_path & __class_type_info::__contained_public)
          == __class_type_info::__contained_public);
}
inline bool contained_nonvirtual_p (__class_type_info::__sub_kind access_path)
{
  return ((access_path & (__class_type_info::__contained_mask
                          | __class_type_info::__contained_virtual_mask))
          == __class_type_info::__contained_mask);
}

static const __class_type_info *const nonvirtual_base_type =
    static_cast <const __class_type_info *> (0) + 1;
}

namespace __cxxabiv1 {
struct __class_type_info::__upcast_result
{
  const void *dst_ptr;
  __sub_kind part2dst;
  int src_details;
  const __class_type_info *base_type;
  __upcast_result (int d)
    :dst_ptr (__null), part2dst (__unknown), src_details (d), base_type (__null)
    {}
};

struct __class_type_info::__dyncast_result
{
  const void *dst_ptr;
  __sub_kind whole2dst;
  __sub_kind whole2src;
  __sub_kind dst2src;
  int whole_details;
  __dyncast_result (int details_ = __vmi_class_type_info::__flags_unknown_mask)
    :dst_ptr (__null), whole2dst (__unknown),
     whole2src (__unknown), dst2src (__unknown),
     whole_details (details_)
    {}
protected:
  __dyncast_result(const __dyncast_result&);
  __dyncast_result&
  operator=(const __dyncast_result&);
};
inline __class_type_info::__sub_kind __class_type_info::
__find_public_src (ptrdiff_t src2dst,
                   const void *obj_ptr,
                   const __class_type_info *src_type,
                   const void *src_ptr) const
{
  if (src2dst >= 0)
    return adjust_pointer <void> (obj_ptr, src2dst) == src_ptr
            ? __contained_public : __not_contained;
  if (src2dst == -2)
    return __not_contained;
  return __do_find_public_src (src2dst, obj_ptr, src_type, src_ptr);
}

extern "C" void *
__dynamic_cast (const void *src_ptr,
                const __class_type_info *src_type,
                const __class_type_info *dst_type,
                ptrdiff_t src2dst);
}

#endif
