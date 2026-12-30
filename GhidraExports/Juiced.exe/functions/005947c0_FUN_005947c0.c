// FUN_005947c0 at 005947c0

/* WARNING: Removing unreachable block (ram,0x00594841) */
/* WARNING: Removing unreachable block (ram,0x00594857) */
/* WARNING: Removing unreachable block (ram,0x00594859) */
/* WARNING: Removing unreachable block (ram,0x00594871) */
/* WARNING: Removing unreachable block (ram,0x00594893) */

void FUN_005947c0(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *unaff_EBX;
  uint uVar3;
  
  *unaff_EBX = &PTR_FUN_006fb554;
  iVar2 = (int)(unaff_EBX[0x13] - unaff_EBX[0x12]) >> 0x1f;
  uVar3 = 0;
  if ((int)(unaff_EBX[0x13] - unaff_EBX[0x12]) / 0x28 + iVar2 != iVar2) {
    do {
      FUN_0059ade0();
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)((int)(unaff_EBX[0x13] - unaff_EBX[0x12]) / 0x28));
  }
  unaff_EBX[0x13] = unaff_EBX[0x12];
  unaff_EBX[0x17] = unaff_EBX[0x16];
  unaff_EBX[0x1b] = unaff_EBX[0x1a];
  (**(code **)(*(int *)unaff_EBX[0x10] + 0x20))((int *)unaff_EBX[0x10]);
  (**(code **)(*(int *)unaff_EBX[0x10] + 8))((int *)unaff_EBX[0x10]);
  (**(code **)(*(int *)unaff_EBX[0x11] + 0x20))((int *)unaff_EBX[0x11]);
  (**(code **)(*(int *)unaff_EBX[0x11] + 8))((int *)unaff_EBX[0x11]);
  piVar1 = (int *)unaff_EBX[0xf];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x20))(piVar1);
    (**(code **)(*(int *)unaff_EBX[0xf] + 8))((int *)unaff_EBX[0xf]);
  }
  (**(code **)(*(int *)unaff_EBX[0xe] + 8))((int *)unaff_EBX[0xe]);
  if (unaff_EBX[0x1a] != 0) {
    FUN_0059ade0();
  }
  if (unaff_EBX[0x16] != 0) {
    FUN_0059ade0();
  }
  if (unaff_EBX[0x12] != 0) {
    FUN_0059ade0();
  }
  *unaff_EBX = &PTR_FUN_006fb420;
  if (unaff_EBX[2] != 0) {
    FUN_0059ade0();
  }
  FUN_00590a90();
  DeleteCriticalSection((LPCRITICAL_SECTION)unaff_EBX[0xc]);
  if (unaff_EBX[0xc] != 0) {
    FUN_0059ade0();
  }
  if (unaff_EBX[8] != 0) {
    FUN_0059ade0();
  }
  if (unaff_EBX[4] != 0) {
    FUN_0059ade0();
  }
  *unaff_EBX = &PTR_FUN_006ee1bc;
  return;
}

