// FUN_004cffa0 at 004cffa0

undefined4 __fastcall FUN_004cffa0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = FUN_005a9910(&DAT_006eec5c);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0xc) == 6)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar3 + 0x13c);
  }
  iVar4 = DAT_00727c20;
  FUN_004b5c00();
  FUN_004b5c00();
  iVar3 = *(int *)(SUB_0075dc74 + 0x38);
  iVar1 = *(int *)(iVar3 + 8);
  uVar2 = *(undefined4 *)(*(int *)(SUB_0075dc74 + 100) + 0x54);
  if ((iVar1 != 0) && (*(int *)(iVar3 + 0xc) != 0)) {
    if (*(int *)(iVar1 + 0xac) != 0) {
      (**(code **)(**(int **)(iVar1 + 0xac) + 0x40))(*(int *)(iVar3 + 0xc),uVar2);
      iVar4 = DAT_00727c20;
    }
    *(undefined4 *)(iVar3 + 0x14) = uVar2;
    *(undefined4 *)(iVar3 + 0x10) = uVar2;
  }
  *(undefined4 *)(*(int *)(iVar4 + 0xc) + 0x70) = *(undefined4 *)(*(int *)(iVar4 + 0xc) + 0x74);
  *(undefined4 *)(*(int *)(iVar4 + 0x10) + 0x70) = *(undefined4 *)(*(int *)(iVar4 + 0x10) + 0x74);
  *(undefined4 *)(*(int *)(iVar4 + 0x14) + 0x70) = *(undefined4 *)(*(int *)(iVar4 + 0x14) + 0x74);
  *(undefined4 *)(*(int *)(iVar4 + 0x18) + 0x70) = *(undefined4 *)(*(int *)(iVar4 + 0x18) + 0x74);
  *(undefined4 *)(*(int *)(iVar4 + 0x1c) + 0x70) = *(undefined4 *)(*(int *)(iVar4 + 0x1c) + 0x74);
  *(undefined4 *)(*(int *)(iVar4 + 0x20) + 0x70) = *(undefined4 *)(*(int *)(iVar4 + 0x20) + 0x74);
  *(undefined4 *)(*(int *)(iVar4 + 0x24) + 0x70) = *(undefined4 *)(*(int *)(iVar4 + 0x24) + 0x74);
  *(undefined4 *)(*(int *)(iVar4 + 0x28) + 0x70) = *(undefined4 *)(*(int *)(iVar4 + 0x28) + 0x74);
  thunk_FUN_0040d9de();
  return 1;
}

