// FUN_00611510 at 00611510

void __fastcall FUN_00611510(undefined4 *param_1)

{
  uint uVar1;
  
  *param_1 = &PTR_FUN_006d2b30;
  if (param_1[5] != 0) {
    uVar1 = 0;
    if (param_1[6] != 0) {
      do {
        if (*(int *)(param_1[5] + uVar1 * 4) != 0) {
          FUN_006114ef(1);
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < (uint)param_1[6]);
    }
    FUN_004eead0(param_1[5]);
  }
  FUN_004eead0(param_1[2]);
  FUN_004eead0(param_1[7]);
  return;
}

