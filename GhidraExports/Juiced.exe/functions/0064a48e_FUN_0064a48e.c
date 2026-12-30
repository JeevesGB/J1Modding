// FUN_0064a48e at 0064a48e

undefined4 __fastcall FUN_0064a48e(int param_1)

{
  uint in_EAX;
  uint uVar1;
  
  if ((((param_1 != 0x60000000) && (uVar1 = in_EAX & 0xfff00000, uVar1 != 0x50100000)) &&
      (uVar1 != 0x50200000)) && (uVar1 != 0x50300000)) {
    return 0;
  }
  return 1;
}

