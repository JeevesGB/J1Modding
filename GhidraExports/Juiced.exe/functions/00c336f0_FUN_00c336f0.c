// FUN_00c336f0 at 00c336f0

bool FUN_00c336f0(undefined1 *param_1)

{
  int iVar1;
  undefined1 local_144 [160];
  undefined1 local_a4 [160];
  
  if (param_1 == (undefined1 *)0x0) {
    param_1 = local_a4;
    iVar1 = FUN_00c32bb0(local_144,param_1);
    if (iVar1 == 0) {
      return false;
    }
  }
  return *(int *)(param_1 + 0x10) == 1;
}

