// FUN_005981f0 at 005981f0

void FUN_005981f0(void)

{
  int *piVar1;
  int iVar2;
  int unaff_EBX;
  int unaff_ESI;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)(unaff_ESI + 0xa8) - *(int *)(unaff_ESI + 0xa4) >> 2 != 0) {
    do {
      piVar1 = *(int **)(*(int *)(unaff_ESI + 0xa4) + uVar3 * 4);
      if (*piVar1 == *(int *)(unaff_EBX + 4)) {
        iVar2 = piVar1[3];
        if (iVar2 != -1) {
          piVar1 = (int *)(DAT_0079d29c + iVar2 * 0x18);
          *piVar1 = *piVar1 + -1;
        }
        FUN_005a3e80();
        *(undefined4 *)(*(int *)(unaff_ESI + 0xa4) + uVar3 * 4) =
             *(undefined4 *)(*(int *)(unaff_ESI + 0xa8) + -4);
        *(int *)(unaff_ESI + 0xa8) = *(int *)(unaff_ESI + 0xa8) + -4;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(unaff_ESI + 0xa8) - *(int *)(unaff_ESI + 0xa4) >> 2));
  }
  return;
}

