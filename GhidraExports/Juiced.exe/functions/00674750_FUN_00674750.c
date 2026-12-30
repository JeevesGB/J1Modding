// FUN_00674750 at 00674750

void FUN_00674750(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar1 = param_1[1];
  if ((param_2 < 0) || (1 < param_2)) {
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 0xe;
    puVar2[6] = param_2;
    (*(code *)*puVar2)(param_1);
  }
  if (param_2 == 1) {
    for (iVar3 = *(int *)(iVar1 + 0x44); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x2c)) {
      if (*(int *)(iVar3 + 0x28) != 0) {
        *(undefined4 *)(iVar3 + 0x28) = 0;
        (**(code **)(iVar3 + 0x38))(param_1,iVar3 + 0x30);
      }
    }
    iVar3 = *(int *)(iVar1 + 0x48);
    *(undefined4 *)(iVar1 + 0x44) = 0;
    for (; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x2c)) {
      if (*(int *)(iVar3 + 0x28) != 0) {
        *(undefined4 *)(iVar3 + 0x28) = 0;
        (**(code **)(iVar3 + 0x38))(param_1,iVar3 + 0x30);
      }
    }
    *(undefined4 *)(iVar1 + 0x48) = 0;
  }
  puVar2 = *(undefined4 **)(iVar1 + 0x3c + param_2 * 4);
  *(undefined4 *)(iVar1 + 0x3c + param_2 * 4) = 0;
  while (puVar2 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)*puVar2;
    iVar3 = puVar2[2] + 0x10 + puVar2[1];
    FUN_006a1b80(param_1,puVar2,iVar3);
    *(int *)(iVar1 + 0x4c) = *(int *)(iVar1 + 0x4c) - iVar3;
    puVar2 = puVar4;
  }
  puVar2 = *(undefined4 **)(iVar1 + 0x34 + param_2 * 4);
  *(undefined4 *)(iVar1 + 0x34 + param_2 * 4) = 0;
  while (puVar2 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)*puVar2;
    iVar3 = puVar2[2] + 0x10 + puVar2[1];
    FUN_006a1b80(param_1,puVar2,iVar3);
    *(int *)(iVar1 + 0x4c) = *(int *)(iVar1 + 0x4c) - iVar3;
    puVar2 = puVar4;
  }
  return;
}

