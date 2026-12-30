// FUN_0064b37a at 0064b37a

void __fastcall FUN_0064b37a(undefined4 *param_1)

{
  uint uVar1;
  
  *param_1 = &PTR_FUN_006e01e4;
  if (param_1[4] != 0) {
    uVar1 = 0;
    if (param_1[1] != 0) {
      do {
        if (*(int *)(param_1[4] + uVar1 * 4) != 0) {
          FUN_0064ae5b(1);
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < (uint)param_1[1]);
    }
    FUN_004eead0(param_1[4]);
  }
  if (param_1[5] != 0) {
    uVar1 = 0;
    if (param_1[2] != 0) {
      do {
        if (*(int *)(param_1[5] + uVar1 * 4) != 0) {
          FUN_006011fd(1);
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < (uint)param_1[2]);
    }
    FUN_004eead0(param_1[5]);
  }
  if (param_1[6] != 0) {
    uVar1 = 0;
    if (param_1[3] != 0) {
      do {
        if (*(int *)(param_1[6] + uVar1 * 4) != 0) {
          FUN_005ffaf1(1);
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < (uint)param_1[3]);
    }
    FUN_004eead0(param_1[6]);
  }
  return;
}

