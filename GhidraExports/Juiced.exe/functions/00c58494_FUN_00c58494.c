// FUN_00c58494 at 00c58494

uint FUN_00c58494(uint param_1,uint param_2)

{
  uint uVar1;
  undefined1 in_ZF;
  short in_FPUControlWord;
  
  __fload_withFB();
  if ((bool)in_ZF) {
    if (((param_2 & 0xfffff) != 0) || (param_1 != 0)) {
      uVar1 = FUN_00c5d17c();
      goto LAB_00c5851b;
    }
    param_1 = param_2 & 0x80000000;
    param_2 = 0;
joined_r0x00c5850c:
    if (param_1 == 0) {
LAB_00c584be:
      if (DAT_00f18850 != 0) {
        return param_2;
      }
      uVar1 = __math_exit();
      return uVar1;
    }
  }
  else {
    if (in_FPUControlWord != 0x27f) {
      param_2 = FUN_00c5d165();
    }
    if ((param_2 & 0x80000000) == 0) goto LAB_00c584be;
    if (((param_2 & 0x7ff00000) == 0) && ((param_2 & 0xfffff) == 0)) goto joined_r0x00c5850c;
  }
  uVar1 = 1;
LAB_00c5851b:
  if (DAT_00f18850 != 0) {
    return uVar1;
  }
  uVar1 = __startOneArgErrorHandling();
  return uVar1;
}

