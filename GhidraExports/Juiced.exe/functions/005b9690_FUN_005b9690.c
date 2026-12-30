// FUN_005b9690 at 005b9690

undefined4 FUN_005b9690(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EDI;
  undefined4 unaff_retaddr;
  undefined4 *puVar3;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar3 = &local_8;
  if (DAT_0075e840 != 0) {
    local_8 = 0xffffffff;
    local_4 = 0xffffffff;
    if (*(int *)(unaff_EDI + 0x20) != 0) {
      iVar1 = (**(code **)(**(int **)(unaff_EDI + 0x20) + 0x74))(param_1,&local_8);
      if (iVar1 == 0) {
        uVar2 = FUN_005b9610(param_1,puVar3,unaff_retaddr);
        return uVar2;
      }
    }
  }
  return 0;
}

