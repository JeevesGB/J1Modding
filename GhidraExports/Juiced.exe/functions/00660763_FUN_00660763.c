// FUN_00660763 at 00660763

undefined4 * __fastcall FUN_00660763(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_006854c5();
  param_1[0x10f] = 0xffffffff;
  *param_1 = &PTR_FUN_006e15e0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  param_1[0x112] = 0;
  param_1[0xad] = 0;
  param_1[0xae] = 0;
  param_1[0xb0] = 0;
  param_1[0xaf] = 0;
  puVar2 = param_1 + 0xb1;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1[0x101] = 0;
  return param_1;
}

