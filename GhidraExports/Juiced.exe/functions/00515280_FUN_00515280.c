// FUN_00515280 at 00515280

undefined4 FUN_00515280(int *param_1)

{
  int *piVar1;
  undefined4 in_EAX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int unaff_EBP;
  int unaff_EDI;
  bool bVar6;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined4 *puStack_4;
  
  FUN_00514fd0(local_8);
  iVar2 = FUN_00515620(unaff_EDI + 0x1d4,local_8);
  if (iVar2 != *(int *)(unaff_EDI + 0x1d8)) {
    iVar2 = *(int *)(iVar2 + 0x18);
    *param_1 = iVar2;
    piVar1 = (int *)(iVar2 + 4);
    *piVar1 = *piVar1 + 1;
    FUN_0059ade0();
    return 1;
  }
  puVar3 = (undefined4 *)FUN_0059b040(local_c);
  bVar6 = DAT_0075e73c != 0;
  if (bVar6) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar3 = (undefined4 *)(**(code **)(*(int *)*puVar3 + 4))(0x1c,8);
  if (puVar3 != (undefined4 *)0x0) {
    if (bVar6) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[2] = 0;
      puVar3[5] = 0;
      puVar3[6] = 0;
      puVar3[3] = unaff_EDI;
      puVar3[1] = 1;
      *puVar3 = &PTR_FUN_006f72c4;
      puVar3[4] = 1;
      *(int *)(unaff_EDI + 4) = *(int *)(unaff_EDI + 4) + 1;
      FUN_0051d1c0(*(undefined4 *)(puVar3[3] + 0x204),in_EAX,puVar3 + 2);
      uVar4 = FUN_0051b760();
      puVar3[6] = uVar4;
    }
    if (unaff_EBP != 0) {
      FUN_00401420();
    }
    if ((puVar3[1] & 0x40000000) == 0) {
      if (puVar3[5] == 0) {
        FUN_00515190(puVar3[3],puVar3);
        puVar3[5] = 1;
      }
      *puStack_4 = puVar3;
      FUN_0059ade0();
      return 1;
    }
    uVar5 = puVar3[1] - 1;
    puVar3[1] = uVar5;
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (**(code **)*puVar3)(0);
        FUN_0059ade0();
        return 0;
      }
      (**(code **)*puVar3)(1);
    }
    FUN_0059ade0();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

