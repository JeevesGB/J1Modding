// FUN_00545c80 at 00545c80

undefined4 FUN_00545c80(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 unaff_ESI;
  bool bVar4;
  undefined4 unaff_retaddr;
  
  puVar2 = (undefined4 *)FUN_0059af90();
  bVar4 = DAT_0075e73c != 0;
  if (bVar4) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar3 = (**(code **)(*(int *)*puVar2 + 4))(500,8);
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
    iVar3 = FUN_00542d80(iVar3,unaff_ESI,unaff_retaddr,param_1,param_2,param_3,1);
  }
  *param_4 = iVar3;
  iVar3 = iVar3 + *(int *)(*(int *)(iVar3 + 4) + 4);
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

