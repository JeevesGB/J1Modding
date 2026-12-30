// FUN_0061d6d5 at 0061d6d5

void __fastcall FUN_0061d6d5(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_006d6970;
  if (param_1[200] != 0) {
    param_1[200] = 0;
  }
  if (param_1[0xd2] != 0) {
    FUN_0061d6b4(1);
    param_1[0xd2] = 0;
  }
  if (param_1[0xd3] != 0) {
    FUN_0061ac65(1);
    param_1[0xd3] = 0;
  }
  if (param_1[0xd4] != 0) {
    FUN_0061a2d4(1);
    param_1[0xd4] = 0;
  }
  if (param_1[0xd5] != 0) {
    FUN_0061632e(1);
    param_1[0xd5] = 0;
  }
  if (param_1[0xd6] != 0) {
    FUN_00616263(1);
    param_1[0xd6] = 0;
  }
  iVar1 = param_1[0xcf];
  if (iVar1 != 0) {
    FUN_004eead0(iVar1);
    param_1[0xcf] = 0;
  }
  iVar1 = param_1[0xd1];
  if (iVar1 != 0) {
    FUN_004eead0(iVar1);
    param_1[0xd1] = 0;
  }
  FUN_0061f6d5();
  FUN_005f946b();
  return;
}

