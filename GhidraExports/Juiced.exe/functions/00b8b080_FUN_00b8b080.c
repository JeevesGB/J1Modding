// FUN_00b8b080 at 00b8b080

undefined4 __fastcall FUN_00b8b080(int param_1)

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

