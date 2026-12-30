// FUN_00559aa0 at 00559aa0

void FUN_00559aa0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  undefined4 in_EAX;
  undefined4 *puVar1;
  int iVar2;
  int unaff_EBX;
  undefined4 *unaff_EDI;
  
  param_5 = 0;
  if (param_6 != 0) {
    unaff_EDI[1] = &DAT_006f9294;
    unaff_EDI[0x1d] = &PTR_FUN_006ee1bc;
    unaff_EDI[0x1e] = 1;
  }
  FUN_00559100(param_1,param_2,param_3,param_4,in_EAX,0);
  *unaff_EDI = &PTR_LAB_006f92a0;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI) = &PTR_LAB_006f929c;
  puVar1 = (undefined4 *)FUN_0059af90();
  if (DAT_0075e73c != 0) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 4))(0x28,8);
  if (iVar2 != 0) {
    if (unaff_EBX != 0) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar2 != 0) {
      FUN_00559870(unaff_EDI,param_1);
    }
    FUN_0051c830();
    FUN_0051cba0();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

