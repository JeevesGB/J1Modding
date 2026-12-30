// FUN_0058ee60 at 0058ee60

undefined4 __fastcall FUN_0058ee60(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int unaff_EBX;
  int unaff_EBP;
  bool bVar4;
  undefined1 local_8 [4];
  int local_4;
  
  if ((*(int *)(param_1 + 0x14) == 0) || (*(int *)(param_1 + 0x18) != 0)) {
    return 0;
  }
  local_4 = param_1;
  puVar3 = (undefined4 *)FUN_0059b040(local_8);
  bVar4 = DAT_0075e73c != 0;
  if (bVar4) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar3 = (undefined4 *)(**(code **)(*(int *)*puVar3 + 4))(0x28,8);
  if (puVar3 != (undefined4 *)0x0) {
    if (bVar4) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[6] = 0x3f800000;
      puVar3[7] = 0x3f800000;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0x3e4ccccd;
      puVar3[8] = 0x447a0000;
      puVar3[9] = 0x447a0000;
    }
    puVar1 = (undefined4 *)(param_1 + 0x10);
    *puVar1 = puVar3;
    if (unaff_EBP != 0) {
      FUN_00401420();
    }
    iVar2 = *(int *)(param_1 + 0xc);
    puVar3 = *(undefined4 **)(iVar2 + 0xc);
    if (puVar3 == *(undefined4 **)(iVar2 + 0x14)) {
      FUN_00596120(puVar3,puVar1,1,1);
      *(undefined4 *)(unaff_EBX + 0x18) = 1;
      return 1;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *puVar1;
    }
    *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 4;
    *(undefined4 *)(unaff_EBX + 0x18) = 1;
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

