// FUN_005a0710 at 005a0710

void FUN_005a0710(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar2 = (param_2 - param_3) / 0x24;
  if (iVar2 < 1) {
    *param_1 = param_4;
    return;
  }
  iVar1 = iVar2 * 0x24;
  puVar3 = (undefined4 *)(param_3 + -0x14);
  puVar4 = (undefined4 *)(param_4 + -0x24);
  do {
    if (puVar3 + 5 != puVar4 + 9) {
                    /* WARNING: Subroutine does not return */
      FUN_004093f0();
    }
    puVar4[0xd] = puVar3[9];
    FUN_0059fa80(puVar3 + 10);
    iVar2 = iVar2 + -1;
    puVar3 = puVar3 + 9;
    puVar4 = puVar4 + 9;
  } while (iVar2 != 0);
  *param_1 = param_4 + iVar1;
  return;
}

