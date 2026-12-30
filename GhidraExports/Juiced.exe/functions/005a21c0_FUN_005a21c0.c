// FUN_005a21c0 at 005a21c0

undefined4 FUN_005a21c0(void)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *unaff_EBX;
  int unaff_EDI;
  bool bVar4;
  undefined1 local_4 [4];
  
  puVar2 = (undefined4 *)FUN_0059b040(local_4);
  bVar4 = DAT_0075e73c != 0;
  if (bVar4) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar3 = (**(code **)(*(int *)*puVar2 + 4))(0x18,8);
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar4) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_005a2030();
  }
  *unaff_EBX = iVar3;
  if (unaff_EDI != 0) {
    FUN_00401420();
  }
  puVar2 = (undefined4 *)*unaff_EBX;
  if ((*(byte *)((int)puVar2 + 7) & 0x40) == 0) {
    return 1;
  }
  puVar2[1] = puVar2[1] + -1;
  uVar1 = puVar2[1];
  if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
    if ((int)uVar1 < 0) {
      (**(code **)*puVar2)(0);
      return 0;
    }
    (**(code **)*puVar2)(1);
  }
  return 0;
}

