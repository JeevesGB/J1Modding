// FUN_00648ffa at 00648ffa

undefined4 * FUN_00648ffa(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *extraout_EDX;
  undefined4 *puVar2;
  
  FUN_0064836e(0xf);
  *extraout_EDX = &PTR_FUN_006e0050;
  puVar2 = extraout_EDX + 4;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  extraout_EDX[0xc] = param_2;
  extraout_EDX[0xd] = param_3;
  return extraout_EDX;
}

