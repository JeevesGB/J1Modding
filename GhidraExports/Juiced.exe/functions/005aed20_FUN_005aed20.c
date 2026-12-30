// FUN_005aed20 at 005aed20

void FUN_005aed20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 unaff_EBP;
  int unaff_EDI;
  bool bVar2;
  undefined4 unaff_retaddr;
  
  if (*(int *)(unaff_EDI + 0x10c) != 0) {
    FUN_0059ade0();
  }
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar2 = DAT_0075e73c != 0;
  if (bVar2) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar1 = (undefined4 *)(**(code **)(*(int *)*puVar1 + 4))(0x2c,8);
  if (puVar1 != (undefined4 *)0x0) {
    if (bVar2) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (puVar1 == (undefined4 *)0x0) {
      *(undefined4 *)(unaff_EDI + 0x10c) = 0;
      return;
    }
    puVar1[2] = unaff_retaddr;
    *puVar1 = unaff_EBP;
    puVar1[1] = unaff_retaddr;
    puVar1[5] = param_3;
    puVar1[3] = param_1;
    puVar1[4] = param_2;
    puVar1[6] = 1;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0x3f800000;
    puVar1[10] = 0x3f800000;
    *(undefined4 **)(unaff_EDI + 0x10c) = puVar1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

