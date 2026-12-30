/* Types and pseudo-operations that Ghidra's C output relies on. Target: i686 Windows. */
#ifndef GHIDRA_H
#define GHIDRA_H
#define WIN32_LEAN_AND_MEAN
#define DIRECTINPUT_VERSION 0x0800
#include <winsock2.h>
#include <windows.h>
#include <mmsystem.h>
#include <commctrl.h>
#include <commdlg.h>
#include <shellapi.h>
#include <shlobj.h>
#include <d3d9.h>
#include <dinput.h>
#include <dsound.h>
#include <stdint.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

typedef uint8_t  undefined, undefined1, byte;
typedef uint16_t undefined2, word, ushort;
typedef uint32_t undefined3, undefined4, dword, uint, uint3;
typedef uint64_t undefined5, undefined6, undefined7, undefined8, qword, ulonglong, uint5, uint6, uint7;
typedef int32_t  int3;
typedef int64_t  int5, int6, int7, longlong;
typedef unsigned long ulong;
typedef signed char sbyte, schar;
typedef long double float10, unkbyte10;
typedef struct { uint64_t lo, hi; } undefined16;
typedef int code();                 /* unknown signature */
typedef code _func_4879;

#define LOCK()    ((void)0)         /* x86 LOCK prefix: atomicity is NOT preserved */
#define UNLOCK()  ((void)0)
#define halt_baddata() __builtin_trap()
#define __break()      __builtin_trap()
#define swi(n)         ((code *)(__builtin_trap(), (void *)0))

#define ABS(x)   ({ __typeof__(x) a_ = (x); a_ < 0 ? -a_ : a_; })
#define SQRT(x)  __builtin_sqrtl(x)
#define ROUND(x) __builtin_rintl(x)
#define NAN_(x)  __builtin_isnan(x)
#define POPCOUNT(x) __builtin_popcount(x)

/* CONCATab(hi, lo): join an a-byte and a b-byte value */
#define CAT_(t, hi, lo, a, b) ((t)((((uint64_t)(hi) & (~0ULL >> (64 - 8*(a)))) << (8*(b))) | \
                                   ((uint64_t)(lo) & (~0ULL >> (64 - 8*(b))))))
#define CONCAT11(h,l) CAT_(uint16_t,h,l,1,1)
#define CONCAT12(h,l) CAT_(uint32_t,h,l,1,2)
#define CONCAT21(h,l) CAT_(uint32_t,h,l,2,1)
#define CONCAT13(h,l) CAT_(uint32_t,h,l,1,3)
#define CONCAT31(h,l) CAT_(uint32_t,h,l,3,1)
#define CONCAT22(h,l) CAT_(uint32_t,h,l,2,2)
#define CONCAT14(h,l) CAT_(uint64_t,h,l,1,4)
#define CONCAT41(h,l) CAT_(uint64_t,h,l,4,1)
#define CONCAT15(h,l) CAT_(uint64_t,h,l,1,5)
#define CONCAT51(h,l) CAT_(uint64_t,h,l,5,1)
#define CONCAT16(h,l) CAT_(uint64_t,h,l,1,6)
#define CONCAT61(h,l) CAT_(uint64_t,h,l,6,1)
#define CONCAT17(h,l) CAT_(uint64_t,h,l,1,7)
#define CONCAT71(h,l) CAT_(uint64_t,h,l,7,1)
#define CONCAT23(h,l) CAT_(uint64_t,h,l,2,3)
#define CONCAT32(h,l) CAT_(uint64_t,h,l,3,2)
#define CONCAT24(h,l) CAT_(uint64_t,h,l,2,4)
#define CONCAT42(h,l) CAT_(uint64_t,h,l,4,2)
#define CONCAT25(h,l) CAT_(uint64_t,h,l,2,5)
#define CONCAT52(h,l) CAT_(uint64_t,h,l,5,2)
#define CONCAT26(h,l) CAT_(uint64_t,h,l,2,6)
#define CONCAT62(h,l) CAT_(uint64_t,h,l,6,2)
#define CONCAT33(h,l) CAT_(uint64_t,h,l,3,3)
#define CONCAT34(h,l) CAT_(uint64_t,h,l,3,4)
#define CONCAT43(h,l) CAT_(uint64_t,h,l,4,3)
#define CONCAT35(h,l) CAT_(uint64_t,h,l,3,5)
#define CONCAT53(h,l) CAT_(uint64_t,h,l,5,3)
#define CONCAT44(h,l) CAT_(uint64_t,h,l,4,4)

/* SUBab(x, n): b bytes of x starting at byte n */
#define SUB_(t, x, n) ({ __typeof__((x) + 0) v_ = (x); t r_ = 0; \
    if ((size_t)(n) < sizeof v_) memcpy(&r_, (char *)&v_ + (n), \
        sizeof v_ - (n) < sizeof r_ ? sizeof v_ - (n) : sizeof r_); r_; })
#define SUB21(x,n) SUB_(uint8_t,x,n)
#define SUB41(x,n) SUB_(uint8_t,x,n)
#define SUB42(x,n) SUB_(uint16_t,x,n)
#define SUB43(x,n) SUB_(uint32_t,x,n)
#define SUB81(x,n) SUB_(uint8_t,x,n)
#define SUB82(x,n) SUB_(uint16_t,x,n)
#define SUB84(x,n) SUB_(uint32_t,x,n)
#define SUB86(x,n) SUB_(uint64_t,x,n)
#define SUB101(x,n) SUB_(uint8_t,x,n)
#define SUB102(x,n) SUB_(uint16_t,x,n)
#define SUB104(x,n) SUB_(uint32_t,x,n)
#define SUB108(x,n) SUB_(uint64_t,x,n)
#define SUB161(x,n) SUB_(uint8_t,x,n)
#define SUB162(x,n) SUB_(uint16_t,x,n)
#define SUB164(x,n) SUB_(uint32_t,x,n)
#define SUB168(x,n) SUB_(uint64_t,x,n)

#define ZEXT14(x) ((uint32_t)(uint8_t)(x))
#define ZEXT24(x) ((uint32_t)(uint16_t)(x))
#define ZEXT18(x) ((uint64_t)(uint8_t)(x))
#define ZEXT28(x) ((uint64_t)(uint16_t)(x))
#define ZEXT48(x) ((uint64_t)(uint32_t)(x))
#define SEXT14(x) ((int32_t)(int8_t)(x))
#define SEXT24(x) ((int32_t)(int16_t)(x))
#define SEXT48(x) ((int64_t)(int32_t)(x))

#define CARRY1(a,b) ((bool)((uint8_t)((a)+(b)) < (uint8_t)(a)))
#define CARRY2(a,b) ((bool)((uint16_t)((a)+(b)) < (uint16_t)(a)))
#define CARRY4(a,b) ((bool)((uint32_t)((uint32_t)(a)+(uint32_t)(b)) < (uint32_t)(a)))
#define SCARRY_(t,a,b) ({ t r_; (bool)__builtin_add_overflow((t)(a), (t)(b), &r_); })
#define SBORROW_(t,a,b) ({ t r_; (bool)__builtin_sub_overflow((t)(a), (t)(b), &r_); })
#define SCARRY1(a,b) SCARRY_(int8_t,a,b)
#define SCARRY2(a,b) SCARRY_(int16_t,a,b)
#define SCARRY4(a,b) SCARRY_(int32_t,a,b)
#define SBORROW1(a,b) SBORROW_(int8_t,a,b)
#define SBORROW2(a,b) SBORROW_(int16_t,a,b)
#define SBORROW4(a,b) SBORROW_(int32_t,a,b)
#endif
