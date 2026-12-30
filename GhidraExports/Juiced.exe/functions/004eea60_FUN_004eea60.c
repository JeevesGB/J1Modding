// FUN_004eea60 at 004eea60

int FUN_004eea60(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int unaff_EDI;
  bool bVar3;
  undefined1 local_4 [4];
  
  puVar1 = (undefined4 *)FUN_0059b040(local_4);
  bVar3 = DAT_0075e73c != 0;
  if (bVar3) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 4))(param_1,8);
  if (iVar2 != 0) {
    if (bVar3) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (unaff_EDI != 0) {
      FUN_00401420();
    }
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

