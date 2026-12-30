// FUN_006405d0 at 006405d0

void FUN_006405d0(int *param_1,int param_2,int param_3)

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
  if (param_3 != 0x1d8) {
    puVar1 = (undefined4 *)*param_1;
    puVar1[5] = 0x15;
    puVar1[6] = 0x1d8;
    puVar1[7] = param_3;
    (*(code *)*puVar1)(param_1);
  }
  iVar2 = param_1[3];
  iVar3 = *param_1;
  piVar5 = param_1;
  for (iVar4 = 0x76; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar5 = 0;
    piVar5 = piVar5 + 1;
  }
  *param_1 = iVar3;
  param_1[3] = iVar2;
  param_1[4] = 1;
  FUN_00674890(param_1);
  param_1[2] = 0;
  param_1[6] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x32] = 0;
  param_1[0x2f] = 0;
  param_1[0x33] = 0;
  param_1[0x30] = 0;
  param_1[0x34] = 0;
  param_1[0x31] = 0;
  param_1[0x35] = 0;
  param_1[0x4d] = 0;
  FUN_00642260(param_1);
  FUN_00673d60(param_1);
  param_1[5] = 200;
  return;
}

