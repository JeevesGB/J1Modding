// FUN_005a59b0 at 005a59b0

void FUN_005a59b0(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = (param_2 - param_3) / 0x14;
  if (iVar2 < 1) {
    *param_1 = param_4;
    return;
  }
  iVar1 = iVar2 * 0x14;
  iVar3 = param_3 + -0x14;
  iVar4 = param_4 + -0x14;
  do {
    if (iVar3 + 0x14 != iVar4 + 0x14) {
                    /* WARNING: Subroutine does not return */
      FUN_004093f0();
    }
    iVar2 = iVar2 + -1;
    *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(iVar3 + 0x24);
    iVar3 = iVar3 + 0x14;
    iVar4 = iVar4 + 0x14;
  } while (iVar2 != 0);
  *param_1 = param_4 + iVar1;
  return;
}

