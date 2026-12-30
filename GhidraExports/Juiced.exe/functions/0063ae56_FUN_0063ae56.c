// FUN_0063ae56 at 0063ae56

undefined4 FUN_0063ae56(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  
  if (param_3 == (undefined4 *)0x0) {
    return 0x8876086c;
  }
  if ((int)param_2 < 0) {
    param_2 = ~param_2;
  }
  else {
    param_2 = FUN_0063a839(param_2,1,0);
    if (param_2 == 0) {
      return 0x8876086c;
    }
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0xb0) + *(int *)(param_2 + 0x14) * 4);
  puVar2 = *(undefined4 **)(param_2 + 4);
  puVar7 = param_3;
  for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  uVar3 = *(uint *)(param_2 + 0x14);
  iVar4 = *(int *)(*(int *)(param_1 + 0xb0) + uVar3 * 4);
  if (((*(uint *)(iVar4 + 0x28) & 1) == 0) && (*(uint *)(param_1 + 0xac) <= uVar3)) {
    iVar4 = *(int *)(*(int *)(param_1 + 0x11c) + (uVar3 - *(uint *)(param_1 + 0xac)) * 4);
  }
  else if (*(int *)(iVar4 + 0x40) == 0) {
    iVar4 = *(int *)(param_1 + 0x20);
  }
  else {
    iVar4 = *(int *)(*(int *)(param_1 + 0x38) + 0x10);
  }
  param_3[2] = puVar2[1];
  param_3[3] = *puVar2;
  if (*(int *)(param_2 + 8) == -1) {
    uVar5 = puVar2[4];
  }
  else {
    uVar5 = 0;
  }
  param_3[6] = uVar5;
  if (*(int *)(puVar2[2] + iVar4) == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(puVar2[2] + iVar4) + 1;
  }
  *param_3 = piVar6;
  if (*(int *)(iVar4 + puVar2[3]) == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(iVar4 + puVar2[3]) + 1;
  }
  param_3[1] = piVar6;
  param_3[10] = *(undefined4 *)(param_2 + 0xc);
  param_3[9] = *(undefined4 *)(iVar1 + 0x28);
  if (((*(int *)(param_2 + 0x18) == 0) && (*(int *)(param_2 + 0x1c) == 0)) &&
     (*(int *)(param_2 + 8) == -1)) {
    param_3[7] = *(undefined4 *)(iVar1 + 0x38);
  }
  else {
    param_3[7] = 0;
  }
  iVar1 = param_3[2];
  if (iVar1 == 1) {
    param_3[8] = 0;
    param_3[4] = puVar2[6];
    uVar5 = puVar2[5];
LAB_0063af9f:
    param_3[5] = uVar5;
  }
  else {
    if (iVar1 == 4) {
      param_3[8] = 0;
    }
    else {
      if (iVar1 != 5) {
        param_3[8] = 0;
        param_3[4] = puVar2[5];
        uVar5 = puVar2[6];
        goto LAB_0063af9f;
      }
      param_3[8] = puVar2[5];
    }
    param_3[4] = 0;
    param_3[5] = 0;
  }
  return 0;
}

