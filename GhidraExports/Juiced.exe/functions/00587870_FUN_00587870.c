// FUN_00587870 at 00587870

void FUN_00587870(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_EAX;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  int unaff_ESI;
  int iVar14;
  byte bVar15;
  float10 fVar16;
  float10 fVar17;
  float local_30;
  float local_2c;
  int local_24;
  
  fVar17 = (float10)1.4426950408889634 *
           (float10)*(int *)(unaff_ESI + 8) * (float10)*(int *)(unaff_ESI + 8) * (float10)-0.04;
  fVar16 = ROUND(fVar17);
  fVar17 = (float10)f2xm1(fVar17 - fVar16);
  fVar16 = (float10)fscale((float10)1 + fVar17,fVar16);
  if (*(float *)(unaff_ESI + 0x80) <= *(float *)(unaff_ESI + 0x7c)) {
    if (*(float *)(unaff_ESI + 0x84) < *(float *)(unaff_ESI + 0x80)) {
      fVar1 = *(float *)(unaff_ESI + 0x80);
      goto LAB_0058790b;
    }
    bVar15 = *(float *)(unaff_ESI + 0x84) < *(float *)(unaff_ESI + 0x7c) |
             (byte)((ushort)((ushort)(NAN(*(float *)(unaff_ESI + 0x84)) ||
                                     NAN(*(float *)(unaff_ESI + 0x7c))) << 10) >> 8);
  }
  else {
    if (*(float *)(unaff_ESI + 0x80) < *(float *)(unaff_ESI + 0x84)) {
      fVar1 = *(float *)(unaff_ESI + 0x80);
      goto LAB_0058790b;
    }
    bVar15 = *(float *)(unaff_ESI + 0x7c) < *(float *)(unaff_ESI + 0x84) |
             (byte)((ushort)((ushort)(NAN(*(float *)(unaff_ESI + 0x7c)) ||
                                     NAN(*(float *)(unaff_ESI + 0x84))) << 10) >> 8);
  }
  if ((POPCOUNT(bVar15) & 1U) == 0) {
    fVar1 = *(float *)(unaff_ESI + 0x7c);
  }
  else {
    fVar1 = *(float *)(unaff_ESI + 0x84);
  }
LAB_0058790b:
  if (fVar1 < *(float *)(unaff_ESI + 0x78)) {
    *(float *)(unaff_ESI + 0x78) = fVar1;
  }
  fVar1 = *(float *)(unaff_ESI + 0x78);
  if (0.95 < fVar1) {
    fVar1 = 0.95;
  }
  fVar1 = fVar1 * (float)fVar16;
  _memmove(*(void **)(unaff_ESI + 0x48),
           (void *)((int)*(void **)(unaff_ESI + 0x48) + *(int *)(unaff_ESI + 0xc) * 4),
           (*(int *)(unaff_ESI + 0x20) - *(int *)(unaff_ESI + 0xc)) * 4);
  _memmove(*(void **)(unaff_ESI + 0x50),
           (void *)((int)*(void **)(unaff_ESI + 0x50) + *(int *)(unaff_ESI + 0xc) * 4),
           (*(int *)(unaff_ESI + 0x20) - *(int *)(unaff_ESI + 0xc)) * 4);
  iVar14 = *(int *)(unaff_ESI + 0x1c);
  iVar11 = in_EAX + 4 + (-in_EAX & 3U) + iVar14 * 4;
  iVar4 = iVar11 + 4 + (-iVar11 & 3U) + iVar14 * 4;
  iVar11 = iVar11 + iVar14 * -4 + -4;
  iVar14 = iVar4 + iVar14 * -4 + -4;
  iVar4 = (-iVar4 & 3U) + iVar4;
  local_24 = 0;
  if (0 < *(int *)(unaff_ESI + 0x14)) {
    do {
      iVar12 = *(int *)(unaff_ESI + 0x10) * local_24 * 4;
      puVar13 = (undefined4 *)(*(int *)(unaff_ESI + 0x4c) + iVar12);
      iVar12 = *(int *)(unaff_ESI + 0x54) + iVar12;
      if (*(int *)(unaff_ESI + 0x94) != 0) {
        if (*(int *)(*(int *)(unaff_ESI + 0x8c) + *(int *)(unaff_ESI + 0x90) * 4) == 0) {
          local_2c = 0.7;
          local_30 = 0.7;
        }
        else {
          iVar10 = *(int *)(*(int *)(unaff_ESI + 0x8c) + *(int *)(unaff_ESI + 0x90) * 4);
          local_30 = *(float *)(iVar10 + 0x30);
          local_2c = *(float *)(iVar10 + 0x34);
        }
        FUN_0058d170(local_30,*(undefined4 *)(unaff_ESI + 0x68),iVar11);
        FUN_0058d170(local_2c,*(undefined4 *)(unaff_ESI + 0x68),iVar14);
        FUN_0058d170((1.0 - (1.0 - local_30 * 0.9) / (1.0 - local_2c * 0.9)) * 1.1111112,
                     *(undefined4 *)(unaff_ESI + 0x68),iVar4);
      }
      iVar10 = *(int *)(unaff_ESI + 0xc);
      fVar3 = 0.0;
      if (0 < iVar10) {
        pfVar5 = *(float **)(unaff_ESI + 0x58);
        iVar9 = *(int *)(unaff_ESI + 0xc);
        do {
          fVar2 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          iVar9 = iVar9 + -1;
          fVar3 = fVar2 * fVar2 + fVar3;
        } while (iVar9 != 0);
      }
      iVar9 = 0;
      if (0 < *(int *)(unaff_ESI + 0x10)) {
        do {
          iVar6 = _rand();
          iVar7 = iVar9 - *(int *)(unaff_ESI + 0x74);
          iVar9 = iVar9 + 1;
          *(float *)(iVar12 + -4 + iVar9 * 4) =
               (float)fVar16 *
               ((float)iVar6 * 3.051851e-05 - 0.5) * SQRT(fVar3 / (float)iVar10) * 3.0 *
               SQRT(1.0 - fVar1) + fVar1 * *(float *)(iVar12 + iVar7 * 4);
        } while (iVar9 < *(int *)(unaff_ESI + 0x10));
      }
      iVar10 = 0;
      if (0 < *(int *)(unaff_ESI + 0x10)) {
        puVar8 = puVar13;
        do {
          *puVar8 = *(undefined4 *)((iVar12 - (int)puVar13) + (int)puVar8);
          iVar10 = iVar10 + 1;
          puVar8 = puVar8 + 1;
        } while (iVar10 < *(int *)(unaff_ESI + 0x10));
      }
      if (*(int *)(unaff_ESI + 0x94) == 0) {
        iVar12 = 0;
        if (0 < *(int *)(unaff_ESI + 0x1c)) {
          do {
            iVar10 = *(int *)(unaff_ESI + 0x1c) + iVar12;
            iVar12 = iVar12 + 1;
            *(undefined4 *)(*(int *)(unaff_ESI + 0x6c) + iVar10 * 4) = 0;
          } while (iVar12 < *(int *)(unaff_ESI + 0x1c));
        }
        FUN_0058d380(*(undefined4 *)(unaff_ESI + 0x68),*(undefined4 *)(unaff_ESI + 0x1c),
                     *(undefined4 *)(unaff_ESI + 0x6c));
      }
      else {
        FUN_0058d210(puVar13,iVar14,iVar11,*(undefined4 *)(unaff_ESI + 0x1c));
        FUN_0058d210(puVar13,iVar4,*(undefined4 *)(unaff_ESI + 0x68),
                     *(undefined4 *)(unaff_ESI + 0x1c));
      }
      local_24 = local_24 + 1;
    } while (local_24 < *(int *)(unaff_ESI + 0x14));
  }
  iVar11 = 1;
  *param_1 = *(float *)(unaff_ESI + 0x3c) * *(float *)(unaff_ESI + 0x40) +
             **(float **)(unaff_ESI + 0x4c);
  if (1 < *(int *)(unaff_ESI + 0xc)) {
    do {
      param_1[iVar11] =
           param_1[iVar11 + -1] * *(float *)(unaff_ESI + 0x3c) +
           *(float *)(*(int *)(unaff_ESI + 0x4c) + iVar11 * 4);
      iVar11 = iVar11 + 1;
    } while (iVar11 < *(int *)(unaff_ESI + 0xc));
  }
  fVar3 = param_1[*(int *)(unaff_ESI + 0xc) + -1];
  *(int *)(unaff_ESI + 8) = *(int *)(unaff_ESI + 8) + 1;
  *(float *)(unaff_ESI + 0x40) = fVar3;
  *(undefined4 *)(unaff_ESI + 4) = 0;
  *(float *)(unaff_ESI + 0x7c + *(int *)(unaff_ESI + 0x88) * 4) = fVar1;
  *(int *)(unaff_ESI + 0x88) = *(int *)(unaff_ESI + 0x88) + 1;
  if (2 < *(int *)(unaff_ESI + 0x88)) {
    *(undefined4 *)(unaff_ESI + 0x88) = 0;
  }
  return;
}

