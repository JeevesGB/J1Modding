// FUN_00648d53 at 00648d53

undefined4 __thiscall FUN_00648d53(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0064838d(param_2);
  if ((((((iVar1 != 0) && (*(int *)(param_1 + 0x14) == *(int *)(param_2 + 0x14))) &&
        (*(int *)(param_1 + 0x18) == *(int *)(param_2 + 0x18))) &&
       ((*(int *)(param_1 + 0x1c) == *(int *)(param_2 + 0x1c) &&
        (*(int *)(param_1 + 0x28) == *(int *)(param_2 + 0x28))))) &&
      ((iVar1 = FUN_00648546(), iVar1 != 0 &&
       ((iVar1 = FUN_006483a8(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_2 + 0x10)),
        iVar1 != 0 &&
        (iVar1 = FUN_006483a8(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_2 + 0x20)),
        iVar1 != 0)))))) &&
     (iVar1 = FUN_006483a8(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_2 + 0x24)),
     iVar1 != 0)) {
    return 1;
  }
  return 0;
}

