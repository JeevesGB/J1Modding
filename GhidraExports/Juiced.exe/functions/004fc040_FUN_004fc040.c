// FUN_004fc040 at 004fc040

undefined4 FUN_004fc040(void)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *unaff_EBX;
  int unaff_EDI;
  bool bVar4;
  undefined4 unaff_retaddr;
  undefined1 local_4 [4];
  
  puVar2 = (undefined4 *)FUN_0059b040(local_4);
  bVar4 = DAT_0075e73c != 0;
  if (bVar4) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar3 = (**(code **)(*(int *)*puVar2 + 4))(0x24,8);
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
    iVar3 = FUN_004fbe10(unaff_retaddr,1);
  }
  *unaff_EBX = iVar3;
  if (unaff_EDI != 0) {
    FUN_00401420();
  }
  iVar3 = *unaff_EBX + *(int *)(*(int *)(*unaff_EBX + 4) + 4);
  if ((*(byte *)(iVar3 + 0xb) & 0x40) == 0) {
    return 1;
  }
  *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + -1;
  uVar1 = *(uint *)(iVar3 + 8);
  if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
    if ((int)uVar1 < 0) {
      (*(code *)**(undefined4 **)(iVar3 + 4))(0);
      return 0;
    }
    (*(code *)**(undefined4 **)(iVar3 + 4))(1);
  }
  return 0;
}

