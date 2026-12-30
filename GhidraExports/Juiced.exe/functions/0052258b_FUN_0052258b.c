// FUN_0052258b at 0052258b

void FUN_0052258b(uint param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  undefined4 *in_EAX;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int unaff_ESI;
  uint uVar4;
  bool in_ZF;
  bool bVar5;
  int unaff_retaddr;
  
  if (!in_ZF) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar1 = (**(code **)(*(int *)*in_EAX + 4))(param_3 * 4,8);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (!in_ZF) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  *(int *)(unaff_ESI + 0xc) = iVar1;
  if (param_5 != 0) {
    FUN_00401420();
  }
  iVar1 = 0;
  uVar4 = 0;
  param_5 = 0;
  do {
    *(int *)(*(int *)(unaff_ESI + 0xc) + uVar4 * 4) = *(int *)(unaff_ESI + 0x10) + iVar1;
    iVar2 = (**(code **)(**(int **)(unaff_ESI + 8) + 4))();
    iVar1 = iVar1 + *(int *)(&DAT_00718518 + *(int *)(*(int *)(iVar2 + 0x10) + 4 + param_4) * 4);
    iVar2 = (**(code **)(**(int **)(unaff_ESI + 8) + 4))();
    if (*(int *)(*(int *)(iVar2 + 0x10) + 4 + param_5) == 5) {
      **(undefined4 **)(*(int *)(unaff_ESI + 0xc) + uVar4 * 4) = 0xff808080;
    }
    param_5 = param_5 + 0x10;
    uVar4 = uVar4 + 1;
  } while (uVar4 < param_1);
  iVar1 = (**(code **)(**(int **)(unaff_ESI + 8) + 4))();
  uVar4 = *(uint *)(iVar1 + 0x14);
  if (uVar4 != 0) {
    puVar3 = (undefined4 *)FUN_0059b110(&param_4);
    bVar5 = DAT_0075e73c != 0;
    if (bVar5) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar1 = (**(code **)(*(int *)*puVar3 + 4))(uVar4 * 4,8);
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (unaff_retaddr != 0) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    *(int *)(unaff_ESI + 0x14) = iVar1;
    if (bVar5) {
      FUN_00401420();
    }
    puVar3 = *(undefined4 **)(unaff_ESI + 0x14);
    for (uVar4 = uVar4 & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
      *(undefined1 *)puVar3 = 0;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
  }
  return;
}

