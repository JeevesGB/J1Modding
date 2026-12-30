// FUN_00648628 at 00648628

undefined4 * FUN_00648628(undefined4 *param_1)

{
  int iVar1;
  undefined4 *extraout_EDX;
  undefined4 *puVar2;
  
  FUN_0064836e(3);
  *extraout_EDX = &PTR_FUN_006dffb4;
  puVar2 = extraout_EDX + 4;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  return extraout_EDX;
}

