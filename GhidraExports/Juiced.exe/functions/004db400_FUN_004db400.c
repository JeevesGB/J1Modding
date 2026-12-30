// FUN_004db400 at 004db400

undefined4 __fastcall FUN_004db400(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar3 = FUN_005a9910(&DAT_006eec5c);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0xc) == 6)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar3 + 0x13c);
  }
  uVar5 = *(int *)(*(int *)(param_1 + 0x38) + 0x11c) - *(int *)(*(int *)(param_1 + 0x38) + 0x118);
  while (4 < (int)(uVar5 & 0xfffffffc)) {
    FUN_005b3e40();
    uVar5 = *(int *)(*(int *)(param_1 + 0x38) + 0x11c) - *(int *)(*(int *)(param_1 + 0x38) + 0x118);
  }
  iVar4 = FUN_0040b570();
  iVar3 = SUB_0075dc74;
  if (iVar4 != 0) {
    iVar4 = *(int *)(SUB_0075dc74 + 0x4c);
    if (*(int *)(iVar4 + 0x28) != 0) {
      if (*(int **)(iVar4 + 8) != (int *)0x0) {
        (**(code **)(**(int **)(iVar4 + 8) + 0x20))(*(int *)(iVar4 + 0x28));
      }
      (**(code **)(**(int **)(SUB_0075dc74 + 0x44) + 4))(0x3f800000,0);
    }
    iVar3 = SUB_0075dc74;
    *(undefined4 *)(iVar4 + 0x20) = 0;
  }
  uVar1 = *(undefined4 *)(*(int *)(iVar3 + 100) + 0x54);
  iVar4 = *(int *)(iVar3 + 0x38);
  iVar2 = *(int *)(iVar4 + 8);
  if ((iVar2 != 0) && (*(int *)(iVar4 + 0xc) != 0)) {
    if (*(int *)(iVar2 + 0xac) != 0) {
      (**(code **)(**(int **)(iVar2 + 0xac) + 0x40))(*(int *)(iVar4 + 0xc),uVar1);
      iVar3 = SUB_0075dc74;
    }
    *(undefined4 *)(iVar4 + 0x14) = uVar1;
    *(undefined4 *)(iVar4 + 0x10) = uVar1;
  }
  if (((*(int *)(*(int *)(iVar3 + 0x38) + 8) != 0) && (iVar4 = *(int *)(iVar3 + 0x4c), iVar4 != 0))
     && (*(int *)(iVar4 + 8) != 0)) {
    (**(code **)(**(int **)(iVar4 + 8) + 0x10))(*(undefined4 *)(param_1 + 0x44));
    iVar3 = SUB_0075dc74;
  }
  (**(code **)(**(int **)(iVar3 + 4) + 0x34))(0);
  return 1;
}

