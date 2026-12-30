// FUN_00c58540 at 00c58540

uint FUN_00c58540(int param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;
  ushort in_FPUControlWord;
  
  bVar2 = DAT_00f1a540 == 0;
  if ((!bVar2) && (bVar2 = false, (MXCSR & 0x1f80) == 0x1f80 && (in_FPUControlWord & 0x7f) == 0x7f))
  {
    uVar1 = FUN_00c5d3f8();
    return uVar1;
  }
  uVar1 = __fload_withFB();
  if (bVar2) {
    if (((uVar1 & 0xfffff) != 0) || (param_1 != 0)) {
      uVar1 = FUN_00c5d17c();
      goto LAB_00c58671;
    }
    param_2 = 0;
  }
  else {
    uVar1 = param_2;
    if ((((param_2 & 0x7ff00000) == 0) && ((param_2 & 0xfffff) == 0)) && (param_1 == 0)) {
      uVar1 = 2;
      goto LAB_00c58671;
    }
  }
  if ((uVar1 & 0x80000000) == 0) {
    if (DAT_00f18850 != 0) {
      return param_2;
    }
    uVar1 = __math_exit();
    return uVar1;
  }
  uVar1 = 1;
LAB_00c58671:
  if (DAT_00f18850 != 0) {
    return uVar1;
  }
  uVar1 = __startOneArgErrorHandling();
  return uVar1;
}

