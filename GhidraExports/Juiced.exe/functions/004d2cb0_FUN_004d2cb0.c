// FUN_004d2cb0 at 004d2cb0

undefined4 __fastcall FUN_004d2cb0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_005a9910(&DAT_006eec5c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) == 6)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar1 + 0x13c);
  }
  iVar1 = *(int *)(SUB_0075dc74 + 0x4c);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x28) != 0) {
      if (*(int **)(iVar1 + 8) != (int *)0x0) {
        (**(code **)(**(int **)(iVar1 + 8) + 0x20))(*(int *)(iVar1 + 0x28));
      }
      (**(code **)(**(int **)(SUB_0075dc74 + 0x44) + 4))
                (*(undefined4 *)(*(int *)(SUB_0075dc74 + 4) + 0x1c),1);
    }
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(undefined4 *)(iVar1 + 0x28) = 0;
  }
  return 1;
}

