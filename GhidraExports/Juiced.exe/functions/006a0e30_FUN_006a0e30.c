// FUN_006a0e30 at 006a0e30

void FUN_006a0e30(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x40);
  iVar3 = param_1[10];
  param_1[0x73] = (int)puVar2;
  *puVar2 = FUN_0059ce60;
  switch(iVar3) {
  case 1:
    if (param_1[9] != 1) {
LAB_006a0e80:
      puVar1 = (undefined4 *)*param_1;
      puVar1[5] = 10;
      (*(code *)*puVar1)(param_1);
    }
    break;
  case 2:
  case 3:
    if (param_1[9] != 3) goto LAB_006a0e80;
    break;
  case 4:
  case 5:
    if (param_1[9] != 4) goto LAB_006a0e80;
    break;
  default:
    if (param_1[9] < 1) goto LAB_006a0e80;
  }
  iVar3 = param_1[0xb];
  if (iVar3 == 1) {
    param_1[0x1e] = 1;
    if ((param_1[10] == 1) || (param_1[10] == 3)) {
      iVar3 = param_1[9];
      puVar2[1] = FUN_006a0490;
      if (1 < iVar3) {
        puVar2 = (undefined4 *)(param_1[0x37] + 0x84);
        iVar3 = param_1[9] + -1;
        do {
          *puVar2 = 0;
          puVar2 = puVar2 + 0x15;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      goto LAB_006a0fcd;
    }
  }
  else if (iVar3 == 2) {
    iVar3 = param_1[10];
    param_1[0x1e] = 3;
    if (iVar3 == 3) {
      if ((param_1[0x12] == 5) || (param_1[0x12] == 6)) {
        puVar2[1] = FUN_006a02c0;
        FUN_006a00c0();
      }
      else {
        puVar2[1] = FUN_006a01a0;
        FUN_006a00c0();
      }
      goto LAB_006a0fcd;
    }
    if (iVar3 == 1) {
      puVar2[1] = FUN_006a04c0;
      goto LAB_006a0fcd;
    }
    if (iVar3 == 2) {
      puVar2[1] = FUN_006a0400;
      goto LAB_006a0fcd;
    }
    if (iVar3 == 4) {
      puVar2[1] = FUN_006a0a80;
      FUN_006a0660();
      goto LAB_006a0fcd;
    }
    if (iVar3 == 5) {
      puVar2[1] = FUN_006a0c30;
      FUN_006a00c0();
      FUN_006a0660();
      goto LAB_006a0fcd;
    }
  }
  else if (iVar3 == 4) {
    param_1[0x1e] = 4;
    if (param_1[10] == 5) {
      puVar2[1] = FUN_006a0520;
      FUN_006a00c0();
      goto LAB_006a0fcd;
    }
    if (param_1[10] == 4) {
      puVar2[1] = FUN_006a0400;
      goto LAB_006a0fcd;
    }
  }
  else if (iVar3 == param_1[10]) {
    param_1[0x1e] = param_1[9];
    puVar2[1] = FUN_006a0400;
    goto LAB_006a0fcd;
  }
  puVar2 = (undefined4 *)*param_1;
  puVar2[5] = 0x1b;
  (*(code *)*puVar2)(param_1);
LAB_006a0fcd:
  if (param_1[0x15] == 0) {
    param_1[0x1f] = param_1[0x1e];
    return;
  }
  FUN_00407e72();
  return;
}

