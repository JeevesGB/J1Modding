// FUN_0044de10 at 0044de10

void FUN_0044de10(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int unaff_EBX;
  
  piVar1 = *(int **)(SUB_0075dc74 + 0x9c);
  FUN_00426b60();
  FUN_005a86c0("CLICK",0x3f800000);
  iVar4 = SUB_0075dc74;
  iVar5 = *(int *)(SUB_0075dc74 + 4);
  *(undefined4 *)(iVar5 + 0x20) = 0;
  *(undefined4 *)(iVar5 + 0x24) = 0;
  iVar5 = *(int *)(iVar4 + 0x34);
  *(undefined4 *)(*(int *)(iVar4 + 0x20) + 0x98) = 1;
  if (*(int *)(iVar5 + 0x20) != 1) {
    iVar2 = *(int *)(iVar4 + 0x48);
    if ((iVar2 != 0) && (*(int **)(iVar2 + 8) != (int *)0x0)) {
      *(undefined4 *)(iVar2 + 0x58) = 1;
      if (*(int *)(iVar2 + 0x10) != 0) {
        (**(code **)(**(int **)(iVar2 + 8) + 0x24))(*(int *)(iVar2 + 0x10));
        iVar4 = SUB_0075dc74;
      }
    }
    iVar2 = *(int *)(iVar4 + 0x4c);
    if ((iVar2 != 0) && (*(int **)(iVar2 + 8) != (int *)0x0)) {
      *(undefined4 *)(iVar2 + 0xc) = 1;
      (**(code **)(**(int **)(iVar2 + 8) + 0xb4))();
      iVar4 = SUB_0075dc74;
    }
  }
  if ((*(int *)(iVar4 + 0x50) != 0) &&
     (piVar3 = *(int **)(*(int *)(iVar4 + 0x50) + 0x1c), piVar3 != (int *)0x0)) {
    (**(code **)(*piVar3 + 0x20))(1);
  }
  iVar4 = *(int *)(iVar5 + 8);
  if (*(int *)(iVar4 + 0x18) != 1) {
    *(undefined4 *)(iVar4 + 0x18) = 1;
    *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(*(int *)(iVar4 + 8) + 0x18);
  }
  *(undefined4 *)(iVar5 + 0x20) = 1;
  iVar5 = (**(code **)(*piVar1 + 0x30))();
  if (iVar5 == 0) {
    FUN_00429e20();
    FUN_005a7f40(0);
    *(undefined4 *)(unaff_EBX + 0x28) = 1;
    return;
  }
  *(undefined4 *)(unaff_EBX + 0x2c) = 1;
  return;
}

