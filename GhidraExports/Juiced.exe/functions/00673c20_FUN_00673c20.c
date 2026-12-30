// FUN_00673c20 at 00673c20

int FUN_00673c20(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar1 = param_1[0x6e];
  if (*(int *)(iVar1 + 0x14) != 0) {
    return 2;
  }
  iVar3 = (**(code **)(param_1[0x6f] + 4))(param_1);
  if (iVar3 == 1) {
    if (*(int *)(iVar1 + 0x18) != 0) {
      FUN_006737d0();
      *(undefined4 *)(iVar1 + 0x18) = 0;
      return 1;
    }
    if (*(int *)(iVar1 + 0x10) == 0) {
      puVar2 = (undefined4 *)*param_1;
      puVar2[5] = 0x23;
      (*(code *)*puVar2)(param_1);
    }
    FUN_00673be0(param_1);
  }
  else if (iVar3 == 2) {
    *(undefined4 *)(iVar1 + 0x14) = 1;
    if (*(int *)(iVar1 + 0x18) == 0) {
      if (param_1[0x25] < param_1[0x27]) {
        param_1[0x27] = param_1[0x25];
        return 2;
      }
    }
    else if (*(int *)(param_1[0x6f] + 0x10) != 0) {
      puVar2 = (undefined4 *)*param_1;
      puVar2[5] = 0x3b;
      (*(code *)*puVar2)(param_1);
      return 2;
    }
  }
  return iVar3;
}

