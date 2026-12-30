// FUN_00522010 at 00522010

void FUN_00522010(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *unaff_EDI;
  int iStack_4;
  
  iVar2 = param_1;
  param_1 = 0;
  if (param_2 != 0) {
    unaff_EDI[1] = &DAT_006f74bc;
    unaff_EDI[0x17] = &PTR_FUN_006ee1bc;
    unaff_EDI[0x18] = 1;
  }
  FUN_00524260(unaff_EDI,0);
  *unaff_EDI = &PTR_DAT_006f75cc;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI) = &PTR_LAB_006f74c4;
  param_1 = DAT_0075e02c;
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e02c = DAT_0075e02c + 1;
  thunk_FUN_01060f30();
  if (iVar2 == 0) {
    unaff_EDI[0x12] = 0;
  }
  else {
    piVar1 = *(int **)(iVar2 + 2000);
    unaff_EDI[0x12] = piVar1;
    (**(code **)(*piVar1 + 4))(piVar1);
    iVar4 = unaff_EDI[0xb];
    if (iVar4 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 8 + iVar4);
      *piVar1 = *piVar1 + 1;
    }
    puVar3 = (undefined4 *)FUN_0059af90();
    if (DAT_0075e73c != 0) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar4 = (**(code **)(*(int *)*puVar3 + 4))(0x24,8);
    if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (iStack_4 != 0) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar4 == 0) {
      DAT_0075a274 = 0;
    }
    else {
      DAT_0075a274 = FUN_00519650(*(undefined4 *)(iVar2 + 2000));
    }
  }
  uVar5 = 0x10000;
  do {
    FUN_005245b0(uVar5,&DAT_006ed8e8,&param_1);
    puVar3 = (undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 4) + 4 + param_1);
    EnterCriticalSection(DAT_0079d2b0);
    puVar3[1] = puVar3[1] + -1;
    if (((puVar3[1] & 0xfffffff) == 0) || ((puVar3[1] & 0x40000000) != 0)) {
      LeaveCriticalSection(DAT_0079d2b0);
      if ((*(byte *)((int)puVar3 + 7) & 0x80) == 0) {
        (**(code **)*puVar3)(1);
      }
      else {
        (**(code **)*puVar3)(0);
      }
    }
    else {
      LeaveCriticalSection(DAT_0079d2b0);
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x10008);
  return;
}

