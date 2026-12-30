// FUN_00478fa0 at 00478fa0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __thiscall
FUN_00478fa0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 unaff_retaddr;
  int local_98;
  int aiStack_94 [4];
  undefined1 auStack_84 [128];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  if (param_4 != -1) {
    uVar4 = 0;
    if (*(int *)(param_1 + 0x120) - *(int *)(param_1 + 0x11c) >> 2 != 0) {
      do {
        if (((int)uVar4 < 0) ||
           (*(int *)(param_1 + 0x120) - *(int *)(param_1 + 0x11c) >> 2 <= (int)uVar4)) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(*(int *)(param_1 + 0x11c) + uVar4 * 4);
        }
        iVar2 = (**(code **)(*DAT_0075e020 + 0x18))(*(undefined4 *)(iVar2 + 0x24),param_4);
        if (iVar2 != 0) {
          return;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)(*(int *)(param_1 + 0x120) - *(int *)(param_1 + 0x11c) >> 2));
    }
    local_98 = *(int *)(param_5 + 0x40);
    iVar3 = (int)ROUND(*(float *)(*(int *)(param_1 + 0x30) + 0x54) *
                       *(float *)(*(int *)(param_1 + 0x30) + 0x4c) * *(float *)(param_1 + 0x94)) +
            -10;
    iVar2 = param_4;
    (**(code **)(*DAT_0075e020 + 0x1c))(param_4,iVar3,auStack_84);
    FUN_005a8db0(iVar2,iVar3);
    FUN_00409510();
    FUN_005aeea0(param_1,aiStack_94,param_4,0,0,0xffffffff);
    if (aiStack_94[0] != 0) {
      FUN_0059ade0();
    }
    if (DAT_0075df5c != (int *)0x0) {
      iVar2 = (**(code **)(*DAT_0075df5c + 0x20))(param_4);
      FUN_00409510();
      FUN_005aeea0(unaff_retaddr,&local_98,0,0,0,0xffffffff);
      if (local_98 != 0) {
        FUN_0059ade0();
      }
      if ((iVar2 != -1) &&
         (((iVar3 = (**(code **)(*DAT_0075df5c + 0x3c))(iVar2), iVar3 != 0 ||
           (iVar3 = (**(code **)(*DAT_0075df5c + 0x40))(iVar2), iVar3 != 0)) ||
          (iVar3 = (**(code **)(*DAT_0075df5c + 0x50))(iVar2), iVar3 != 0)))) {
        thunk_FUN_0106b890();
      }
      (**(code **)(*DAT_0075df5c + 0xc))(iVar2);
    }
    if (DAT_0075e024 != (int *)0x0) {
      FUN_00409510();
      iVar2 = FUN_005aeea0(param_3,aiStack_94,0,0,0,0xffffffff);
      if (aiStack_94[0] != 0) {
        FUN_0059ade0();
      }
      iVar3 = FUN_0055be40(param_4);
      if (iVar3 == 0) {
        iVar2 = FUN_0055b6d0(param_4);
        if ((iVar2 != 0) && (*(int *)(iVar2 + 4) != 0)) {
          (**(code **)(*DAT_0075e024 + 0x2c))(param_4);
          thunk_FUN_0106b890();
        }
      }
      else {
        iVar3 = *(int *)(iVar2 + 0x48);
        *(int **)(iVar2 + 0x48) = DAT_00727d68;
        piVar1 = DAT_00727d68;
        if (DAT_00727d68 != (int *)0x0) {
          iVar2 = *(int *)(*DAT_00727d68 + 4);
          EnterCriticalSection(DAT_0079d2b0);
          piVar1 = (int *)((int)piVar1 + iVar2 + 4);
          *piVar1 = *piVar1 + 1;
          LeaveCriticalSection(DAT_0079d2b0);
        }
        if (iVar3 != 0) {
          thunk_FUN_00419ca3();
        }
      }
    }
  }
  return;
}

