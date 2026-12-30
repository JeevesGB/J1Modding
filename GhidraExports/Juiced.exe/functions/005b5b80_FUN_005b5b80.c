// FUN_005b5b80 at 005b5b80

void __fastcall FUN_005b5b80(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_006fd57c;
  if (param_1[0x36] != 0) {
    thunk_FUN_00419ca3();
    param_1[0x36] = 0;
  }
  if (param_1[0x37] != 0) {
    thunk_FUN_00419ca3();
    param_1[0x37] = 0;
  }
  *param_1 = &PTR_LAB_006fd528;
  if (param_1[0x2d] != 0) {
    thunk_FUN_00419ca3();
    param_1[0x2d] = 0;
  }
  *param_1 = &PTR_FUN_006fd51c;
  if (param_1[0xd] != 0) {
    FUN_0059ade0();
    param_1[0xd] = 0;
  }
  return;
}

