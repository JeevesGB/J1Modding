// FUN_005fd048 at 005fd048

int __thiscall FUN_005fd048(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_005fcfb7(1);
  if (-1 < iVar1) {
    *(undefined4 *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x5c) * 4) = param_2;
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
    iVar1 = 0;
  }
  return iVar1;
}

