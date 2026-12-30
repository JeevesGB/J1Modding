// FUN_005af590 at 005af590

void FUN_005af590(undefined4 param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int unaff_EDI;
  
  piVar4 = *(int **)(unaff_EDI + 0x11c);
  uVar3 = 0;
  if (piVar4 != *(int **)(unaff_EDI + 0x120)) {
    while (iVar2 = FUN_005cbe06(param_1,*piVar4 + 0x28), iVar2 != 0) {
      piVar4 = piVar4 + 1;
      uVar3 = uVar3 + 1;
      if (piVar4 == *(int **)(unaff_EDI + 0x120)) {
        return;
      }
    }
    if ((*(int *)(unaff_EDI + 0x120) - *(int *)(unaff_EDI + 0x11c) >> 2) - 1U < uVar3) {
      uVar3 = 0;
    }
    fVar1 = (float)(int)uVar3;
    *(uint *)(unaff_EDI + 0x13c) = uVar3;
    if ((int)uVar3 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    iVar2 = *(int *)(unaff_EDI + 0x184);
    *(float *)(unaff_EDI + 0x148) = fVar1;
    if ((((iVar2 != 0) && (-1 < (int)uVar3)) &&
        ((int)uVar3 < *(int *)(unaff_EDI + 0x120) - *(int *)(unaff_EDI + 0x11c) >> 2)) &&
       (*(int *)(*(int *)(unaff_EDI + 0x11c) + uVar3 * 4) != 0)) {
      FUN_005b2390();
      iVar2 = *(int *)(iVar2 + 0x108);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
        *(undefined4 *)(iVar2 + 0x18) = 1;
        *(undefined4 *)(iVar2 + 0x1c) = 0;
        *(undefined4 *)(iVar2 + 0x20) = 0;
        *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
      }
      FUN_005b4e60();
    }
  }
  return;
}

