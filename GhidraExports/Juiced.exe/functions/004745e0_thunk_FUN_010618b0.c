// thunk_FUN_010618b0 at 004745e0

void thunk_FUN_010618b0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    puVar2 = &DAT_007615c0;
  }
  else {
    puVar2 = &DAT_007615d0;
  }
  FUN_005aa0c0(puVar2);
  if (*(int *)(param_1 + 0x38) == 9999) {
    puVar2 = &DAT_00761480;
  }
  else {
    puVar2 = &DAT_00761750 + *(int *)(param_1 + 0x38) * 4;
  }
  FUN_005aa0c0(puVar2);
  iVar1 = FUN_005a9910(&DAT_006f2474);
  if (iVar1 != 0) {
    FUN_005b2390();
    iVar1 = *(int *)(iVar1 + 0x108);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
      *(undefined4 *)(iVar1 + 0x18) = 1;
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      *(undefined4 *)(iVar1 + 0x20) = 0;
      *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
    }
  }
  if (*(int *)(param_1 + 0x40) == 0) {
    FUN_005aa0c0(&DAT_0075ef6c);
    return;
  }
  FUN_005aa0c0(&DAT_0075ef5c);
  return;
}

