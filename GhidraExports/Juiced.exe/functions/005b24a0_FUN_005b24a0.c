// FUN_005b24a0 at 005b24a0

int FUN_005b24a0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int unaff_EDI;
  bool bVar3;
  undefined1 local_4 [4];
  
  puVar1 = (undefined4 *)FUN_0059b110(local_4);
  bVar3 = DAT_0075e73c != 0;
  if (bVar3) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 4))(param_1 * 2,8);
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

