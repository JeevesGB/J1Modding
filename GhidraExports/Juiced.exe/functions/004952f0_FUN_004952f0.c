// FUN_004952f0 at 004952f0

void FUN_004952f0(void)

{
  float fVar1;
  uint uVar2;
  undefined4 *puVar3;
  float *pfVar4;
  int unaff_ESI;
  float10 fVar5;
  
  fVar1 = *(float *)(unaff_ESI + 0x11c);
  if (*(int *)(unaff_ESI + 0x7c) != 0) {
    uVar2 = 0;
    if (*(int *)(unaff_ESI + 0x7c) != 0) {
      puVar3 = (undefined4 *)(unaff_ESI + 0x19c);
      do {
        *puVar3 = 0;
        uVar2 = uVar2 + 1;
        puVar3 = puVar3 + 1;
      } while (uVar2 < *(uint *)(unaff_ESI + 0x7c));
    }
    uVar2 = 0;
    if (*(int *)(unaff_ESI + 0x7c) != 1) {
      pfVar4 = (float *)(unaff_ESI + 0x1b8);
      do {
        if (fVar1 < *pfVar4) {
          fVar5 = (float10)FUN_00554020(fVar1);
          *(float *)(unaff_ESI + 0x19c + uVar2 * 4) = (float)fVar5;
          fVar5 = (float10)FUN_00554020(fVar1);
          *(float *)(unaff_ESI + 0x1a0 + uVar2 * 4) = (float)fVar5;
          return;
        }
        uVar2 = uVar2 + 1;
        pfVar4 = pfVar4 + 3;
      } while (uVar2 < *(int *)(unaff_ESI + 0x7c) - 1U);
    }
    *(undefined4 *)(unaff_ESI + 0x198 + *(int *)(unaff_ESI + 0x7c) * 4) =
         *(undefined4 *)(*(int *)(unaff_ESI + 0x7c) * 0x20 + -0x1c + *(int *)(unaff_ESI + 0xf4));
  }
  return;
}

