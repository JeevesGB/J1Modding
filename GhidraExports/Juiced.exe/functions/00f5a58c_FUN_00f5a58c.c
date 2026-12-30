// FUN_00f5a58c at 00f5a58c

undefined4 FUN_00f5a58c(undefined1 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_144 [160];
  undefined1 local_a4 [160];
  
  if (param_1 == (undefined1 *)0x0) {
    param_1 = local_a4;
    iVar1 = FUN_00f59abc(local_144,param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  if ((*(int *)(param_1 + 0x10) == 1) && (9 < *(uint *)(param_1 + 8))) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

