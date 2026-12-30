// FUN_00500e00 at 00500e00

undefined4 FUN_00500e00(undefined4 param_1,int param_2,undefined4 param_3,int *param_4)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  bool bVar5;
  
  piVar2 = param_4;
  puVar3 = (undefined4 *)FUN_0059b040(&param_4);
  bVar5 = DAT_0075e73c != 0;
  if (bVar5) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar4 = (**(code **)(*(int *)*puVar3 + 4))(0x40,8);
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
    iVar4 = FUN_00500b40(1);
  }
  *piVar2 = iVar4;
  if (param_2 != 0) {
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

