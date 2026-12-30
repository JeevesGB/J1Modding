// FUN_006484f6 at 006484f6

bool __thiscall FUN_006484f6(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0064838d(param_2);
  if ((((iVar1 != 0) && (*(int *)(param_1 + 0x10) == *(int *)(param_2 + 0x10))) &&
      (*(int *)(param_1 + 0x14) == *(int *)(param_2 + 0x14))) &&
     (iVar1 = FUN_006483a8(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_2 + 8)), iVar1 != 0))
  {
    iVar1 = FUN_006483a8(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_2 + 0xc));
    return iVar1 != 0;
  }
  return false;
}

