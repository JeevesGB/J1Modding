// FUN_004fafa4 at 004fafa4

undefined4 FUN_004fafa4(void)

{
  uint uVar1;
  undefined4 *in_EAX;
  int iVar2;
  int *unaff_EBX;
  bool in_ZF;
  int unaff_retaddr;
  
  if (!in_ZF) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*in_EAX + 4))(0x28,8);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (!in_ZF) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_004fad00(1);
  }
  *unaff_EBX = iVar2;
  if (unaff_retaddr != 0) {
    FUN_00401420();
  }
  iVar2 = *unaff_EBX + *(int *)(*(int *)(*unaff_EBX + 4) + 4);
  if ((*(byte *)(iVar2 + 0xb) & 0x40) == 0) {
    return 1;
  }
  *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + -1;
  uVar1 = *(uint *)(iVar2 + 8);
  if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
    if ((int)uVar1 < 0) {
      (*(code *)**(undefined4 **)(iVar2 + 4))(0);
      return 0;
    }
    (*(code *)**(undefined4 **)(iVar2 + 4))(1);
  }
  return 0;
}

