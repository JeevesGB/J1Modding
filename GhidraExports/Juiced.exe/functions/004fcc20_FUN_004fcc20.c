// FUN_004fcc20 at 004fcc20

undefined4 FUN_004fcc20(int param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 unaff_EBX;
  bool bVar5;
  undefined4 unaff_retaddr;
  
  piVar2 = param_3;
  puVar3 = (undefined4 *)FUN_0059b040(&param_3);
  bVar5 = DAT_0075e73c != 0;
  if (bVar5) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar4 = (**(code **)(*(int *)*puVar3 + 4))(0x80,8);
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
    iVar4 = FUN_004fc7d0(unaff_EBX,unaff_retaddr,param_2,1);
  }
  *piVar2 = iVar4;
  if (param_1 != 0) {
    FUN_00401420();
  }
  iVar4 = *piVar2;
  iVar4 = iVar4 + *(int *)(*(int *)(iVar4 + 4) + 4);
  if ((*(byte *)(iVar4 + 0xb) & 0x40) == 0) {
    return 1;
  }
  *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + -1;
  uVar1 = *(uint *)(iVar4 + 8);
  if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
    if ((int)uVar1 < 0) {
      (*(code *)**(undefined4 **)(iVar4 + 4))(0);
      return 0;
    }
    (*(code *)**(undefined4 **)(iVar4 + 4))(1);
  }
  return 0;
}

