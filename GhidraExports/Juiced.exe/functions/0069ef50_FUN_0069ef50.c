// FUN_0069ef50 at 0069ef50

void FUN_0069ef50(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = param_1[0x6d];
  if (param_2 != 0) {
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 4;
    (*(code *)*puVar2)(param_1);
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    return;
  }
  if (param_1[0x15] == 0) {
    *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_1[0x72] + 4);
  }
  else {
    *(code **)(iVar1 + 4) = FUN_0069eed0;
    if (*(int *)(iVar1 + 0xc) == 0) {
      uVar3 = (**(code **)(param_1[1] + 0x1c))
                        (param_1,*(undefined4 *)(iVar1 + 8),0,*(undefined4 *)(iVar1 + 0x10),1);
      *(undefined4 *)(iVar1 + 0x18) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(undefined4 *)(iVar1 + 0xc) = uVar3;
      return;
    }
  }
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  return;
}

