// FUN_005b9010 at 005b9010

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005b9010(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;
  undefined4 *unaff_retaddr;
  int iStack_10c;
  undefined4 uStack_108;
  undefined4 local_4;
  
  uVar5 = 0;
  local_4 = DAT_0070374c;
  if (DAT_0075e840 != 0) {
    iVar1 = FUN_005ba0b0();
    if (iVar1 != 0) {
      return 1;
    }
    if (DAT_0075e858 == 0) {
      puVar2 = (undefined4 *)FUN_0059af90();
      bVar6 = DAT_0075e73c != 0;
      if (bVar6) {
        EnterCriticalSection(DAT_0079d2b8);
      }
      iVar1 = (**(code **)(*(int *)*puVar2 + 4))(0xc,8);
      if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (bVar6) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      if (iVar1 == 0) {
        DAT_0075e858 = 0;
      }
      else {
        DAT_0075e858 = FUN_005b9d20(iVar1);
      }
    }
    puVar2 = (undefined4 *)FUN_0059af90();
    bVar6 = DAT_0075e73c != 0;
    if (bVar6) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar1 = (**(code **)(*(int *)*puVar2 + 4))(0xbc,8);
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar6) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_005bd940(1);
    }
    iVar4 = *(int *)(DAT_0075e85c + 4);
    piVar3 = (int *)FUN_004eea60(0xc);
    if (piVar3 + 2 != (int *)0x0) {
      piVar3[2] = iVar1;
    }
    puVar2 = *(undefined4 **)(iVar4 + 4);
    piVar3[1] = (int)puVar2;
    *piVar3 = iVar4;
    *puVar2 = piVar3;
    *(int **)(iVar4 + 4) = piVar3;
    _DAT_0075e860 = _DAT_0075e860 + 1;
    piVar3 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1);
    *piVar3 = *piVar3 + 1;
    FUN_0059c000("%s.cfg",param_1);
    iVar4 = (**(code **)*unaff_retaddr)(&iStack_10c,0,&stack0xfffffef0);
    if (iVar4 != 0) {
      puVar2 = (undefined4 *)FUN_0059b110(&iStack_10c);
      bVar6 = DAT_0075e73c != 0;
      if (bVar6) {
        EnterCriticalSection(DAT_0079d2b8);
      }
      iVar4 = (**(code **)(*(int *)*puVar2 + 4))(0x50,8);
      if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (bVar6) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      if (iVar4 != 0) {
        uVar5 = FUN_005baa30(param_2,iVar1,param_4);
      }
      if (iStack_10c != 0) {
        FUN_00401420();
      }
      iVar4 = FUN_004fbaf0(uStack_108,uVar5);
      if (iVar4 != 0) {
        FUN_004fba10();
        FUN_00401580();
        FUN_00401580();
        FUN_00401580();
        (**(code **)(**(int **)(param_1 + 0x20) + 0xe8))(iVar1);
        return 1;
      }
      FUN_00401580();
    }
  }
  return 0;
}

