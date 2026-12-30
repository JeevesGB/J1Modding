// FUN_00c39ff0 at 00c39ff0

int __fastcall FUN_00c39ff0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00d3a1b0();
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  *(undefined1 *)(param_1 + 0x30) = 1;
  return param_1 + 0x2c;
}

