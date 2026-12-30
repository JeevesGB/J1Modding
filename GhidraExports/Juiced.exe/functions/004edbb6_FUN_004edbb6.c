// FUN_004edbb6 at 004edbb6

void __fastcall FUN_004edbb6(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  if ((param_1 != (int *)0x0) && (iVar3 = *(int *)(DAT_00769214 + 8), iVar3 != DAT_00769214)) {
    do {
      (**(code **)(*param_1 + 0x14))(*(undefined4 *)(iVar3 + 0x10));
      iVar4 = *(int *)(iVar3 + 0xc);
      if (iVar4 == 0) {
        iVar4 = *(int *)(iVar3 + 4);
        if (iVar3 == *(int *)(iVar4 + 0xc)) {
          do {
            iVar3 = iVar4;
            iVar4 = *(int *)(iVar3 + 4);
          } while (iVar3 == *(int *)(iVar4 + 0xc));
        }
        if (*(int *)(iVar3 + 0xc) != iVar4) {
          iVar3 = iVar4;
        }
      }
      else {
        for (iVar1 = *(int *)(iVar4 + 8); iVar3 = iVar4, iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
          iVar4 = iVar1;
        }
      }
      param_1 = DAT_0075e020;
    } while (iVar3 != DAT_00769214);
  }
  if (DAT_00769218 != 0) {
    FUN_004ee290(*(undefined4 *)(DAT_00769214 + 4));
    *(int *)(DAT_00769214 + 8) = DAT_00769214;
    *(undefined4 *)(DAT_00769214 + 4) = 0;
    *(int *)(DAT_00769214 + 0xc) = DAT_00769214;
    DAT_00769218 = 0;
  }
  if (DAT_00769220 == 0) {
    puVar2 = (undefined4 *)FUN_0059af90();
    bVar5 = DAT_0075e73c != 0;
    if (bVar5) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar3 = (**(code **)(*(int *)*puVar2 + 4))(0x50,8);
    if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar5) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar3 != 0) {
      DAT_00769220 = thunk_FUN_010585c0();
      return;
    }
    DAT_00769220 = 0;
  }
  return;
}

