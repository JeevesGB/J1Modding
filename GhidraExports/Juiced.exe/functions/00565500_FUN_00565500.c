// FUN_00565500 at 00565500

int * FUN_00565500(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_ESI;
  uint uVar4;
  
  iVar2 = *(int *)(unaff_ESI + 0x280) - *(int *)(unaff_ESI + 0x27c);
  iVar1 = iVar2 >> 0x1f;
  uVar4 = 0;
  if (iVar2 / 0x188 + iVar1 != iVar1) {
    piVar3 = *(int **)(unaff_ESI + 0x27c);
    do {
      if (*piVar3 == param_1) {
        return *(int **)(unaff_ESI + 0x27c) + uVar4 * 0x62;
      }
      uVar4 = uVar4 + 1;
      piVar3 = piVar3 + 0x62;
    } while (uVar4 < (uint)((*(int *)(unaff_ESI + 0x280) - *(int *)(unaff_ESI + 0x27c)) / 0x188));
  }
  return (int *)0x0;
}

