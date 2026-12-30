// FUN_0059a370 at 0059a370

void __fastcall FUN_0059a370(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_006fc6c0;
  if (param_1[0x3f] != 0xffffffff) {
    closesocket(param_1[0x3f]);
    param_1[0x3f] = 0xffffffff;
  }
  if (param_1[0x40] != 0xffffffff) {
    closesocket(param_1[0x40]);
    param_1[0x40] = 0xffffffff;
  }
  FUN_0059ade0();
  FUN_00598760();
  return;
}

