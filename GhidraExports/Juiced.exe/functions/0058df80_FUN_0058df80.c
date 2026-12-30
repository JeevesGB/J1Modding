// FUN_0058df80 at 0058df80

float10 FUN_0058df80(float *param_1,int param_2)

{
  float fVar1;
  undefined4 *in_EAX;
  float *pfVar2;
  uint uVar3;
  uint uVar4;
  float *pfVar5;
  float *unaff_EBX;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  float10 fVar11;
  float10 fVar12;
  float *pfVar13;
  
  fVar11 = (float10)*param_1;
  if (*param_1 != 0.0) {
    uVar4 = 0;
    if (0 < param_2) {
      pfVar6 = param_1 + -2;
      pfVar13 = unaff_EBX;
      do {
        iVar8 = 0;
        fVar12 = -(float10)pfVar6[3];
        if (3 < (int)uVar4) {
          iVar9 = (uVar4 - 4 >> 2) + 1;
          iVar8 = iVar9 * 4;
          pfVar2 = unaff_EBX + 2;
          pfVar5 = pfVar6;
          do {
            iVar9 = iVar9 + -1;
            fVar12 = (((fVar12 - (float10)pfVar5[2] * (float10)pfVar2[-2]) -
                      (float10)pfVar5[1] * (float10)pfVar2[-1]) -
                     (float10)*pfVar2 * (float10)*pfVar5) - (float10)pfVar5[-1] * (float10)pfVar2[1]
            ;
            pfVar2 = pfVar2 + 4;
            pfVar5 = pfVar5 + -4;
          } while (iVar9 != 0);
        }
        if (iVar8 < (int)uVar4) {
          pfVar2 = param_1 + (uVar4 - iVar8);
          do {
            pfVar5 = unaff_EBX + iVar8;
            iVar8 = iVar8 + 1;
            fVar1 = *pfVar2;
            pfVar2 = pfVar2 + -1;
            fVar12 = fVar12 - (float10)*pfVar5 * (float10)fVar1;
          } while (iVar8 < (int)uVar4);
        }
        fVar12 = fVar12 / fVar11;
        iVar8 = 0;
        *(float *)(((int)in_EAX - (int)unaff_EBX) + (int)pfVar13) = (float)fVar12;
        *pfVar13 = (float)fVar12;
        iVar9 = (int)uVar4 / 2;
        if (3 < iVar9) {
          iVar7 = (iVar9 - 4U >> 2) + 1;
          iVar8 = iVar7 * 4;
          pfVar2 = unaff_EBX + 2;
          pfVar5 = (float *)(((int)unaff_EBX - (int)param_1) + (int)pfVar6);
          do {
            fVar1 = pfVar2[-2];
            iVar7 = iVar7 + -1;
            pfVar2[-2] = (float)(fVar12 * (float10)pfVar5[1] + (float10)pfVar2[-2]);
            pfVar5[1] = (float)((float10)fVar1 * fVar12 + (float10)pfVar5[1]);
            fVar1 = pfVar2[-1];
            pfVar2[-1] = (float)(fVar12 * (float10)*pfVar5 + (float10)pfVar2[-1]);
            *pfVar5 = (float)((float10)fVar1 * fVar12 + (float10)*pfVar5);
            fVar1 = *pfVar2;
            *pfVar2 = (float)(fVar12 * (float10)pfVar5[-1] + (float10)*pfVar2);
            pfVar5[-1] = (float)((float10)fVar1 * fVar12 + (float10)pfVar5[-1]);
            fVar1 = pfVar2[1];
            pfVar2[1] = (float)(fVar12 * (float10)pfVar5[-2] + (float10)pfVar2[1]);
            pfVar5[-2] = (float)((float10)fVar1 * fVar12 + (float10)pfVar5[-2]);
            pfVar2 = pfVar2 + 4;
            pfVar5 = pfVar5 + -4;
          } while (iVar7 != 0);
        }
        if (iVar8 < iVar9) {
          pfVar2 = unaff_EBX + (uVar4 - iVar8) + -1;
          iVar7 = iVar8;
          do {
            fVar1 = unaff_EBX[iVar7];
            iVar8 = iVar7 + 1;
            unaff_EBX[iVar7] = (float)(fVar12 * (float10)*pfVar2 + (float10)unaff_EBX[iVar7]);
            *pfVar2 = (float)((float10)fVar1 * fVar12 + (float10)*pfVar2);
            pfVar2 = pfVar2 + -1;
            iVar7 = iVar8;
          } while (iVar8 < iVar9);
        }
        uVar3 = uVar4 & 0x80000001;
        bVar10 = uVar3 == 0;
        if ((int)uVar3 < 0) {
          bVar10 = (uVar3 - 1 | 0xfffffffe) == 0xffffffff;
        }
        if (!bVar10) {
          unaff_EBX[iVar8] = (float)(((float10)1.0 + fVar12) * (float10)unaff_EBX[iVar8]);
        }
        pfVar13 = pfVar13 + 1;
        uVar4 = uVar4 + 1;
        pfVar6 = pfVar6 + 1;
        fVar11 = ((float10)1.0 - fVar12 * fVar12) * fVar11;
      } while ((int)uVar4 < param_2);
    }
    return fVar11;
  }
  if (0 < param_2) {
    for (; param_2 != 0; param_2 = param_2 + -1) {
      *in_EAX = 0;
      in_EAX = in_EAX + 1;
    }
  }
  return (float10)0.0;
}

