// FUN_006424c0 at 006424c0

void FUN_006424c0(int *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  param_1[1] = 0;
  if (param_2 != 0x3e) {
    puVar1 = (undefined4 *)*param_1;
    puVar1[5] = 0xc;
    puVar1[6] = 0x3e;
    puVar1[7] = param_2;
    (*(code *)*puVar1)(param_1);
  }
  if (param_3 != 0x180) {
    puVar1 = (undefined4 *)*param_1;
    puVar1[5] = 0x15;
    puVar1[6] = 0x180;
    puVar1[7] = param_3;
    (*(code *)*puVar1)(param_1);
  }
  iVar2 = param_1[3];
  iVar3 = *param_1;
  piVar5 = param_1;
  for (iVar4 = 0x60; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar5 = 0;
    piVar5 = piVar5 + 1;
  }
  *param_1 = iVar3;
  param_1[3] = iVar2;
  param_1[4] = 0;
  FUN_00674890(param_1);
  param_1[2] = 0;
  param_1[6] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x1a] = 0;
  param_1[0x17] = 0;
  param_1[0x1b] = 0;
  param_1[0x18] = 0;
  param_1[0x1c] = 0;
  param_1[0x19] = 0;
  param_1[0x1d] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0x3ff00000;
  param_1[0x5e] = 0;
  param_1[5] = 100;
  return;
}

