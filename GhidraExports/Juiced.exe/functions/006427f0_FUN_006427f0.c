// FUN_006427f0 at 006427f0

void FUN_006427f0(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined2 *puVar6;
  
  iVar3 = param_1[5];
  if (iVar3 != 100) {
    puVar1 = (undefined4 *)*param_1;
    puVar1[5] = 0x14;
    puVar1[6] = iVar3;
    (*(code *)*puVar1)(param_1);
  }
  if ((param_2 < 0) || (3 < param_2)) {
    puVar1 = (undefined4 *)*param_1;
    puVar1[5] = 0x1f;
    puVar1[6] = param_2;
    (*(code *)*puVar1)(param_1);
  }
  if (param_1[param_2 + 0x12] == 0) {
    iVar3 = FUN_006749c0(param_1);
    param_1[param_2 + 0x12] = iVar3;
  }
  iVar3 = param_1[param_2 + 0x12];
  puVar6 = (undefined2 *)(iVar3 + 4);
  piVar5 = (int *)(param_3 + 8);
  param_1 = (int *)0x10;
  do {
    iVar4 = (piVar5[-2] * param_4 + 0x32) / 100;
    if (iVar4 < 1) {
      iVar4 = 1;
    }
    else if (0x7fff < iVar4) {
      iVar4 = 0x7fff;
    }
    if ((param_5 != 0) && (0xff < iVar4)) {
      iVar4 = 0xff;
    }
    iVar2 = piVar5[-1];
    puVar6[-2] = (short)iVar4;
    iVar4 = (iVar2 * param_4 + 0x32) / 100;
    if (iVar4 < 1) {
      iVar4 = 1;
    }
    else if (0x7fff < iVar4) {
      iVar4 = 0x7fff;
    }
    if ((param_5 != 0) && (0xff < iVar4)) {
      iVar4 = 0xff;
    }
    iVar2 = *piVar5;
    puVar6[-1] = (short)iVar4;
    iVar4 = (iVar2 * param_4 + 0x32) / 100;
    if (iVar4 < 1) {
      iVar4 = 1;
    }
    else if (0x7fff < iVar4) {
      iVar4 = 0x7fff;
    }
    if ((param_5 != 0) && (0xff < iVar4)) {
      iVar4 = 0xff;
    }
    iVar2 = piVar5[1];
    *puVar6 = (short)iVar4;
    iVar4 = (iVar2 * param_4 + 0x32) / 100;
    if (iVar4 < 1) {
      iVar4 = 1;
    }
    else if (0x7fff < iVar4) {
      iVar4 = 0x7fff;
    }
    if ((param_5 != 0) && (0xff < iVar4)) {
      iVar4 = 0xff;
    }
    puVar6[1] = (short)iVar4;
    piVar5 = piVar5 + 4;
    puVar6 = puVar6 + 4;
    param_1 = (int *)((int)param_1 + -1);
  } while (param_1 != (int *)0x0);
  *(undefined4 *)(iVar3 + 0x80) = 0;
  return;
}

