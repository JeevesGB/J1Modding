// FUN_005b1700 at 005b1700

void FUN_005b1700(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_EBP;
  bool bVar3;
  undefined4 unaff_retaddr;
  
  iVar1 = param_1;
  if (*(int *)(param_1 + 0x108) != 0) {
    FUN_0059ade0();
  }
  puVar2 = (undefined4 *)FUN_0059b040(&param_1);
  bVar3 = DAT_0075e73c != 0;
  if (bVar3) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar2 = (undefined4 *)(**(code **)(*(int *)*puVar2 + 4))(0x2c,8);
  if (puVar2 != (undefined4 *)0x0) {
    if (bVar3) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2[2] = param_1;
      *puVar2 = unaff_retaddr;
      puVar2[1] = param_1;
      puVar2[5] = param_4;
      puVar2[3] = param_2;
      puVar2[4] = param_3;
      puVar2[6] = 1;
      puVar2[7] = 0;
      puVar2[8] = 0;
      puVar2[9] = 0x3f800000;
      puVar2[10] = 0x3f800000;
    }
    *(undefined4 **)(iVar1 + 0x108) = puVar2;
    if (unaff_EBP != 0) {
      FUN_00401420();
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

