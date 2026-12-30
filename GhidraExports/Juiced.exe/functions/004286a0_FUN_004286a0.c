// FUN_004286a0 at 004286a0

void __fastcall FUN_004286a0(undefined4 *param_1,undefined4 *param_2)

{
  float fVar1;
  uint uVar2;
  
  *param_1 = *param_2;
  param_1[2] = (float)*(ushort *)(param_2 + 1) * 3.0519906e-05 - 1.0;
  param_1[3] = (float)*(ushort *)((int)param_2 + 6) * 3.0519906e-05 - 1.0;
  param_1[4] = (float)*(ushort *)(param_2 + 2) * 3.0519906e-05 - 1.0;
  param_1[5] = (float)*(ushort *)((int)param_2 + 10) * 3.0519906e-05 - 1.0;
  param_1[6] = param_2[3];
  param_1[7] = param_2[4];
  param_1[8] = param_2[5];
  param_1[10] = (float)*(byte *)(param_2 + 6) * 1.5686275 - 100.0;
  param_1[0xb] = (float)*(byte *)((int)param_2 + 0x19) * 1.5686275 - 100.0;
  param_1[0xc] = (float)*(byte *)((int)param_2 + 0x1a) * 1.5686275 - 100.0;
  param_1[0xd] = (float)*(byte *)((int)param_2 + 0x1b) * 1.5686275 - 100.0;
  param_1[0x12] = (float)*(byte *)(param_2 + 7) * 10000.0 * 0.003921569;
  fVar1 = (float)*(byte *)((int)param_2 + 0x1d) * 0.33333334;
  if (0.0 <= fVar1) {
    if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  param_1[0x13] = fVar1;
  *(byte *)(param_1 + 0x14) = *(byte *)((int)param_2 + 0x1d) >> 2;
  param_1[1] = (uint)(*(byte *)((int)param_2 + 0x1e) >> 5);
  param_1[0x11] = (float)(*(byte *)((int)param_2 + 0x1e) & 0x1f) * 0.06666667 - 1.0;
  uVar2 = (uint)*(byte *)((int)param_2 + 0x1f);
  param_1[0xf] = uVar2 & 0x20;
  param_1[0x10] = uVar2 & 0xf;
  param_1[0xe] = uVar2 & 0x10;
  param_1[0x15] = (uint)(*(byte *)(param_2 + 8) >> 7);
  param_1[0x16] = (float)(*(byte *)(param_2 + 8) & 0x7f) * 0.007874016;
  return;
}

