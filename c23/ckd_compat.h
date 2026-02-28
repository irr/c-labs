#pragma once
#include <stdbool.h>

#if defined(__has_include) && __has_include(<stdckdint.h>)
  #include <stdckdint.h>
  // Use the C23 names directly
  #define ckd_add_compat ckd_add
  #define ckd_sub_compat ckd_sub
  #define ckd_mul_compat ckd_mul
#else
  // GCC builtins: return true on overflow, false otherwise.
  #define ckd_add_compat(out, a, b) __builtin_add_overflow((a), (b), (out))
  #define ckd_sub_compat(out, a, b) __builtin_sub_overflow((a), (b), (out))
  #define ckd_mul_compat(out, a, b) __builtin_mul_overflow((a), (b), (out))
#endif

