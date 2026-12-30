// FUN_0058b230 at 0058b230

float10 __thiscall
FUN_0058b230(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            int param_6,int param_7,int param_8,int param_9,int param_10,int param_11,int *param_12)

{
  char cVar1;
  char cVar2;
  char cVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int in_EAX;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  float *pfVar18;
  int iVar19;
  int iVar20;
  float *pfVar21;
  int iVar22;
  char *pcVar23;
  int iVar24;
  float10 fVar25;
  float10 fVar26;
  float10 fVar27;
  float10 fVar28;
  float10 fVar29;
  float *local_78;
  float *local_74;
  undefined4 *local_70;
  float local_6c;
  int local_48 [3];
  float local_3c [3];
  int local_30 [3];
  float local_24 [4];
  float local_14;
  float local_10;
  float local_4;
  
  iVar24 = *param_1;
  iVar7 = 1 << ((byte)param_1[1] & 0x1f);
  param_9 = param_9 + (-param_9 & 3U) + in_EAX * 0xc;
  iVar13 = param_9 + in_EAX * -0xc;
  param_9 = param_9 + (-param_9 & 3U) + in_EAX * 0xc;
  iVar19 = param_9 + in_EAX * -0xc;
  local_48[0] = iVar13;
  local_48[1] = iVar13 + in_EAX * 4;
  local_48[2] = iVar13 + in_EAX * 8;
  local_30[0] = iVar19;
  local_30[1] = iVar19 + in_EAX * 4;
  local_30[2] = iVar19 + in_EAX * 8;
  local_6c = 2.8026e-45;
  do {
    iVar14 = (param_7 - (int)local_6c) + 1;
    iVar22 = 0;
    if (3 < in_EAX) {
      iVar15 = -iVar14;
      iVar20 = iVar15 + 2;
      puVar8 = (undefined4 *)(local_30[(int)local_6c] + 8);
      iVar16 = iVar20 - param_7;
      local_70 = (undefined4 *)(param_10 + iVar16 * 4);
      puVar9 = (undefined4 *)(param_10 + iVar20 * 4);
      do {
        if (param_7 + -2 + iVar16 < 0) {
          puVar8[-2] = puVar9[-2];
        }
        else if (iVar16 + -2 < 0) {
          puVar8[-2] = local_70[-2];
        }
        else {
          puVar8[-2] = 0;
        }
        if (param_7 + -1 + iVar16 < 0) {
          puVar8[-1] = puVar9[-1];
        }
        else if (iVar16 + -1 < 0) {
          puVar8[-1] = local_70[-1];
        }
        else {
          puVar8[-1] = 0;
        }
        if (param_7 + iVar16 < 0) {
          *puVar8 = *puVar9;
        }
        else if (iVar16 < 0) {
          *puVar8 = *local_70;
        }
        else {
          *puVar8 = 0;
        }
        if (iVar15 + 3 + iVar22 < 0) {
          puVar8[1] = puVar9[1];
        }
        else if (iVar16 + 1 < 0) {
          puVar8[1] = local_70[1];
        }
        else {
          puVar8[1] = 0;
        }
        local_70 = local_70 + 4;
        iVar22 = iVar22 + 4;
        puVar8 = puVar8 + 4;
        puVar9 = puVar9 + 4;
        iVar16 = iVar16 + 4;
      } while (iVar22 < in_EAX + -3);
    }
    if (iVar22 < in_EAX) {
      local_70 = (undefined4 *)(iVar22 - iVar14);
      local_74 = (float *)((int)local_70 - param_7);
      puVar9 = (undefined4 *)(local_30[(int)local_6c] + iVar22 * 4);
      puVar8 = (undefined4 *)(param_10 + (int)local_70 * 4);
      puVar17 = (undefined4 *)(param_10 + (int)local_74 * 4);
      iVar22 = in_EAX - iVar22;
      do {
        if ((int)local_70 < 0) {
          *puVar9 = *puVar8;
        }
        else if ((int)local_74 < 0) {
          *puVar9 = *puVar17;
        }
        else {
          *puVar9 = 0;
        }
        local_70 = (undefined4 *)((int)local_70 + 1);
        local_74 = (float *)((int)local_74 + 1);
        puVar8 = puVar8 + 1;
        puVar17 = puVar17 + 1;
        puVar9 = puVar9 + 1;
        iVar22 = iVar22 + -1;
      } while (iVar22 != 0);
    }
    if (local_6c == 2.8026e-45) {
      puVar8 = (undefined4 *)((-param_9 & 3U) + param_9);
      iVar14 = param_8;
      puVar9 = puVar8;
      if (0 < param_8) {
        for (; iVar14 != 0; iVar14 = iVar14 + -1) {
          *puVar9 = 0;
          puVar9 = puVar9 + 1;
        }
      }
      FUN_0058d210(local_30[2],param_4,param_3,param_8);
      iVar14 = param_8;
      puVar9 = puVar8;
      if (0 < param_8) {
        for (; iVar14 != 0; iVar14 = iVar14 + -1) {
          *puVar9 = 0;
          puVar9 = puVar9 + 1;
        }
      }
      FUN_0058d380(param_5,param_8,puVar8);
    }
    else {
      iVar14 = in_EAX + -1;
      iVar22 = 0;
      if (3 < iVar14) {
        iVar20 = local_48[(int)local_6c + 1];
        iVar15 = local_48[(int)local_6c];
        puVar9 = (undefined4 *)(iVar20 + 4);
        puVar8 = (undefined4 *)(iVar15 + 0xc);
        iVar16 = (in_EAX - 5U >> 2) + 1;
        iVar22 = iVar16 * 4;
        do {
          *(undefined4 *)((iVar15 - iVar20) + (int)puVar9) = puVar9[-1];
          puVar8[-1] = *puVar9;
          *puVar8 = puVar9[1];
          puVar8[1] = puVar9[2];
          puVar9 = puVar9 + 4;
          puVar8 = puVar8 + 4;
          iVar16 = iVar16 + -1;
        } while (iVar16 != 0);
      }
      if (iVar22 < iVar14) {
        puVar8 = (undefined4 *)(local_48[(int)local_6c + 1] + iVar22 * 4);
        puVar9 = (undefined4 *)(local_48[(int)local_6c] + 4 + iVar22 * 4);
        iVar14 = iVar14 - iVar22;
        do {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
          iVar14 = iVar14 + -1;
        } while (iVar14 != 0);
      }
      puVar9 = (undefined4 *)local_48[(int)local_6c];
      *puVar9 = 0;
      local_70 = (undefined4 *)0x0;
      if (3 < in_EAX) {
        pfVar12 = (float *)local_30[(int)local_6c];
        iVar14 = (in_EAX - 4U >> 2) + 1;
        local_70 = (undefined4 *)(iVar14 * 4);
        pfVar10 = (float *)(puVar9 + 1);
        pfVar21 = (float *)(param_11 + 0xc);
        do {
          iVar14 = iVar14 + -1;
          pfVar10[-1] = pfVar21[-3] * *pfVar12 + pfVar10[-1];
          *pfVar10 = *(float *)((param_11 - (int)puVar9) + -0x10 + (int)(pfVar10 + 4)) * *pfVar12 +
                     *pfVar10;
          pfVar10[1] = pfVar21[-1] * *pfVar12 + pfVar10[1];
          pfVar10[2] = *pfVar21 * *pfVar12 + pfVar10[2];
          pfVar10 = pfVar10 + 4;
          pfVar21 = pfVar21 + 4;
        } while (iVar14 != 0);
      }
      if ((int)local_70 < in_EAX) {
        iVar14 = local_48[(int)local_6c];
        pfVar12 = (float *)local_30[(int)local_6c];
        iVar22 = in_EAX - (int)local_70;
        pfVar10 = (float *)(iVar14 + (int)local_70 * 4);
        do {
          iVar22 = iVar22 + -1;
          *pfVar10 = *(float *)((param_11 - iVar14) + (int)pfVar10) * *pfVar12 + *pfVar10;
          pfVar10 = pfVar10 + 1;
        } while (iVar22 != 0);
      }
    }
    local_6c = (float)((int)local_6c + -1);
  } while (-1 < (int)local_6c);
  iVar14 = 0;
  do {
    fVar25 = (float10)FUN_0058ad10();
    *(float *)((int)local_3c + iVar14) = (float)fVar25;
    iVar14 = iVar14 + 4;
  } while (iVar14 < 0xc);
  local_74 = local_24;
  local_6c = 0.0;
  local_70 = (undefined4 *)0x0;
  do {
    iVar14 = 0;
    if (-1 < (int)local_70) {
      local_78 = (float *)((int)local_24 + (int)local_70);
      pfVar12 = local_74;
      do {
        fVar25 = (float10)FUN_0058ad10();
        *local_78 = (float)fVar25;
        iVar14 = iVar14 + 1;
        local_78 = local_78 + 3;
        *pfVar12 = (float)fVar25;
        pfVar12 = pfVar12 + 1;
      } while (iVar14 <= (int)local_6c);
    }
    local_6c = (float)((int)local_6c + 1);
    local_74 = local_74 + 3;
    local_70 = (undefined4 *)((int)local_70 + 4);
  } while ((int)local_70 < 0xc);
  iVar14 = 0;
  iVar22 = 0;
  local_6c = 0.0;
  if (3 < iVar7) {
    iVar20 = 2;
    pcVar23 = (char *)(iVar24 + 5);
    iVar14 = 0;
    do {
      fVar4 = (float)(int)pcVar23[-5] * 0.015625 + 0.5;
      fVar5 = (float)(int)pcVar23[-4] * 0.015625 + 0.5;
      fVar6 = (float)(int)pcVar23[-3] * 0.015625 + 0.5;
      fVar4 = ((((((fVar6 * local_3c[0] + fVar5 * local_3c[1] + fVar4 * local_3c[2]) -
                  fVar5 * fVar4 * local_10) - fVar6 * fVar5 * local_24[1]) -
                fVar6 * fVar4 * local_24[2]) - local_4 * fVar4 * fVar4 * 0.5) -
              local_14 * fVar5 * fVar5 * 0.5) - local_24[0] * fVar6 * fVar6 * 0.5;
      iVar15 = iVar22;
      if ((fVar4 <= local_6c) && (iVar20 != 2)) {
        iVar15 = iVar14;
        fVar4 = local_6c;
      }
      local_6c = fVar4;
      fVar4 = (float)(int)pcVar23[-2] * 0.015625 + 0.5;
      fVar5 = (float)(int)pcVar23[-1] * 0.015625 + 0.5;
      fVar6 = (float)(int)*pcVar23 * 0.015625 + 0.5;
      fVar4 = ((((((fVar6 * local_3c[0] + fVar5 * local_3c[1] + fVar4 * local_3c[2]) -
                  fVar5 * fVar4 * local_10) - fVar6 * fVar5 * local_24[1]) -
                fVar6 * fVar4 * local_24[2]) - local_4 * fVar4 * fVar4 * 0.5) -
              local_14 * fVar5 * fVar5 * 0.5) - local_24[0] * fVar6 * fVar6 * 0.5;
      if ((local_6c < fVar4) || (iVar20 == 1)) {
        iVar15 = iVar20 + -1;
        local_6c = fVar4;
      }
      fVar4 = (float)(int)pcVar23[1] * 0.015625 + 0.5;
      fVar5 = (float)(int)pcVar23[2] * 0.015625 + 0.5;
      fVar6 = (float)(int)pcVar23[3] * 0.015625 + 0.5;
      fVar4 = ((((((fVar6 * local_3c[0] + fVar5 * local_3c[1] + fVar4 * local_3c[2]) -
                  fVar5 * fVar4 * local_10) - fVar6 * fVar5 * local_24[1]) -
                fVar6 * fVar4 * local_24[2]) - local_4 * fVar4 * fVar4 * 0.5) -
              local_14 * fVar5 * fVar5 * 0.5) - local_24[0] * fVar6 * fVar6 * 0.5;
      iVar14 = iVar20;
      if ((fVar4 <= local_6c) && (iVar20 != 0)) {
        iVar14 = iVar15;
        fVar4 = local_6c;
      }
      local_6c = fVar4;
      fVar4 = (float)(int)pcVar23[4] * 0.015625 + 0.5;
      fVar5 = (float)(int)pcVar23[5] * 0.015625 + 0.5;
      fVar6 = (float)(int)pcVar23[6] * 0.015625 + 0.5;
      fVar4 = ((((((fVar6 * local_3c[0] + fVar5 * local_3c[1] + fVar4 * local_3c[2]) -
                  fVar5 * fVar4 * local_10) - fVar6 * fVar5 * local_24[1]) -
                fVar6 * fVar4 * local_24[2]) - local_4 * fVar4 * fVar4 * 0.5) -
              local_14 * fVar5 * fVar5 * 0.5) - local_24[0] * fVar6 * fVar6 * 0.5;
      if ((local_6c < fVar4) || (iVar20 == -1)) {
        iVar14 = iVar20 + 1;
        local_6c = fVar4;
      }
      iVar22 = iVar22 + 4;
      pcVar23 = pcVar23 + 0xc;
      iVar20 = iVar20 + 4;
    } while (iVar22 < iVar7 + -3);
  }
  if (iVar22 < iVar7) {
    pcVar23 = (char *)(iVar22 * 3 + 2 + iVar24);
    iVar20 = iVar14;
    do {
      fVar4 = (float)(int)pcVar23[-2] * 0.015625 + 0.5;
      fVar5 = (float)(int)pcVar23[-1] * 0.015625 + 0.5;
      fVar6 = (float)(int)*pcVar23 * 0.015625 + 0.5;
      fVar4 = ((((((fVar6 * local_3c[0] + fVar5 * local_3c[1] + fVar4 * local_3c[2]) -
                  fVar5 * fVar4 * local_10) - fVar6 * fVar5 * local_24[1]) -
                fVar6 * fVar4 * local_24[2]) - local_4 * fVar4 * fVar4 * 0.5) -
              local_14 * fVar5 * fVar5 * 0.5) - local_24[0] * fVar6 * fVar6 * 0.5;
      iVar14 = iVar22;
      if ((fVar4 <= local_6c) && (iVar22 != 0)) {
        iVar14 = iVar20;
        fVar4 = local_6c;
      }
      local_6c = fVar4;
      iVar22 = iVar22 + 1;
      pcVar23 = pcVar23 + 3;
      iVar20 = iVar14;
    } while (iVar22 < iVar7);
  }
  iVar24 = iVar24 + iVar14 * 2;
  cVar1 = *(char *)(iVar14 + iVar24);
  iVar24 = iVar14 + iVar24;
  cVar2 = *(char *)(iVar24 + 1);
  cVar3 = *(char *)(iVar24 + 2);
  iVar24 = 0;
  *param_12 = iVar14;
  fVar4 = (float)(int)cVar1 * 0.015625 + 0.5;
  fVar5 = (float)(int)cVar2 * 0.015625 + 0.5;
  fVar6 = (float)(int)cVar3 * 0.015625 + 0.5;
  if (3 < in_EAX) {
    pfVar12 = (float *)(local_30[1] + 4);
    pfVar10 = (float *)(iVar19 + 8);
    pfVar21 = (float *)(param_6 + 0xc);
    do {
      iVar7 = iVar24 * 4;
      iVar24 = iVar24 + 4;
      pfVar11 = pfVar12 + 4;
      pfVar18 = pfVar10 + 4;
      pfVar21[-3] = fVar6 * pfVar10[-2] +
                    fVar5 * pfVar12[-1] + fVar4 * *(float *)(local_30[2] + iVar7);
      *(float *)((param_6 - local_30[1]) + -0x10 + (int)pfVar11) =
           fVar5 * *pfVar12 +
           fVar4 * *(float *)((local_30[2] - local_30[1]) + -0x10 + (int)pfVar11) +
           fVar6 * *(float *)((iVar19 - local_30[1]) + -0x10 + (int)pfVar11);
      *(float *)((param_6 - iVar19) + -0x10 + (int)pfVar18) =
           fVar6 * *pfVar10 +
           fVar5 * pfVar12[1] + fVar4 * *(float *)((local_30[2] - iVar19) + -0x10 + (int)pfVar18);
      *pfVar21 = fVar6 * pfVar10[1] +
                 fVar5 * pfVar12[2] + fVar4 * *(float *)((int)pfVar21 + (local_30[2] - param_6));
      pfVar12 = pfVar11;
      pfVar10 = pfVar18;
      pfVar21 = pfVar21 + 4;
    } while (iVar24 < in_EAX + -3);
  }
  if (iVar24 < in_EAX) {
    iVar7 = in_EAX - iVar24;
    pfVar12 = (float *)(local_30[1] + iVar24 * 4);
    do {
      pfVar10 = pfVar12 + 1;
      iVar7 = iVar7 + -1;
      *(float *)((int)pfVar12 + (param_6 - local_30[1])) =
           fVar5 * *pfVar12 +
           fVar4 * *(float *)((local_30[2] - local_30[1]) + -4 + (int)pfVar10) +
           fVar6 * *(float *)((iVar19 - local_30[1]) + -4 + (int)pfVar10);
      pfVar12 = pfVar10;
    } while (iVar7 != 0);
  }
  fVar25 = (float10)0.0;
  iVar24 = 0;
  if (3 < in_EAX) {
    pfVar12 = (float *)(iVar13 + 4);
    pfVar10 = (float *)(local_48[1] + 8);
    pfVar21 = (float *)(local_48[2] + 0xc);
    do {
      iVar7 = iVar24 * 4;
      iVar24 = iVar24 + 4;
      fVar26 = (((float10)*(float *)(param_2 + iVar7) - (float10)fVar6 * (float10)pfVar12[-1]) -
               (float10)fVar5 * (float10)pfVar10[-2]) - (float10)fVar4 * (float10)pfVar21[-3];
      fVar27 = (((float10)*(float *)((int)pfVar12 + (param_2 - iVar13)) -
                (float10)fVar6 * (float10)*pfVar12) -
               (float10)fVar5 * (float10)*(float *)((int)pfVar12 + (local_48[1] - iVar13))) -
               (float10)fVar4 * (float10)*(float *)((int)pfVar12 + (local_48[2] - iVar13));
      fVar28 = (((float10)*(float *)((int)pfVar10 + (param_2 - local_48[1])) -
                (float10)fVar6 * (float10)pfVar12[1]) - (float10)fVar5 * (float10)*pfVar10) -
               (float10)fVar4 * (float10)*(float *)((int)pfVar10 + (local_48[2] - local_48[1]));
      fVar29 = (((float10)*(float *)((int)pfVar21 + (param_2 - local_48[2])) -
                (float10)fVar6 * (float10)pfVar12[2]) - (float10)fVar5 * (float10)pfVar10[1]) -
               (float10)fVar4 * (float10)*pfVar21;
      fVar25 = fVar29 * fVar29 + fVar28 * fVar28 + fVar27 * fVar27 + fVar26 * fVar26 + fVar25;
      pfVar12 = pfVar12 + 4;
      pfVar10 = pfVar10 + 4;
      pfVar21 = pfVar21 + 4;
    } while (iVar24 < in_EAX + -3);
  }
  if (iVar24 < in_EAX) {
    iVar7 = in_EAX - iVar24;
    pfVar12 = (float *)(iVar13 + iVar24 * 4);
    do {
      iVar7 = iVar7 + -1;
      fVar26 = (((float10)*(float *)((int)pfVar12 + (param_2 - iVar13)) -
                (float10)fVar6 * (float10)*pfVar12) -
               (float10)fVar5 * (float10)*(float *)((int)pfVar12 + (local_48[1] - iVar13))) -
               (float10)fVar4 * (float10)*(float *)((int)pfVar12 + (local_48[2] - iVar13));
      fVar25 = fVar26 * fVar26 + fVar25;
      pfVar12 = pfVar12 + 1;
    } while (iVar7 != 0);
  }
  return fVar25;
}

