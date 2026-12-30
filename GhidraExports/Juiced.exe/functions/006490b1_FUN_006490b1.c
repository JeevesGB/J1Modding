// FUN_006490b1 at 006490b1

undefined4 __thiscall FUN_006490b1(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0064838d(param_2);
  if (((iVar1 != 0) &&
      (iVar1 = FUN_006483a8(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_2 + 0x10)),
      iVar1 != 0)) &&
     (iVar1 = FUN_006483a8(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_2 + 0x14)),
     iVar1 != 0)) {
    return 1;
  }
  return 0;
}

