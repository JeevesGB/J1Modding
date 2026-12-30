// FUN_0059a9f0 at 0059a9f0

void FUN_0059a9f0(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_EBX;
  int unaff_EDI;
  bool bVar4;
  undefined1 local_4 [4];
  
  puVar1 = (undefined4 *)FUN_0059b040(local_4);
  bVar4 = DAT_0075e73c != 0;
  if (bVar4) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 4))(0x10,8);
  if (iVar2 != 0) {
    if (bVar4) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0059aad0();
    }
    *unaff_EBX = uVar3;
    if (unaff_EDI != 0) {
      FUN_00401420();
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

