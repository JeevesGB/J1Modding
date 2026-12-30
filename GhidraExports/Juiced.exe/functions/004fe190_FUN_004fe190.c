// FUN_004fe190 at 004fe190

undefined4 * FUN_004fe190(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  *(undefined1 *)(param_1 + 10) = *(undefined1 *)(param_2 + 10);
  puVar2 = (undefined4 *)((int)param_2 + 0x29);
  puVar3 = (undefined4 *)((int)param_1 + 0x29);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = (undefined4 *)((int)param_2 + 0x49);
  puVar3 = (undefined4 *)((int)param_1 + 0x49);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = (undefined4 *)((int)param_2 + 0x6a);
  puVar3 = (undefined4 *)((int)param_1 + 0x6a);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  iVar1 = param_2[0x25];
  if (iVar1 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  bVar4 = iVar1 == DAT_007181d4;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = iVar1;
  if (bVar4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  param_1[0x26] = 0;
  FUN_0040af20(param_2[0x23],param_2[0x24]);
  iVar1 = param_2[0x29];
  if (iVar1 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  bVar4 = iVar1 == DAT_007181d4;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = iVar1;
  if (bVar4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  param_1[0x2a] = 0;
  FUN_00429820(param_2[0x27],param_2[0x28]);
  return param_1;
}

