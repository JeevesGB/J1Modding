// FUN_0040b3f0 at 0040b3f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040b3f0(void)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  int unaff_ESI;
  
  if (0.0 < *(float *)(*(int *)(SUB_0075dc74 + 100) + 0x5c)) {
    iVar1 = *(int *)(SUB_0075dc74 + 0x50);
    if (iVar1 != 0) {
      fVar2 = _DAT_007106a4 * *(float *)(*(int *)(SUB_0075dc74 + 100) + 0x58);
      *(undefined4 *)(iVar1 + 0x10) = 0x41a00000;
      *(undefined4 *)(iVar1 + 0x14) = 0x42480000;
      *(float *)(iVar1 + 0xc) = fVar2;
      (**(code **)(**(int **)(iVar1 + 0x20) + 0x10))(*(undefined4 *)(iVar1 + 8));
    }
    iVar1 = *(int *)(SUB_0075dc74 + 0x48);
    if (((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) && (*(int *)(iVar1 + 0x10) != 0)) {
      *(float *)(iVar1 + 0x1c) = _DAT_007106a4 * *(float *)(*(int *)(SUB_0075dc74 + 100) + 0x54);
    }
    uVar3 = DAT_007106a8;
    *(undefined4 *)(unaff_ESI + 0x20) = 1;
    *(undefined4 *)(unaff_ESI + 0x1c) = uVar3;
  }
  return;
}

