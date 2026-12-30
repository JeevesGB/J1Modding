// FUN_00518470 at 00518470

undefined4 FUN_00518470(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *in_EAX;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *unaff_EBX;
  int unaff_EBP;
  uint *puVar4;
  uint *puVar5;
  bool bVar6;
  uint auStack_28 [4];
  undefined4 uStack_18;
  undefined4 uStack_4;
  
  puVar2 = (undefined4 *)FUN_0059af90();
  bVar6 = DAT_0075e73c != 0;
  if (bVar6) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  auStack_28[1] = (uint)bVar6;
  iVar3 = (**(code **)(*(int *)*puVar2 + 4))(0x24,8);
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (unaff_EBP != 0) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar3 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)FUN_005171e0(iVar3,uStack_4,unaff_EBX);
  }
  *param_1 = puVar2;
  if ((*(byte *)((int)puVar2 + 7) & 0x40) == 0) {
    auStack_28[1] = *unaff_EBX;
    auStack_28[2] = unaff_EBX[1];
    auStack_28[3] = *in_EAX;
    uStack_18 = in_EAX[1];
    if (DAT_0079acd4 == DAT_0079acdc) {
      FUN_005185d0(&DAT_0079acd0,DAT_0079acd4,auStack_28,1,1);
      return 1;
    }
    if (DAT_0079acd4 != (uint *)0x0) {
      puVar4 = auStack_28;
      puVar5 = DAT_0079acd4;
      for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
    }
    DAT_0079acd4 = DAT_0079acd4 + 8;
    return 1;
  }
  puVar2[1] = puVar2[1] + -1;
  uVar1 = puVar2[1];
  if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
    if ((int)uVar1 < 0) {
      (**(code **)*puVar2)(0);
      return 0;
    }
    (**(code **)*puVar2)(1);
  }
  return 0;
}

