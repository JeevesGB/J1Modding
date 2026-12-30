// FUN_004df0d0 at 004df0d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004df0d0(void)

{
  int *piVar1;
  int iVar2;
  int unaff_ESI;
  undefined4 uStack_4;
  
  piVar1 = (int *)thunk_FUN_0040b048();
  if (*(int *)(*piVar1 + 0x2c) != 0) {
    iVar2 = thunk_FUN_0040b048();
    if (iVar2 == 0) {
      uStack_4 = 0.0;
    }
    else {
      uStack_4 = *(float *)(iVar2 + 8);
    }
    if (*(int *)(unaff_ESI + 0x60) != 0) {
      FUN_00534440(-(_DAT_00724618 * uStack_4));
    }
    if (*(int *)(unaff_ESI + 100) != 0) {
      FUN_00534440(-(_DAT_00724618 * uStack_4));
    }
  }
  piVar1 = (int *)thunk_FUN_0040b048();
  if (*(int *)(*piVar1 + 0x2c) != 0) {
    iVar2 = thunk_FUN_0040b048();
    if (iVar2 == 0) {
      uStack_4 = 0.0;
    }
    else {
      uStack_4 = *(float *)(iVar2 + 8);
    }
    if (*(int *)(unaff_ESI + 0x68) != 0) {
      FUN_00534440(_DAT_00724618 * uStack_4);
    }
    if (*(int *)(unaff_ESI + 0x6c) != 0) {
      FUN_00534440(_DAT_00724618 * uStack_4);
    }
  }
  return;
}

