// FUN_0048e6e0 at 0048e6e0

void FUN_0048e6e0(void)

{
  float fVar1;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0xb4) != 0) {
    FUN_00557540();
  }
  FUN_0048ee70(0x41700000);
  *(undefined4 *)(unaff_ESI + 0x7c) = 0;
  fVar1 = *(float *)(unaff_ESI + 0x7c);
  if (0.0 <= fVar1) {
    if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  *(float *)(unaff_ESI + 0x7c) = fVar1;
  *(undefined4 *)(unaff_ESI + 0x74) = 0;
  fVar1 = *(float *)(unaff_ESI + 0x74);
  if (fVar1 < 0.0) {
    *(undefined4 *)(unaff_ESI + 0x74) = 0;
    *(undefined4 *)(unaff_ESI + 100) = 0;
    *(undefined4 *)(unaff_ESI + 0x6c) = 0;
    *(undefined4 *)(unaff_ESI + 0x70) = 0;
    return;
  }
  if (1.0 < fVar1) {
    fVar1 = 1.0;
  }
  *(float *)(unaff_ESI + 0x74) = fVar1;
  *(undefined4 *)(unaff_ESI + 100) = 0;
  *(undefined4 *)(unaff_ESI + 0x6c) = 0;
  *(undefined4 *)(unaff_ESI + 0x70) = 0;
  return;
}

