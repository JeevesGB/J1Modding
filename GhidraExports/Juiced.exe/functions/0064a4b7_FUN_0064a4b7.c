// FUN_0064a4b7 at 0064a4b7

undefined4 __fastcall FUN_0064a4b7(uint *param_1)

{
  uint uVar1;
  
  uVar1 = *param_1 & 0xfff00000;
  if ((((uVar1 != 0x10300000) && (uVar1 != 0x10500000)) && (uVar1 != 0x10600000)) &&
     (uVar1 != 0x10700000)) {
    return 0;
  }
  return 1;
}

