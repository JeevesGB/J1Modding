// FUN_00c338a0 at 00c338a0

undefined4 FUN_00c338a0(undefined1 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_144 [160];
  undefined1 local_a4 [160];
  
  if (param_1 == (undefined1 *)0x0) {
    param_1 = local_a4;
    iVar1 = FUN_00c32bb0(local_144,param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  if ((*(int *)(param_1 + 0x10) == 1) && (3 < *(uint *)(param_1 + 4))) {
    if (*(int *)(param_1 + 4) == 4) {
      if (*(uint *)(param_1 + 8) < 10) {
        uVar2 = 0;
      }
      else if (*(int *)(param_1 + 8) == 10) {
        if ((*(uint *)(param_1 + 0xc) & 0xffff) < 0x887) {
          uVar2 = 0;
        }
        else {
          uVar2 = 1;
        }
      }
      else {
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

