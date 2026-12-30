// FUN_00615df9 at 00615df9

undefined4 __fastcall FUN_00615df9(int param_1)

{
  int iVar1;
  int iVar2;
  
  for (iVar1 = *(int *)(param_1 + 0x1c); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x20)) {
    for (iVar2 = *(int *)(iVar1 + 0x1c); iVar2 != iVar1 + 0xc; iVar2 = *(int *)(iVar2 + 0x10)) {
      **(int **)(iVar2 + 4) = (*(int **)(iVar2 + 4))[0xc] + *(int *)(param_1 + 0x10);
    }
  }
  return 0;
}

