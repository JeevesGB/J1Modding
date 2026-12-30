// FUN_004fbaf0 at 004fbaf0

undefined4 FUN_004fbaf0(void)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *unaff_EBX;
  int unaff_EDI;
  bool bVar5;
  undefined4 unaff_retaddr;
  undefined4 local_4;
  
  puVar3 = (undefined4 *)FUN_0059b040(&local_4);
  bVar5 = DAT_0075e73c != 0;
  if (bVar5) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar4 = (**(code **)(*(int *)*puVar3 + 4))(0x30,8);
  if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar5) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_004fb4e0(iVar4,local_4,unaff_retaddr,1);
  }
  *unaff_EBX = iVar4;
  if (unaff_EDI != 0) {
    FUN_00401420();
  }
  piVar1 = (int *)*unaff_EBX;
  puVar3 = (undefined4 *)(*(int *)(*piVar1 + 4) + (int)piVar1);
  if ((*(byte *)(*(int *)(*piVar1 + 4) + 7 + (int)piVar1) & 0x40) == 0) {
    return 1;
  }
  puVar3[1] = puVar3[1] + -1;
  uVar2 = puVar3[1];
  if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
    if ((int)uVar2 < 0) {
      (**(code **)*puVar3)(0);
      return 0;
    }
    (**(code **)*puVar3)(1);
  }
  return 0;
}

