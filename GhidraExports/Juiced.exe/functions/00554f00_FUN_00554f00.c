// FUN_00554f00 at 00554f00

/* WARNING: Removing unreachable block (ram,0x00554f18) */
/* WARNING: Removing unreachable block (ram,0x00554f3a) */

void __fastcall FUN_00554f00(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_006f9164;
  param_1[0xe] = param_1[0xd];
  param_1[0x12] = param_1[0x11];
  if (param_1[0x11] != 0) {
    FUN_0059ade0();
  }
  if (param_1[0xd] != 0) {
    FUN_0059ade0();
  }
  FUN_005565e0();
  return;
}

