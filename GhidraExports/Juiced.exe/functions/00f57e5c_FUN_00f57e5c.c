// FUN_00f57e5c at 00f57e5c

undefined4 __fastcall FUN_00f57e5c(int param_1)

{
  undefined4 uVar1;
  
  *(int *)(param_1 + 0x1b4) = *(int *)(param_1 + 0x1b4) + 1;
  if (*(int *)(param_1 + 0x1b4) < *(int *)(param_1 + 0x1b0)) {
    uVar1 = *(undefined4 *)(param_1 + 0x1b4);
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

