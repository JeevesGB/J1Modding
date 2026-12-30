// FUN_00648836 at 00648836

undefined4 __thiscall FUN_00648836(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0064838d(param_2);
  if ((((((iVar1 != 0) && (*(int *)(param_1 + 0x10) == *(int *)(param_2 + 0x10))) &&
        (*(int *)(param_1 + 0x20) == *(int *)(param_2 + 0x20))) &&
       ((*(int *)(param_1 + 0x24) == *(int *)(param_2 + 0x24) &&
        (*(int *)(param_1 + 0x28) == *(int *)(param_2 + 0x28))))) &&
      ((*(int *)(param_1 + 0x2c) == *(int *)(param_2 + 0x2c) &&
       ((iVar1 = FUN_006483a8(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_2 + 0x14)),
        iVar1 != 0 &&
        (iVar1 = FUN_006483a8(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_2 + 0x18)),
        iVar1 != 0)))))) &&
     (iVar1 = FUN_006483a8(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_2 + 0x1c)),
     iVar1 != 0)) {
    return 1;
  }
  return 0;
}

