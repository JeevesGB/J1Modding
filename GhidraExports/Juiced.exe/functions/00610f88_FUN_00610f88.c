// FUN_00610f88 at 00610f88

void __fastcall FUN_00610f88(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x38) != 0) {
    if (*(short *)(*(int *)(param_1 + 0x18) + 10) != 0) {
      do {
        iVar1 = *(int *)(*(int *)(param_1 + 0x38) + uVar2 * 4);
        if (iVar1 != 0) {
          FUN_00610f88();
          FUN_004eead0(iVar1);
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(ushort *)(*(int *)(param_1 + 0x18) + 10));
    }
    FUN_004eead0(*(undefined4 *)(param_1 + 0x38));
  }
  uVar2 = 0;
  if (*(int *)(param_1 + 0x3c) != 0) {
    if (*(short *)(*(int *)(param_1 + 0x18) + 8) != 0) {
      do {
        iVar1 = *(int *)(*(int *)(param_1 + 0x3c) + uVar2 * 4);
        if (iVar1 != 0) {
          FUN_00610f88();
          FUN_004eead0(iVar1);
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(ushort *)(*(int *)(param_1 + 0x18) + 8));
    }
    FUN_004eead0(*(undefined4 *)(param_1 + 0x3c));
  }
  FUN_004eead0(*(undefined4 *)(param_1 + 0x40));
  return;
}

