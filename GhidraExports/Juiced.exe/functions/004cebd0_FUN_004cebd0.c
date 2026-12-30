// FUN_004cebd0 at 004cebd0

undefined4 __fastcall FUN_004cebd0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = FUN_005a9910(&DAT_006eec5c);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0xc) == 6)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar3 + 0x13c);
  }
  iVar3 = SUB_0075dc74;
  FUN_004b5c00();
  uVar1 = *(undefined4 *)(*(int *)(iVar3 + 100) + 0x54);
  iVar3 = *(int *)(iVar3 + 0x38);
  iVar2 = *(int *)(iVar3 + 8);
  if ((iVar2 != 0) && (*(int *)(iVar3 + 0xc) != 0)) {
    if (*(int *)(iVar2 + 0xac) != 0) {
      (**(code **)(**(int **)(iVar2 + 0xac) + 0x40))(*(int *)(iVar3 + 0xc),uVar1);
    }
    *(undefined4 *)(iVar3 + 0x14) = uVar1;
    *(undefined4 *)(iVar3 + 0x10) = uVar1;
  }
  thunk_FUN_0040d9de();
  return 1;
}

