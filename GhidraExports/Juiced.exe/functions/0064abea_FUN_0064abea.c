// FUN_0064abea at 0064abea

uint __thiscall FUN_0064abea(uint *param_1,int param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *param_1;
  uVar1 = uVar2 & 0xfff00000;
  if (uVar1 == 0) {
    uVar2 = 0;
    goto LAB_0064ac38;
  }
  if (uVar1 != 0x50000000) {
    if (uVar1 == 0x50200000) {
      uVar2 = 1;
      goto LAB_0064ac38;
    }
    if (uVar1 != 0x70800000) {
      if ((uVar2 & 0xf0000000) == 0x60000000) {
        uVar2 = 4;
      }
      else {
        uVar2 = uVar2 & 0xfffff;
      }
      goto LAB_0064ac38;
    }
  }
  uVar2 = param_1[3];
LAB_0064ac38:
  if (param_1[3] < uVar2 * param_2 + uVar2) {
    if (param_3 != (int *)0x0) {
      *param_3 = 0;
    }
    uVar2 = 0;
  }
  else if (param_3 != (int *)0x0) {
    *param_3 = param_1[4] + uVar2 * param_2 * 4;
  }
  return uVar2;
}

