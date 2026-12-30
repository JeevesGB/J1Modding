// FUN_00560090 at 00560090

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00560090(int param_1,uint param_2)

{
  int iVar1;
  
  if ((uint)((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24)) / 0x3c) <= param_2) {
    return 0xffffffff;
  }
  if (param_2 == 0xffffffff) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x24) + param_2 * 0x3c;
  }
  (**(code **)(**(int **)(param_1 + 8) + 0x10))(*(undefined4 *)(iVar1 + 4));
  if (param_2 == 0xffffffff) {
    return _DAT_00000004;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x24) + param_2 * 0x3c + 4);
}

