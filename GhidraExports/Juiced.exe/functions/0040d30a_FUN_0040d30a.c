// FUN_0040d30a at 0040d30a

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0040d30a(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  bool in_ZF;
  bool bVar4;
  int unaff_retaddr;
  undefined4 uStack00000024;
  
  uStack00000024 = DAT_0070374c;
  if (!in_ZF) {
    return;
  }
  if ((undefined4 *)param_2[0x13] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_2[0x13])(1);
  }
  param_2[0x13] = 0;
  if (param_1 == 0) {
    return;
  }
  FUN_004f96d0(param_2[3],"audio",&stack0x00000000,0);
  if (param_2[0x11] == 0) {
    iVar1 = thunk_FUN_0041d08b(unaff_retaddr);
    param_2[0x11] = iVar1;
    if (iVar1 == 0) {
      return;
    }
  }
  iVar1 = (**(code **)(*(int *)*param_2 + 8))();
  if ((iVar1 < 0) || (4 < iVar1)) {
    iVar1 = 0;
  }
  if (param_1 == 1) {
    FUN_0059c000(&DAT_006edb64,(int)"efgis"[iVar1]);
    puVar2 = (undefined4 *)FUN_0059af90();
    bVar4 = DAT_0075e73c != 0;
    if (bVar4) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar1 = (**(code **)(*(int *)*puVar2 + 4))(0x2c,8);
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar4) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar1 == 0) {
LAB_0040d48a:
      uVar3 = 0;
    }
    else {
      uVar3 = thunk_FUN_0105f140(param_2[0x11],unaff_retaddr);
    }
  }
  else {
    if (param_1 != 2) goto LAB_0040d48f;
    FUN_0059c000("race%c",(int)"efgis"[iVar1]);
    puVar2 = (undefined4 *)FUN_0059af90();
    bVar4 = DAT_0075e73c != 0;
    if (bVar4) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar1 = (**(code **)(*(int *)*puVar2 + 4))(0x2c,8);
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar4) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar1 == 0) goto LAB_0040d48a;
    uVar3 = thunk_FUN_01065380(param_2[0x11],unaff_retaddr);
  }
  param_2[0x13] = uVar3;
LAB_0040d48f:
  iVar1 = param_2[0x13];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) {
    (**(code **)(**(int **)(iVar1 + 8) + 0x10))
              (*(undefined4 *)(*(int *)(SUB_0075dc74 + 100) + 0x5c));
  }
  if (unaff_retaddr != 0) {
    FUN_00401580();
  }
  return;
}

