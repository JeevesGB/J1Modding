// FUN_006a2590 at 006a2590

void FUN_006a2590(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  iVar1 = param_1[0x58];
  iVar2 = param_1[0x3f];
  uVar4 = 1;
  *(undefined4 *)(iVar1 + 8) = 0;
  if (iVar2 < 2) {
    if (param_1[0x3e] == 1) {
      uVar4 = *(undefined4 *)(param_1[0x40] + 0x48);
    }
    else {
      uVar4 = *(undefined4 *)(param_1[0x40] + 0xc);
    }
  }
  *(undefined4 *)(iVar1 + 0x14) = uVar4;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  if (param_2 == 0) {
    if (*(int *)(iVar1 + 0x40) != 0) {
      puVar3 = (undefined4 *)*param_1;
      puVar3[5] = 4;
      (*(code *)*puVar3)(param_1);
    }
    *(code **)(iVar1 + 4) = FUN_006a1ec0;
    return;
  }
  if (param_2 == 2) {
    if (*(int *)(iVar1 + 0x40) == 0) {
      puVar3 = (undefined4 *)*param_1;
      puVar3[5] = 4;
      (*(code *)*puVar3)(param_1);
    }
    *(code **)(iVar1 + 4) = FUN_006a2180;
    return;
  }
  if (param_2 != 3) {
    puVar3 = (undefined4 *)*param_1;
    puVar3[5] = 4;
    (*(code *)*puVar3)(param_1);
    return;
  }
  if (*(int *)(iVar1 + 0x40) == 0) {
    puVar3 = (undefined4 *)*param_1;
    puVar3[5] = 4;
    (*(code *)*puVar3)(param_1);
  }
  *(code **)(iVar1 + 4) = FUN_006a2390;
  return;
}

