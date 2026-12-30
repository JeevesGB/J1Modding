// FUN_00530b60 at 00530b60

undefined4
FUN_00530b60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int *param_6)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 unaff_EBX;
  int unaff_EDI;
  bool bVar5;
  
  puVar3 = (undefined4 *)FUN_0059af90();
  bVar5 = DAT_0075e73c != 0;
  if (bVar5) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar4 = (**(code **)(*(int *)*puVar3 + 4))(0x1970,8);
  if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar5) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar4 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)FUN_0054a960(unaff_EBX,param_2,param_3,*(undefined4 *)(unaff_EDI + 0x24))
    ;
  }
  *param_6 = (int)puVar3;
  if ((*(byte *)((int)puVar3 + 7) & 0x40) == 0) {
    puVar2 = *(undefined4 **)(unaff_EDI + 0x9c);
    if (puVar2 == *(undefined4 **)(unaff_EDI + 0xa4)) {
      FUN_00596120(puVar2,param_6,1,1);
      *(int *)(*param_6 + 4) = *(int *)(*param_6 + 4) + 1;
      return 1;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar3;
    }
    *(int *)(unaff_EDI + 0x9c) = *(int *)(unaff_EDI + 0x9c) + 4;
    *(int *)(*param_6 + 4) = *(int *)(*param_6 + 4) + 1;
    return 1;
  }
  puVar3[1] = puVar3[1] + -1;
  uVar1 = puVar3[1];
  if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
    if ((int)uVar1 < 0) {
      (**(code **)*puVar3)(0);
      *param_6 = 0;
      return 0;
    }
    (**(code **)*puVar3)(1);
  }
  *param_6 = 0;
  return 0;
}

