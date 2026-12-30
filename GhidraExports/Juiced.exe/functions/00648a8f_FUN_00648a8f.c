// FUN_00648a8f at 00648a8f

undefined4 __thiscall FUN_00648a8f(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0064838d(param_2);
  if (((((iVar1 != 0) && (*(int *)(param_1 + 0x10) == *(int *)(param_2 + 0x10))) &&
       (*(int *)(param_1 + 0x14) == *(int *)(param_2 + 0x14))) &&
      (((*(int *)(param_1 + 0x18) == *(int *)(param_2 + 0x18) &&
        (*(int *)(param_1 + 0x38) == *(int *)(param_2 + 0x38))) &&
       ((*(int *)(param_1 + 0x3c) == *(int *)(param_2 + 0x3c) &&
        ((iVar1 = FUN_006483a8(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_2 + 0x1c)),
         iVar1 != 0 &&
         (iVar1 = FUN_006483a8(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_2 + 0x20)),
         iVar1 != 0)))))))) &&
     ((iVar1 = FUN_006483a8(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_2 + 0x24)),
      iVar1 != 0 &&
      ((((iVar1 = FUN_006483a8(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_2 + 0x28)),
         iVar1 != 0 &&
         (iVar1 = FUN_006483a8(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_2 + 0x2c)),
         iVar1 != 0)) &&
        (iVar1 = FUN_006483a8(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_2 + 0x30)),
        iVar1 != 0)) &&
       (iVar1 = FUN_006483a8(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_2 + 0x34)),
       iVar1 != 0)))))) {
    return 1;
  }
  return 0;
}

