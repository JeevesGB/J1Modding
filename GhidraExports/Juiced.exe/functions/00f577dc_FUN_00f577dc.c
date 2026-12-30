// FUN_00f577dc at 00f577dc

undefined4 __thiscall FUN_00f577dc(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 < 0x1f) {
    if (*(char *)(param_1 + 8 + param_2 * 8) == '\0') {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

