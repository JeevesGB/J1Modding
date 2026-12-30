// FUN_00559e00 at 00559e00

bool __fastcall FUN_00559e00(int *param_1)

{
  uint uVar1;
  
  if (param_1[8] == 0) {
    return false;
  }
  if (((param_1[8] == 1) && (param_1[0xc] != 0)) && (*(int *)(param_1[0xc] + 8) != 0)) {
    uVar1 = (**(code **)(*param_1 + 0xc))();
    if (param_1[0xc] != 0) {
      return *(uint *)(param_1[0xc] + 8) <= uVar1;
    }
    return true;
  }
  return true;
}

