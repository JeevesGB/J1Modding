// FUN_00644687 at 00644687

undefined4 FUN_00644687(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x113) == '\0') {
    uVar1 = 1;
  }
  else {
    *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 2;
    uVar1 = 7;
  }
  return uVar1;
}

