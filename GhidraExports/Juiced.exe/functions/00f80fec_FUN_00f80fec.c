// FUN_00f80fec at 00f80fec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_00f80fec(int param_1,undefined4 *param_2)

{
  undefined4 local_8;
  
  if (param_2 == (undefined4 *)0x0) {
    local_8 = -0x7fffbffd;
  }
  else {
    local_8 = 0;
    if (*(int *)(param_1 + 0x28) == 0) {
      local_8 = (*_DAT_100111b4)(0x10011354,0,1,0x100116cc,param_1 + 0x28);
    }
    if (-1 < local_8) {
      *param_2 = *(undefined4 *)(param_1 + 0x28);
      (**(code **)(**(int **)(param_1 + 0x28) + 4))(*(undefined4 *)(param_1 + 0x28));
    }
  }
  return local_8;
}

