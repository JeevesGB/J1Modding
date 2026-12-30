// FUN_0065f35c at 0065f35c

undefined4 __thiscall FUN_0065f35c(int param_1,uint *param_2,int param_3)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = *param_2 & 0xfff00000;
  if (*(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                       *(int *)(param_2[2] + (*param_2 & 0xfffff) * param_3 * 4) * 4) + 0x6c) ==
      0x11) {
    if (uVar1 == 0x30000000) {
      if (param_3 != 0) {
        return 0;
      }
      return 1;
    }
    if (uVar1 < 0x73800001) {
      if (uVar1 == 0x73800000) {
        return 1;
      }
      if (uVar1 == 0x10f00000) {
        return 1;
      }
      if (uVar1 == 0x73500000) {
        return 1;
      }
      if (uVar1 == 0x73600000) {
        return 1;
      }
      bVar2 = uVar1 == 0x73700000;
    }
    else {
      if (uVar1 == 0x74400000) {
        return 1;
      }
      if (uVar1 == 0x74500000) {
        return 1;
      }
      if (uVar1 == 0x74600000) {
        return 1;
      }
      bVar2 = uVar1 == 0x74700000;
    }
    if (bVar2) {
      return 1;
    }
  }
  return 0;
}

