// FUN_004f7660 at 004f7660

void FUN_004f7660(void)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  
  FUN_004f8b60();
  *unaff_ESI = &PTR_LAB_006f5cc0;
  unaff_ESI[0xf] = *(undefined4 *)(unaff_EDI + 0x3c);
  unaff_ESI[0x10] = *(undefined4 *)(unaff_EDI + 0x40);
  fVar1 = *(float *)(unaff_EDI + 0x44);
  unaff_ESI[0x11] = fVar1;
  unaff_ESI[0x13] = 0;
  unaff_ESI[0x14] = 0;
  unaff_ESI[0x1c] = 0;
  unaff_ESI[0x15] = 0;
  unaff_ESI[0x16] = 0;
  unaff_ESI[0x17] = 0;
  unaff_ESI[0x18] = 0;
  unaff_ESI[0x19] = 0;
  unaff_ESI[0x1a] = 0;
  unaff_ESI[0x1b] = 0;
  *unaff_ESI = &PTR_LAB_006f5cc0;
  unaff_ESI[0xe] = 2;
  fVar1 = SQRT(fVar1 * (float)unaff_ESI[0xf]) * (float)unaff_ESI[0x10];
  unaff_ESI[0x12] = fVar1 + fVar1;
  uVar2 = *(undefined4 *)(unaff_EDI + 0x4c);
  unaff_ESI[0x1c] = 0;
  unaff_ESI[0x13] = uVar2;
  fVar1 = *(float *)(unaff_EDI + 0x50);
  unaff_ESI[0x14] = fVar1;
  fVar1 = fVar1 * 0.0;
  if (fVar1 == 0.0) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = ((float)unaff_ESI[0x13] * 0.0) / fVar1;
  }
  unaff_ESI[0x1c] = fVar1;
  fVar1 = *(float *)(unaff_EDI + 0x54);
  unaff_ESI[0x15] = fVar1;
  fVar1 = fVar1 * (float)unaff_ESI[0x14];
  if (fVar1 == 0.0) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = ((float)unaff_ESI[0x13] * 0.0) / fVar1;
  }
  unaff_ESI[0x1c] = fVar1;
  fVar1 = *(float *)(unaff_EDI + 0x58);
  unaff_ESI[0x16] = fVar1;
  if ((float)unaff_ESI[0x14] * (float)unaff_ESI[0x15] == 0.0) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = (fVar1 * (float)unaff_ESI[0x13]) / ((float)unaff_ESI[0x14] * (float)unaff_ESI[0x15]);
  }
  unaff_ESI[0x1c] = fVar1;
  fVar1 = *(float *)(unaff_EDI + 0x5c);
  unaff_ESI[0x17] = fVar1;
  if (fVar1 == 0.0) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = 0.0 / fVar1;
  }
  unaff_ESI[0x1b] = fVar1;
  unaff_ESI[0x18] = *(undefined4 *)(unaff_EDI + 0x60);
  unaff_ESI[0x19] = *(undefined4 *)(unaff_EDI + 100);
  fVar1 = *(float *)(unaff_EDI + 0x68);
  unaff_ESI[0x1a] = fVar1;
  if ((float)unaff_ESI[0x17] != 0.0) {
    unaff_ESI[0x1b] = fVar1 / (float)unaff_ESI[0x17];
    return;
  }
  unaff_ESI[0x1b] = 0;
  return;
}

