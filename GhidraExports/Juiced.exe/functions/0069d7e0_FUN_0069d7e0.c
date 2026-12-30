// FUN_0069d7e0 at 0069d7e0

uint FUN_0069d7e0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int local_8;
  
  local_8 = param_5;
  if (param_3 < param_5) {
    iVar2 = FUN_0069d6c0(param_1,param_2,param_3,param_5);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    param_2 = *(int *)(param_1 + 8);
    param_3 = *(int *)(param_1 + 0xc);
  }
  param_3 = param_3 - param_5;
  uVar3 = param_2 >> ((byte)param_3 & 0x1f) & (1 << ((byte)param_5 & 0x1f)) - 1U;
  if (*(int *)(param_4 + param_5 * 4) < (int)uVar3) {
    do {
      if (param_3 < 1) {
        iVar2 = FUN_0069d6c0(param_1,param_2,param_3,1);
        if (iVar2 == 0) {
          return 0xffffffff;
        }
        param_2 = *(int *)(param_1 + 8);
        param_3 = *(int *)(param_1 + 0xc);
      }
      param_3 = param_3 + -1;
      uVar3 = uVar3 << 1 | param_2 >> ((byte)param_3 & 0x1f) & 1U;
      param_5 = local_8 + 1;
      local_8 = param_5;
    } while (*(int *)(param_4 + param_5 * 4) < (int)uVar3);
  }
  *(int *)(param_1 + 8) = param_2;
  *(int *)(param_1 + 0xc) = param_3;
  if (param_5 < 0x11) {
    return (uint)*(byte *)(*(int *)(param_4 + 0x48 + param_5 * 4) + *(int *)(param_4 + 0x8c) + 0x11
                          + uVar3);
  }
  piVar1 = *(int **)(param_1 + 0x10);
  iVar2 = *piVar1;
  *(undefined4 *)(iVar2 + 0x14) = 0x76;
  (**(code **)(iVar2 + 4))(piVar1,0xffffffff);
  return 0;
}

