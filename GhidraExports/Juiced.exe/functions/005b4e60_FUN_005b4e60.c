// FUN_005b4e60 at 005b4e60

void __fastcall FUN_005b4e60(undefined4 param_1)

{
  float fVar1;
  int iVar2;
  int unaff_ESI;
  
  *(undefined4 *)(unaff_ESI + 0x154) = 0;
  if ((*(int *)(unaff_ESI + 0x110) - *(int *)(unaff_ESI + 0x10c) & 0xfffffffeU) != 0) {
    if (*(int **)(unaff_ESI + 0xc0) != (int *)0x0) {
      iVar2 = (**(code **)(**(int **)(unaff_ESI + 0xc0) + 8))
                        (*(undefined4 *)(unaff_ESI + 0x10c),param_1);
      fVar1 = (float)iVar2;
      if (iVar2 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      *(float *)(unaff_ESI + 0x154) = fVar1;
    }
  }
  iVar2 = *(int *)(unaff_ESI + 0x30);
  fVar1 = *(float *)(iVar2 + 0x54) * *(float *)(iVar2 + 0x4c) * *(float *)(unaff_ESI + 0x94) +
          *(float *)(unaff_ESI + 0x154);
  *(float *)(unaff_ESI + 0x154) = fVar1;
  fVar1 = fVar1 * 0.5;
  *(float *)(unaff_ESI + 0x158) = fVar1;
  if (*(float *)(iVar2 + 0x54) * *(float *)(iVar2 + 0x4c) * *(float *)(unaff_ESI + 0x94) * 0.95 <
      fVar1) {
    *(float *)(unaff_ESI + 0x158) =
         *(float *)(iVar2 + 0x54) * *(float *)(iVar2 + 0x4c) * *(float *)(unaff_ESI + 0x94) * 0.95;
  }
  fVar1 = *(float *)(unaff_ESI + 0x158);
  if (0.0 <= fVar1) {
    if (550.0 < fVar1) {
      fVar1 = 550.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  *(float *)(unaff_ESI + 0x158) = fVar1;
  *(undefined4 *)(unaff_ESI + 0x164) = 0;
  *(undefined4 *)(unaff_ESI + 0x160) = 0;
  return;
}

