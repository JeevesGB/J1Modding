// FUN_006854c5 at 006854c5

undefined4 * __fastcall FUN_006854c5(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_0064baba();
  *param_1 = &PTR_FUN_006e58f8;
  puVar2 = param_1 + 0x6d;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  puVar2 = param_1 + 0x75;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1[0x58] = 0xffffffff;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x59] = 0xffffffff;
  param_1[0x5a] = 0xffffffff;
  param_1[0x5b] = 0xffffffff;
  param_1[0x62] = 0xffffffff;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x42] = 0;
  param_1[0x6c] = 0;
  param_1[0x56] = 0;
  param_1[0x7c] = 0;
  param_1[0x74] = 0;
  param_1[0x7d] = 0;
  param_1[0x3a] = 0xffff0000;
  param_1[0x3b] = 0x10;
  param_1[0x39] = 0xffff;
  param_1[0x3e] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[99] = 0;
  return param_1;
}

