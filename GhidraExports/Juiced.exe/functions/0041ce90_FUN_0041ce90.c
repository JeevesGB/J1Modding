// FUN_0041ce90 at 0041ce90

int FUN_0041ce90(int *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  
  piVar3 = param_1;
  iVar5 = (param_1[1] - *param_1) * -0x6db6db6d;
  uVar2 = (param_1[1] - *param_1) / 0x38;
  if (1 < uVar2) {
    if (param_1[4] == 0) {
      puVar4 = (undefined4 *)FUN_0059b040(&param_1);
      bVar7 = DAT_0075e73c != 0;
      if (bVar7) {
        EnterCriticalSection(DAT_0079d2b8);
      }
      iVar5 = (**(code **)(*(int *)*puVar4 + 4))(0x10,8);
      if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (bVar7) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      if (iVar5 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = thunk_FUN_01057160();
      }
      piVar3[4] = iVar5;
      if (param_1 != (int *)0x0) {
        FUN_00401420();
      }
    }
    iVar1 = piVar3[4];
    iVar5 = thunk_FUN_010661f0();
    uVar6 = 0;
    *(int *)(iVar1 + 4) = iVar5;
    if (uVar2 != 0) {
      do {
        if (uVar6 == 0) {
          thunk_FUN_0105c0a0();
LAB_0041cfa0:
          iVar5 = thunk_FUN_0105c0a0();
        }
        else {
          if (uVar6 != uVar2 - 1) goto LAB_0041cfa0;
          thunk_FUN_0105c0a0();
          iVar5 = thunk_FUN_0105c0a0();
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar2);
    }
  }
  return iVar5;
}

