// FUN_0059ac60 at 0059ac60

void FUN_0059ac60(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *unaff_EBX;
  int unaff_EDI;
  bool bVar3;
  undefined1 local_4 [4];
  
  puVar1 = (undefined4 *)FUN_0059b040(local_4);
  bVar3 = DAT_0075e73c != 0;
  if (bVar3) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 4))(0x18,8);
  if (iVar2 != 0) {
    if (bVar3) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    *unaff_EBX = iVar2;
    if (unaff_EDI != 0) {
      FUN_00401420();
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

