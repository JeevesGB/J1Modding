// FUN_0053e0d0 at 0053e0d0

/* WARNING: Removing unreachable block (ram,0x0053e124) */
/* WARNING: Removing unreachable block (ram,0x0053e187) */

void FUN_0053e0d0(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int unaff_EDI;
  
  iVar3 = *(int *)(unaff_EDI + 0x48) - *(int *)(unaff_EDI + 0x44) >> 2;
  while (iVar3 != 0) {
    puVar1 = *(undefined4 **)(*(int *)(unaff_EDI + 0x44) + -4 + iVar3 * 4);
    puVar1[1] = puVar1[1] + -1;
    uVar2 = puVar1[1];
    iVar3 = iVar3 + -1;
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar1)(0);
      }
      else {
        (**(code **)*puVar1)(1);
      }
    }
  }
  *(undefined4 *)(unaff_EDI + 0x48) = *(undefined4 *)(unaff_EDI + 0x44);
  iVar3 = *(int *)(unaff_EDI + 0x58) - *(int *)(unaff_EDI + 0x54) >> 2;
  while (iVar3 != 0) {
    puVar1 = *(undefined4 **)(*(int *)(unaff_EDI + 0x54) + -4 + iVar3 * 4);
    puVar1[1] = puVar1[1] + -1;
    uVar2 = puVar1[1];
    iVar3 = iVar3 + -1;
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar1)(0);
      }
      else {
        (**(code **)*puVar1)(1);
      }
    }
  }
  *(undefined4 *)(unaff_EDI + 0x58) = *(undefined4 *)(unaff_EDI + 0x54);
  return;
}

