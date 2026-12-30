// FUN_006a6930 at 006a6930

void FUN_006a6930(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  
  puVar3 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0xc);
  iVar1 = param_1[10];
  param_1[0x5a] = (int)puVar3;
  *puVar3 = FUN_0059ce60;
  switch(iVar1) {
  case 1:
    if (param_1[9] != 1) {
LAB_006a6984:
      puVar2 = (undefined4 *)*param_1;
      puVar2[5] = 9;
      (*(code *)*puVar2)(param_1);
    }
    break;
  case 2:
  case 3:
    if (param_1[9] != 3) goto LAB_006a6984;
    break;
  case 4:
  case 5:
    if (param_1[9] != 4) goto LAB_006a6984;
    break;
  default:
    if (param_1[9] < 1) goto LAB_006a6984;
  }
  switch(param_1[0x10]) {
  case 1:
    if (param_1[0xf] != 1) {
      puVar2 = (undefined4 *)*param_1;
      puVar2[5] = 10;
      (*(code *)*puVar2)(param_1);
    }
    iVar1 = param_1[10];
    if (iVar1 == 1) {
LAB_006a69ff:
      puVar3[1] = FUN_006a6820;
      return;
    }
    if (iVar1 == 2) {
      *puVar3 = FUN_006a6270;
      puVar3[1] = FUN_006a6580;
      return;
    }
    if ((iVar1 == 6) || (iVar1 == 7)) {
      *puVar3 = FUN_006a6270;
      puVar3[1] = FUN_006a6620;
      return;
    }
    if (iVar1 == 3) goto LAB_006a69ff;
    goto LAB_006a6ac0;
  case 2:
    if (param_1[0xf] != 3) {
      puVar2 = (undefined4 *)*param_1;
      puVar2[5] = 10;
      (*(code *)*puVar2)(param_1);
    }
    bVar4 = param_1[10] == 2;
    break;
  case 3:
    if (param_1[0xf] != 3) {
      puVar2 = (undefined4 *)*param_1;
      puVar2[5] = 10;
      (*(code *)*puVar2)(param_1);
    }
    iVar1 = param_1[10];
    if (iVar1 == 2) {
      *puVar3 = FUN_006a6270;
      puVar3[1] = FUN_006a6340;
      return;
    }
    if ((iVar1 == 6) || (iVar1 == 7)) {
      *puVar3 = FUN_006a6270;
      puVar3[1] = FUN_006a6460;
      return;
    }
    bVar4 = iVar1 == 3;
    break;
  case 4:
    if (param_1[0xf] != 4) {
      puVar2 = (undefined4 *)*param_1;
      puVar2[5] = 10;
      (*(code *)*puVar2)(param_1);
    }
    bVar4 = param_1[10] == 4;
    break;
  case 5:
    if (param_1[0xf] != 4) {
      puVar2 = (undefined4 *)*param_1;
      puVar2[5] = 10;
      (*(code *)*puVar2)(param_1);
    }
    if (param_1[10] == 4) {
      *puVar3 = FUN_006a6270;
      puVar3[1] = FUN_006a66c0;
      return;
    }
    bVar4 = param_1[10] == 5;
    break;
  default:
    if ((param_1[0x10] != param_1[10]) || (param_1[0xf] != param_1[9])) {
      puVar2 = (undefined4 *)*param_1;
      puVar2[5] = 0x1b;
      (*(code *)*puVar2)(param_1);
    }
    goto LAB_006a6aec;
  }
  if (bVar4) {
LAB_006a6aec:
    puVar3[1] = FUN_006a6890;
    return;
  }
LAB_006a6ac0:
  puVar3 = (undefined4 *)*param_1;
  puVar3[5] = 0x1b;
  (*(code *)*puVar3)(param_1);
  return;
}

