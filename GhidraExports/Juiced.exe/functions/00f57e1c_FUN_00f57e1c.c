// FUN_00f57e1c at 00f57e1c

undefined4 __fastcall FUN_00f57e1c(int param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  if (*(int *)(param_1 + 0x1b0) < 1) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x1b4);
  }
  return uVar1;
}

