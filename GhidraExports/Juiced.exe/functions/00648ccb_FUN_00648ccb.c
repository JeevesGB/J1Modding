// FUN_00648ccb at 00648ccb

undefined4 * FUN_00648ccb(void)

{
  int iVar1;
  undefined4 *extraout_EDX;
  undefined4 *puVar2;
  
  FUN_0064836e(0xd);
  extraout_EDX[4] = 0;
  extraout_EDX[5] = 0;
  extraout_EDX[6] = 0;
  extraout_EDX[7] = 0;
  extraout_EDX[8] = 0;
  extraout_EDX[9] = 0;
  *extraout_EDX = &PTR_FUN_006e002c;
  extraout_EDX[10] = 1;
  puVar2 = extraout_EDX + 0xc;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return extraout_EDX;
}

