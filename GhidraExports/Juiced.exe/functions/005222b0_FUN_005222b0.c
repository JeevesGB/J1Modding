// FUN_005222b0 at 005222b0

undefined4 FUN_005222b0(int *param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int unaff_ESI;
  bool bVar5;
  
  if ((unaff_ESI == 0) || (*(int *)(unaff_ESI + 8) == 0)) {
    puVar3 = (undefined4 *)FUN_0059af90();
    bVar5 = DAT_0075e73c != 0;
    if (bVar5) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar4 = (**(code **)(*(int *)*puVar3 + 4))(100,8);
    if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar5) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_00522010(unaff_ESI,1);
    }
    *param_1 = iVar4;
    iVar4 = iVar4 + *(int *)(*(int *)(iVar4 + 4) + 4);
    if ((*(byte *)(iVar4 + 0xb) & 0x40) != 0) {
      *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + -1;
      uVar2 = *(uint *)(iVar4 + 8);
      if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
        if ((int)uVar2 < 0) {
          (*(code *)**(undefined4 **)(iVar4 + 4))(0);
          return 0;
        }
        (*(code *)**(undefined4 **)(iVar4 + 4))(1);
      }
      return 0;
    }
  }
  else {
    *param_1 = *(int *)(unaff_ESI + 8);
    piVar1 = (int *)(*(int *)(*(int *)(*(int *)(unaff_ESI + 8) + 4) + 4) + 8 +
                    *(int *)(unaff_ESI + 8));
    *piVar1 = *piVar1 + 1;
  }
  return 1;
}

