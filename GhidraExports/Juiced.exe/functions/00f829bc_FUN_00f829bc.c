// FUN_00f829bc at 00f829bc

void FUN_00f829bc(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x10);
  *(uint *)(param_1 + 0x10) = uVar2 + param_3 * 8;
  if (*(uint *)(param_1 + 0x10) < uVar2) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  }
  *(uint *)(param_1 + 0x14) = (param_3 >> 0x1d) + *(int *)(param_1 + 0x14);
  uVar2 = uVar2 >> 3 & 0x3f;
  if (uVar2 != 0) {
    iVar1 = param_1 + 0x18 + uVar2;
    uVar2 = 0x40 - uVar2;
    if (param_3 < uVar2) {
      FUN_00f841bc(iVar1,param_2,param_3);
      return;
    }
    FUN_00f841bc(iVar1,param_2,uVar2);
    FUN_00f82bdc(param_1,param_1 + 0x18);
    param_2 = param_2 + uVar2;
    param_3 = param_3 - uVar2;
  }
  for (; 0x3f < param_3; param_3 = param_3 - 0x40) {
    FUN_00f841bc(param_1 + 0x18,param_2,0x40);
    FUN_00f82bdc(param_1,param_1 + 0x18);
    param_2 = param_2 + 0x40;
  }
  FUN_00f841bc(param_1 + 0x18,param_2,param_3);
  return;
}

