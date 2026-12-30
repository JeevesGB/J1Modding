// FUN_0055a090 at 0055a090

undefined4
FUN_0055a090(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 unaff_EBX;
  bool bVar3;
  undefined4 unaff_retaddr;
  
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar3 = DAT_0075e73c != 0;
  if (bVar3) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 4))(0x7c,8);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar3) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if ((iVar2 != 0) &&
     (iVar2 = FUN_00559aa0(unaff_EBX,unaff_retaddr,param_1,param_2,param_4,1), iVar2 != 0)) {
    *param_6 = iVar2;
    return 1;
  }
  return 0;
}

