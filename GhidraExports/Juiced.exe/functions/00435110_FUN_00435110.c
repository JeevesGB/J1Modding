// FUN_00435110 at 00435110

undefined4 __fastcall FUN_00435110(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = FUN_005a9910(&DAT_006eec5c);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0xc) == 6)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar3 + 0x13c);
  }
  (**(code **)(**(int **)(SUB_0075dc74 + 4) + 0x38))(2);
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0059ade0();
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  iVar4 = SUB_0075dc74;
  *(undefined4 *)(param_1 + 0x10) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  iVar3 = *(int *)(iVar4 + 0x4c);
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0x28) != 0) {
      if (*(int **)(iVar3 + 8) != (int *)0x0) {
        (**(code **)(**(int **)(iVar3 + 8) + 0x20))(*(int *)(iVar3 + 0x28));
        iVar4 = SUB_0075dc74;
      }
      (**(code **)(**(int **)(iVar4 + 0x44) + 4))(*(undefined4 *)(*(int *)(iVar4 + 4) + 0x1c),1);
      iVar4 = SUB_0075dc74;
    }
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined4 *)(iVar3 + 0x28) = 0;
  }
  iVar3 = *(int *)(iVar4 + 0x38);
  iVar1 = *(int *)(iVar3 + 8);
  uVar2 = *(undefined4 *)(*(int *)(iVar4 + 100) + 0x54);
  if ((iVar1 != 0) && (*(int *)(iVar3 + 0xc) != 0)) {
    if (*(int *)(iVar1 + 0xac) != 0) {
      (**(code **)(**(int **)(iVar1 + 0xac) + 0x40))(*(int *)(iVar3 + 0xc),uVar2);
    }
    *(undefined4 *)(iVar3 + 0x14) = uVar2;
    *(undefined4 *)(iVar3 + 0x10) = uVar2;
  }
  return 1;
}

