// FUN_00f56abc at 00f56abc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00f56abc(int param_1,int param_2)

{
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < 0x20; local_8 = local_8 + 1) {
    if ((*(int *)(param_1 + 4 + local_8 * 8) != 0) && (local_8 != param_2)) {
      (*FUN_0041d056)(*(undefined4 *)(param_1 + 4 + local_8 * 8));
      *(undefined4 *)(param_1 + 4 + local_8 * 8) = 0;
    }
  }
  return;
}

