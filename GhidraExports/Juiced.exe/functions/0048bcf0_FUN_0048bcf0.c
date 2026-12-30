// FUN_0048bcf0 at 0048bcf0

void FUN_0048bcf0(int param_1)

{
  int *piVar1;
  int *in_EAX;
  int iVar2;
  uint uVar3;
  int unaff_EBX;
  uint uVar4;
  int iVar5;
  int *local_10;
  int iStack_c;
  int local_8;
  int local_4;
  
  iVar5 = *in_EAX;
  local_10 = (int *)(param_1 + 0x30);
  local_8 = 0xb;
  local_4 = iVar5;
  do {
    if ((*local_10 != 0) && (piVar1 = *(int **)(*local_10 + 0xa8), piVar1 != (int *)0x0)) {
      EnterCriticalSection(DAT_0079d2b0);
      piVar1[1] = piVar1[1] + 1;
      LeaveCriticalSection(DAT_0079d2b0);
      if (piVar1 != (int *)0x0) {
        uVar4 = 0;
        iVar2 = (**(code **)(*piVar1 + 0x10))();
        if (iVar2 != 0) {
          do {
            (**(code **)(*piVar1 + 0x14))(uVar4,&iStack_c);
            if (unaff_EBX != 0) {
              if (unaff_EBX == iVar5) {
                (**(code **)(*piVar1 + 0x18))(uVar4,*(undefined4 *)(local_4 + 0xec));
              }
              thunk_FUN_00419ca3();
              iVar5 = iStack_c;
            }
            uVar4 = uVar4 + 1;
            uVar3 = (**(code **)(*piVar1 + 0x10))();
          } while (uVar4 < uVar3);
        }
        EnterCriticalSection(DAT_0079d2b0);
        piVar1[1] = piVar1[1] + -1;
        if (((piVar1[1] & 0xfffffffU) == 0) || ((piVar1[1] & 0x40000000U) != 0)) {
          LeaveCriticalSection(DAT_0079d2b0);
          if ((*(byte *)((int)piVar1 + 7) & 0x80) == 0) {
            (**(code **)*piVar1)(1);
          }
          else {
            (**(code **)*piVar1)(0);
          }
        }
        else {
          LeaveCriticalSection(DAT_0079d2b0);
        }
      }
    }
    local_10 = local_10 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  if (iVar5 != 0) {
    thunk_FUN_00419ca3();
  }
  return;
}

