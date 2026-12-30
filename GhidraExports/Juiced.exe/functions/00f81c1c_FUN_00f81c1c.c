// FUN_00f81c1c at 00f81c1c

int FUN_00f81c1c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_8;
  
  local_8 = FUN_00f81acc(param_1);
  if (local_8 == 0) {
    iVar1 = FUN_00f824ac(param_1);
    if (iVar1 == 1) {
      uVar2 = FUN_00f828bc(0x100117d4,0);
      iVar1 = FUN_00f8288c(uVar2);
      if (iVar1 != 0) {
        local_8 = 1;
      }
    }
    FUN_00f828ec();
  }
  return local_8;
}

