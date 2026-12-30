// FUN_004283a0 at 004283a0

void __fastcall FUN_004283a0(undefined4 *param_1)

{
  float fVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined4 *unaff_ESI;
  float *pfVar6;
  
  *unaff_ESI = *param_1;
  fVar1 = ((float)param_1[2] + 1.0) * 32767.0;
  if ((DAT_0079d5c8 & 2) == 0) {
    uVar4 = (undefined2)(int)ROUND(fVar1);
  }
  else {
    uVar4 = (undefined2)(int)ROUND(fVar1);
  }
  *(undefined2 *)(unaff_ESI + 1) = uVar4;
  fVar1 = ((float)param_1[3] + 1.0) * 32767.0;
  if ((DAT_0079d5c8 & 2) == 0) {
    uVar4 = (undefined2)(int)ROUND(fVar1);
  }
  else {
    uVar4 = (undefined2)(int)ROUND(fVar1);
  }
  *(undefined2 *)((int)unaff_ESI + 6) = uVar4;
  fVar1 = ((float)param_1[4] + 1.0) * 32767.0;
  if ((DAT_0079d5c8 & 2) == 0) {
    uVar4 = (undefined2)(int)ROUND(fVar1);
  }
  else {
    uVar4 = (undefined2)(int)ROUND(fVar1);
  }
  *(undefined2 *)(unaff_ESI + 2) = uVar4;
  fVar1 = ((float)param_1[5] + 1.0) * 32767.0;
  if ((DAT_0079d5c8 & 2) == 0) {
    uVar4 = (undefined2)(int)ROUND(fVar1);
  }
  else {
    uVar4 = (undefined2)(int)ROUND(fVar1);
  }
  *(undefined2 *)((int)unaff_ESI + 10) = uVar4;
  unaff_ESI[3] = param_1[6];
  unaff_ESI[4] = param_1[7];
  unaff_ESI[5] = param_1[8];
  uVar5 = 0;
  pfVar6 = (float *)(param_1 + 10);
  do {
    fVar1 = (*pfVar6 + 100.0) * 0.6375;
    if ((DAT_0079d5c8 & 2) == 0) {
      uVar2 = (undefined1)(int)ROUND(fVar1);
    }
    else {
      uVar2 = (undefined1)(int)ROUND(fVar1);
    }
    *(undefined1 *)((int)unaff_ESI + uVar5 + 0x18) = uVar2;
    uVar5 = uVar5 + 1;
    pfVar6 = pfVar6 + 1;
  } while (uVar5 < 4);
  fVar1 = (float)param_1[0x12] * 255.0 * 0.0001;
  if ((DAT_0079d5c8 & 2) == 0) {
    uVar2 = (undefined1)(int)ROUND(fVar1);
  }
  else {
    uVar2 = (undefined1)(int)ROUND(fVar1);
  }
  *(undefined1 *)(unaff_ESI + 7) = uVar2;
  if ((DAT_0079d5c8 & 2) == 0) {
    bVar3 = (byte)(int)ROUND((float)param_1[0x13] * 3.0);
  }
  else {
    bVar3 = (byte)(int)ROUND((float)param_1[0x13] * 3.0);
  }
  *(byte *)((int)unaff_ESI + 0x1d) = bVar3;
  *(byte *)((int)unaff_ESI + 0x1d) = *(char *)(param_1 + 0x14) * '\x04' | bVar3;
  fVar1 = ((float)param_1[0x11] + 1.0) * 15.0;
  if ((DAT_0079d5c8 & 2) == 0) {
    bVar3 = (byte)(int)ROUND(fVar1);
  }
  else {
    bVar3 = (byte)(int)ROUND(fVar1);
  }
  *(byte *)((int)unaff_ESI + 0x1e) = bVar3 | *(char *)(param_1 + 1) << 5;
  bVar3 = *(byte *)(param_1 + 0x10) & 0xf;
  if (param_1[0xe] != 0) {
    bVar3 = bVar3 | 0x10;
  }
  if (param_1[0xf] != 0) {
    bVar3 = bVar3 | 0x20;
  }
  *(byte *)((int)unaff_ESI + 0x1f) = bVar3;
  uVar5 = (uint)ROUND((float)param_1[0x16] * 127.0);
  if (0x7f < uVar5) {
    uVar5 = 0x7f;
  }
  *(byte *)(unaff_ESI + 8) = *(char *)(param_1 + 0x15) << 7 | (byte)uVar5;
  return;
}

