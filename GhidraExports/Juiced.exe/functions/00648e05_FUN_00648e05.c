// FUN_00648e05 at 00648e05

undefined4 * __thiscall FUN_00648e05(undefined4 *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  FUN_0064836e(0xe);
  *param_1 = &PTR_FUN_006e0038;
  param_1[4] = *param_2;
  param_1[5] = param_2[1];
  param_1[6] = param_2[2];
  param_1[7] = param_2[3];
  iVar1 = param_1[4];
  puVar4 = param_1 + 8;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *param_3;
    param_3 = param_3 + 1;
    puVar4 = puVar4 + 1;
  }
  if ((iVar1 == 4) && (param_1[6] != 0)) {
    uVar2 = FUN_006483c9(param_1[6]);
    param_1[6] = uVar2;
  }
  return param_1;
}

