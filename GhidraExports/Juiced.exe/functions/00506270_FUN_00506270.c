// FUN_00506270 at 00506270

void FUN_00506270(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int unaff_ESI;
  
  uVar2 = 0;
  if (*(int *)(unaff_ESI + 0x88) != 0) {
    do {
      iVar3 = *(int *)(*(int *)(unaff_ESI + 0x90) + uVar2 * 4);
      if ((-1 < *(int *)(iVar3 + 0x80)) &&
         (iVar1 = *(int *)(iVar3 + 0x80) + -1, *(int *)(iVar3 + 0x80) = iVar1, iVar1 == 0)) {
        *(undefined4 *)(iVar3 + 0x40) = *(undefined4 *)(iVar3 + 0x84);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(unaff_ESI + 0x88));
  }
  if (*(int *)(unaff_ESI + 0x8c) != 0) {
    iVar3 = *(int *)(unaff_ESI + 0x7c) + *(int *)(unaff_ESI + 0x70);
    if (iVar3 == *(int *)(unaff_ESI + 0x78)) {
      iVar3 = *(int *)(unaff_ESI + 0x74);
    }
    uVar2 = 0;
    if (*(int *)(unaff_ESI + 0x88) != 0) {
      do {
        FUN_0050c140();
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)(unaff_ESI + 0x88));
    }
    *(int *)(unaff_ESI + 0x70) = iVar3;
    *(undefined4 *)(unaff_ESI + 0x8c) = 0;
  }
  return;
}

