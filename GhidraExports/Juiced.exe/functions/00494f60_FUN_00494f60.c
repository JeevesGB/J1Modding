// FUN_00494f60 at 00494f60

void FUN_00494f60(void)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int unaff_ESI;
  
  iVar2 = _rand();
  fVar1 = (float)iVar2;
  if (iVar2 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  if ((((*(float *)(unaff_ESI + 0x10c) < *(float *)(unaff_ESI + 0x110)) &&
       (*(float *)(unaff_ESI + 0x10c) == 0.0)) && (3000.0 < *(float *)(unaff_ESI + 0x114))) &&
     ((DAT_0079d7b4 != 0 ||
      ((*(float *)(unaff_ESI + 0xd4) < fVar1 * 3.051851e-05 && (*(float *)(unaff_ESI + 0x94) < 0.0))
      )))) {
    uVar3 = _rand();
    uVar3 = uVar3 & 1;
    if ((*(int *)(unaff_ESI + 200 + uVar3 * 4) != 0) &&
       (iVar2 = (**(code **)(**(int **)(unaff_ESI + 200 + uVar3 * 4) + 0x48))(), iVar2 == 0)) {
      (**(code **)(**(int **)(unaff_ESI + 200 + uVar3 * 4) + 0x34))(DAT_007168e0);
      (**(code **)(**(int **)(unaff_ESI + 200 + uVar3 * 4) + 0x2c))(DAT_007168e4);
      (**(code **)(**(int **)(unaff_ESI + 200 + uVar3 * 4) + 0x28))(0);
      (**(code **)(**(int **)(unaff_ESI + 200 + uVar3 * 4) + 4))();
      *(undefined4 *)(unaff_ESI + 0x94) = *(undefined4 *)(unaff_ESI + 0x98);
    }
  }
  *(float *)(unaff_ESI + 0x94) =
       *(float *)(unaff_ESI + 0x94) - *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c);
  return;
}

