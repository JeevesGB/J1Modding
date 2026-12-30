// FUN_005fad7e at 005fad7e

undefined4 __fastcall FUN_005fad7e(int *param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *param_1;
  while (iVar2 != 0) {
    iVar2 = *(int *)*param_1;
    FUN_004eead0((int *)*param_1);
    *param_1 = iVar2;
  }
  uVar3 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if (param_1[5] != 0) {
    do {
      puVar1 = (uint *)(param_1[7] + uVar3 * 4);
      *puVar1 = *puVar1 & 0xffffffdf;
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)param_1[5]);
  }
  return 0;
}

