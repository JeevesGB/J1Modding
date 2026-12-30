// FUN_0062a357 at 0062a357

void __fastcall FUN_0062a357(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0xb4) != 0) {
    if (*(int *)(param_1 + 0xa0) != 0) {
      do {
        uVar2 = 0;
        *(uint *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb4) + *(int *)(param_1 + 0xac) * uVar1 * 4;
        if (*(int *)(param_1 + 0xac) != 0) {
          do {
            FUN_004eead0(*(undefined4 *)(*(int *)(param_1 + 0xb8) + uVar2 * 4));
            uVar2 = uVar2 + 1;
          } while (uVar2 < *(uint *)(param_1 + 0xac));
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < *(uint *)(param_1 + 0xa0));
    }
    FUN_004eead0(*(undefined4 *)(param_1 + 0xb4));
    *(undefined4 *)(param_1 + 0xb4) = 0;
  }
  uVar1 = 0;
  if (*(int *)(param_1 + 0xc0) != 0) {
    if (*(int *)(param_1 + 0xa0) != 0) {
      do {
        uVar2 = 0;
        *(uint *)(param_1 + 0xb8) = *(int *)(param_1 + 0xc0) + *(int *)(param_1 + 0xac) * uVar1 * 4;
        if (*(int *)(param_1 + 0xac) != 0) {
          do {
            FUN_004eead0(*(undefined4 *)(*(int *)(param_1 + 0xb8) + uVar2 * 4));
            uVar2 = uVar2 + 1;
          } while (uVar2 < *(uint *)(param_1 + 0xac));
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < *(uint *)(param_1 + 0xa0));
    }
    FUN_004eead0(*(undefined4 *)(param_1 + 0xc0));
    *(undefined4 *)(param_1 + 0xc0) = 0;
  }
  return;
}

