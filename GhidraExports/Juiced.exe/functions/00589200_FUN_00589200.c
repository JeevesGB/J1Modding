// FUN_00589200 at 00589200

void FUN_00589200(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5,
                 int param_6,int param_7,int param_8,int param_9,undefined4 param_10,int param_11,
                 int param_12)

{
  char *pcVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  undefined4 *puVar10;
  float *pfVar11;
  int *piVar12;
  undefined4 *puVar13;
  int *piVar14;
  int *piVar15;
  float *pfVar16;
  int iVar17;
  float *pfVar18;
  int iVar19;
  float *pfVar20;
  int iVar21;
  int *piVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  int iVar25;
  int iVar26;
  int *piVar27;
  int iVar28;
  int iVar29;
  float *pfVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int local_78;
  int *local_68;
  int local_64;
  int local_54;
  float *local_4c;
  float *local_48;
  int *local_44;
  int local_2c;
  float *local_28;
  int local_24;
  int local_20;
  int local_14;
  
  local_78 = param_12;
  if (10 < param_12) {
    local_78 = 10;
  }
  iVar33 = local_78 * 4;
  param_11 = param_11 + (-param_11 & 3U) + iVar33;
  iVar34 = param_11 + (-param_11 & 3U) + iVar33;
  iVar35 = iVar34 + (-iVar34 & 3U) + iVar33;
  piVar14 = (int *)(iVar35 + local_78 * -4);
  iVar35 = iVar35 + (-iVar35 & 3U) + iVar33;
  local_44 = (int *)(param_11 + local_78 * -4);
  local_68 = (int *)(iVar34 + local_78 * -4);
  piVar15 = (int *)(iVar35 + local_78 * -4);
  iVar33 = param_5[1];
  iVar34 = *param_5;
  iVar28 = 1 << ((byte)param_5[3] & 0x1f);
  iVar5 = param_5[2];
  iVar37 = param_5[4];
  iVar35 = iVar35 + (-iVar35 & 3U) + iVar28 * iVar34 * 4;
  pfVar16 = (float *)(iVar35 + iVar28 * iVar34 * -4);
  iVar36 = param_7 * 4;
  iVar35 = iVar35 + (-iVar35 & 3U) + iVar36;
  iVar17 = iVar35 + param_7 * -4;
  iVar35 = iVar35 + (-iVar35 & 3U) + iVar36;
  pfVar18 = (float *)(iVar35 + param_7 * -4);
  iVar35 = iVar35 + (-iVar35 & 3U) + iVar36;
  iVar19 = iVar35 + param_7 * -4;
  iVar35 = iVar35 + (-iVar35 & 3U) + iVar28 * 4;
  pfVar20 = (float *)(iVar35 + iVar28 * -4);
  iVar35 = iVar35 + (-iVar35 & 3U) + iVar33 * 4;
  iVar21 = iVar35 + iVar33 * -4;
  iVar35 = iVar35 + (-iVar35 & 3U) + local_78 * param_7 * 8;
  iVar29 = iVar35 + local_78 * param_7 * -8;
  if (0 < local_78) {
    piVar22 = local_68;
    iVar32 = local_78;
    do {
      *(int *)((int)piVar22 + ((int)local_44 - (int)local_68)) = iVar29;
      *piVar22 = iVar29 + iVar36;
      iVar29 = iVar29 + iVar36 + iVar36;
      piVar22 = piVar22 + 1;
      iVar32 = iVar32 + -1;
    } while (iVar32 != 0);
  }
  iVar36 = local_78 * 4;
  iVar35 = iVar35 + (-iVar35 & 3U) + iVar36;
  piVar22 = (int *)(iVar35 + local_78 * -4);
  iVar35 = iVar35 + (-iVar35 & 3U) + iVar36;
  iVar29 = iVar35 + local_78 * -4;
  iVar35 = iVar35 + (-iVar35 & 3U) + iVar36;
  puVar23 = (undefined4 *)(iVar35 + local_78 * -4);
  iVar35 = iVar35 + (-iVar35 & 3U) + iVar36;
  puVar24 = (undefined4 *)(iVar35 + local_78 * -4);
  iVar35 = iVar35 + (-iVar35 & 3U) + iVar33 * local_78 * 8;
  iVar36 = iVar35 + iVar33 * local_78 * -8;
  if (0 < local_78) {
    piVar27 = piVar15;
    local_24 = local_78;
    do {
      *piVar27 = iVar36;
      iVar36 = iVar36 + iVar33 * 4;
      *(int *)(((int)piVar14 - (int)piVar15) + (int)piVar27) = iVar36;
      iVar36 = iVar36 + iVar33 * 4;
      iVar32 = 0;
      if (0 < iVar33) {
        do {
          *(undefined4 *)(*(int *)(((int)piVar14 - (int)piVar15) + (int)piVar27) + iVar32 * 4) =
               0xffffffff;
          *(undefined4 *)(*piVar27 + iVar32 * 4) = 0xffffffff;
          iVar32 = iVar32 + 1;
        } while (iVar32 < iVar33);
      }
      piVar27 = piVar27 + 1;
      local_24 = local_24 + -1;
    } while (local_24 != 0);
    if (0 < local_78) {
      local_28 = (float *)local_78;
      piVar27 = local_44;
      do {
        iVar36 = 0;
        if (3 < param_7) {
          iVar32 = (param_7 - 4U >> 2) + 1;
          puVar13 = (undefined4 *)(param_1 + 8);
          local_24 = 8;
          iVar36 = iVar32 * 4;
          do {
            *(undefined4 *)((int)puVar13 + *piVar27 + (-8 - param_1)) = puVar13[-2];
            *(undefined4 *)((int)puVar13 + *piVar27 + 4 + (-8 - param_1)) = puVar13[-1];
            *(undefined4 *)(local_24 + *piVar27) = *puVar13;
            *(undefined4 *)(*piVar27 + (4 - param_1) + (int)puVar13) = puVar13[1];
            local_24 = local_24 + 0x10;
            puVar13 = puVar13 + 4;
            iVar32 = iVar32 + -1;
          } while (iVar32 != 0);
        }
        for (; iVar36 < param_7; iVar36 = iVar36 + 1) {
          *(undefined4 *)(*piVar27 + iVar36 * 4) = *(undefined4 *)(param_1 + iVar36 * 4);
        }
        piVar27 = piVar27 + 1;
        local_28 = (float *)((int)local_28 + -1);
      } while (local_28 != (float *)0x0);
    }
  }
  iVar36 = 0;
  if (3 < param_7) {
    puVar13 = (undefined4 *)(param_1 + 0xc);
    iVar32 = (param_7 - 4U >> 2) + 1;
    puVar10 = (undefined4 *)(iVar17 + 4);
    iVar36 = iVar32 * 4;
    do {
      puVar10[-1] = puVar13[-3];
      *puVar10 = *(undefined4 *)((param_1 - iVar17) + (int)puVar10);
      puVar10[1] = puVar13[-1];
      puVar10[2] = *puVar13;
      puVar10 = puVar10 + 4;
      puVar13 = puVar13 + 4;
      iVar32 = iVar32 + -1;
    } while (iVar32 != 0);
  }
  if (iVar36 < param_7) {
    puVar13 = (undefined4 *)(iVar17 + iVar36 * 4);
    iVar36 = param_7 - iVar36;
    do {
      *puVar13 = *(undefined4 *)((int)puVar13 + (param_1 - iVar17));
      puVar13 = puVar13 + 1;
      iVar36 = iVar36 + -1;
    } while (iVar36 != 0);
  }
  pfVar11 = pfVar20;
  iVar36 = iVar5;
  local_48 = pfVar16;
  local_28 = (float *)iVar28;
  if (0 < iVar28) {
    do {
      iVar32 = 0;
      if (0 < iVar34) {
        local_4c = (float *)(param_9 + -8);
        pfVar9 = local_48;
        do {
          iVar7 = 0;
          *pfVar9 = 0.0;
          iVar8 = iVar7;
          pfVar30 = local_4c;
          if (3 < iVar32 + 1) {
            do {
              iVar8 = iVar7 + 4;
              fVar2 = (float)(int)*(char *)(iVar7 + iVar36) * pfVar30[2] * 0.03125 + *pfVar9;
              *pfVar9 = fVar2;
              fVar2 = (float)(int)*(char *)(iVar7 + 1 + iVar36) * pfVar30[1] * 0.03125 + fVar2;
              *pfVar9 = fVar2;
              fVar2 = (float)(int)*(char *)(iVar7 + 2 + iVar36) * *pfVar30 * 0.03125 + fVar2;
              *pfVar9 = fVar2;
              *pfVar9 = (float)(int)*(char *)(iVar7 + 3 + iVar36) * pfVar30[-1] * 0.03125 + fVar2;
              iVar7 = iVar8;
              pfVar30 = pfVar30 + -4;
            } while (iVar8 <= iVar32 + -3);
          }
          if (iVar8 <= iVar32) {
            pfVar30 = (float *)(param_9 + (iVar32 - iVar8) * 4);
            do {
              pcVar1 = (char *)(iVar36 + iVar8);
              iVar8 = iVar8 + 1;
              *pfVar9 = (float)(int)*pcVar1 * *pfVar30 * 0.03125 + *pfVar9;
              pfVar30 = pfVar30 + -1;
            } while (iVar8 <= iVar32);
          }
          local_4c = local_4c + 1;
          iVar32 = iVar32 + 1;
          pfVar9 = pfVar9 + 1;
        } while (iVar32 < iVar34);
      }
      iVar32 = 0;
      *pfVar11 = 0.0;
      if (3 < iVar34) {
        iVar7 = (iVar34 - 4U >> 2) + 1;
        iVar32 = iVar7 * 4;
        pfVar9 = local_48 + 2;
        do {
          iVar7 = iVar7 + -1;
          fVar2 = pfVar9[-2] * pfVar9[-2] + *pfVar11;
          *pfVar11 = fVar2;
          fVar2 = pfVar9[-1] * pfVar9[-1] + fVar2;
          *pfVar11 = fVar2;
          fVar2 = *pfVar9 * *pfVar9 + fVar2;
          *pfVar11 = fVar2;
          *pfVar11 = pfVar9[1] * pfVar9[1] + fVar2;
          pfVar9 = pfVar9 + 4;
        } while (iVar7 != 0);
      }
      for (; iVar32 < iVar34; iVar32 = iVar32 + 1) {
        *pfVar11 = local_48[iVar32] * local_48[iVar32] + *pfVar11;
      }
      local_28 = (float *)((int)local_28 + -1);
      pfVar11 = pfVar11 + 1;
      iVar36 = iVar36 + iVar34;
      local_48 = local_48 + iVar34;
    } while (local_28 != (float *)0x0);
  }
  iVar36 = local_78;
  puVar13 = puVar24;
  if (0 < local_78) {
    for (; iVar36 != 0; iVar36 = iVar36 + -1) {
      *puVar13 = 0;
      puVar13 = puVar13 + 1;
    }
  }
  local_64 = 0;
  if (0 < iVar33) {
    do {
      piVar27 = local_68;
      iVar36 = local_78;
      puVar13 = puVar23;
      if (0 < local_78) {
        for (; iVar36 != 0; iVar36 = iVar36 + -1) {
          *puVar13 = 0xbf800000;
          puVar13 = puVar13 + 1;
        }
      }
      local_54 = 0;
      if (0 < local_78) {
        iVar36 = local_64 * iVar34;
        iVar32 = (local_64 + 1) * iVar34;
        do {
          iVar7 = local_44[local_54] + iVar36 * 4;
          if (iVar37 == 0) {
            FUN_0058e340(iVar7,iVar34,iVar28,pfVar20,local_78,piVar22,iVar29);
          }
          else {
            FUN_0058e550(iVar7,iVar34,iVar28,pfVar20,local_78,piVar22,iVar29);
          }
          local_14 = local_78;
          local_48 = (float *)piVar22;
          do {
            iVar8 = local_44[local_54];
            iVar7 = iVar36;
            if (3 < iVar32 - iVar36) {
              puVar13 = (undefined4 *)(iVar8 + 0xc + iVar36 * 4);
              iVar25 = ((iVar32 - iVar36) - 4U >> 2) + 1;
              puVar10 = (undefined4 *)(iVar17 + 4 + iVar36 * 4);
              iVar7 = iVar36 + iVar25 * 4;
              do {
                puVar10[-1] = puVar13[-3];
                *puVar10 = *(undefined4 *)((iVar8 - iVar17) + (int)puVar10);
                puVar10[1] = puVar13[-1];
                puVar10[2] = *puVar13;
                puVar10 = puVar10 + 4;
                puVar13 = puVar13 + 4;
                iVar25 = iVar25 + -1;
              } while (iVar25 != 0);
            }
            if (iVar7 < iVar32) {
              puVar13 = (undefined4 *)(iVar17 + iVar7 * 4);
              iVar7 = iVar32 - iVar7;
              do {
                *puVar13 = *(undefined4 *)((int)puVar13 + (iVar8 - iVar17));
                puVar13 = puVar13 + 1;
                iVar7 = iVar7 + -1;
              } while (iVar7 != 0);
            }
            fVar2 = 1.0;
            iVar7 = (int)*local_48;
            if (iVar28 <= iVar7) {
              iVar7 = iVar7 - iVar28;
              fVar2 = -1.0;
            }
            iVar7 = iVar7 * iVar34;
            iVar25 = 0;
            if (fVar2 <= 0.0) {
              if (3 < iVar34) {
                iVar31 = (iVar34 - 4U >> 2) + 1;
                iVar25 = iVar31 * 4;
                pfVar11 = (float *)(iVar36 * 4 + iVar17);
                pfVar9 = pfVar16 + iVar7 + 2;
                do {
                  iVar31 = iVar31 + -1;
                  *pfVar11 = pfVar9[-2] + *pfVar11;
                  pfVar11[1] = pfVar9[-1] + pfVar11[1];
                  pfVar11[2] = pfVar11[2] + *pfVar9;
                  pfVar11[3] = pfVar9[1] + pfVar11[3];
                  pfVar11 = pfVar11 + 4;
                  pfVar9 = pfVar9 + 4;
                } while (iVar31 != 0);
              }
              if (iVar25 < iVar34) {
                pfVar11 = (float *)(iVar17 + (iVar25 + iVar36) * 4);
                do {
                  iVar31 = iVar7 + iVar25;
                  iVar25 = iVar25 + 1;
                  *pfVar11 = pfVar16[iVar31] + *pfVar11;
                  pfVar11 = pfVar11 + 1;
                } while (iVar25 < iVar34);
              }
            }
            else {
              if (3 < iVar34) {
                iVar31 = (iVar34 - 4U >> 2) + 1;
                iVar25 = iVar31 * 4;
                pfVar11 = (float *)(iVar36 * 4 + iVar17);
                pfVar9 = pfVar16 + iVar7 + 2;
                do {
                  iVar31 = iVar31 + -1;
                  *pfVar11 = *pfVar11 - pfVar9[-2];
                  pfVar11[1] = pfVar11[1] - pfVar9[-1];
                  pfVar11[2] = pfVar11[2] - *pfVar9;
                  pfVar11[3] = pfVar11[3] - pfVar9[1];
                  pfVar11 = pfVar11 + 4;
                  pfVar9 = pfVar9 + 4;
                } while (iVar31 != 0);
              }
              if (iVar25 < iVar34) {
                pfVar11 = (float *)(iVar17 + (iVar25 + iVar36) * 4);
                do {
                  iVar31 = iVar25 + 1;
                  *pfVar11 = *pfVar11 - pfVar16[iVar7 + iVar25];
                  pfVar11 = pfVar11 + 1;
                  iVar25 = iVar31;
                } while (iVar31 < iVar34);
              }
            }
            fVar2 = (float)puVar24[local_54];
            iVar7 = iVar36;
            if (3 < iVar32 - iVar36) {
              iVar25 = ((iVar32 - iVar36) - 4U >> 2) + 1;
              iVar7 = iVar36 + iVar25 * 4;
              pfVar11 = (float *)(iVar17 + 8 + iVar36 * 4);
              do {
                iVar25 = iVar25 + -1;
                fVar2 = pfVar11[1] * pfVar11[1] +
                        *pfVar11 * *pfVar11 +
                        pfVar11[-1] * pfVar11[-1] + pfVar11[-2] * pfVar11[-2] + fVar2;
                pfVar11 = pfVar11 + 4;
              } while (iVar25 != 0);
            }
            for (; iVar7 < iVar32; iVar7 = iVar7 + 1) {
              fVar3 = *(float *)(iVar17 + iVar7 * 4);
              fVar2 = fVar3 * fVar3 + fVar2;
            }
            if ((fVar2 < (float)puVar23[local_78 + -1]) || ((float)puVar23[local_78 + -1] < -0.5)) {
              iVar25 = param_7 - iVar32;
              iVar7 = iVar32;
              if (3 < iVar25) {
                puVar13 = (undefined4 *)(iVar8 + 0xc + iVar32 * 4);
                iVar31 = ((param_7 - iVar32) - 4U >> 2) + 1;
                puVar10 = (undefined4 *)(iVar17 + 4 + iVar32 * 4);
                iVar7 = iVar32 + iVar31 * 4;
                do {
                  puVar10[-1] = puVar13[-3];
                  *puVar10 = *(undefined4 *)((int)puVar10 + (iVar8 - iVar17));
                  puVar10[1] = puVar13[-1];
                  puVar10[2] = *puVar13;
                  puVar10 = puVar10 + 4;
                  puVar13 = puVar13 + 4;
                  iVar31 = iVar31 + -1;
                } while (iVar31 != 0);
              }
              if (iVar7 < param_7) {
                puVar13 = (undefined4 *)(iVar17 + iVar7 * 4);
                iVar7 = param_7 - iVar7;
                do {
                  *puVar13 = *(undefined4 *)((int)puVar13 + (iVar8 - iVar17));
                  puVar13 = puVar13 + 1;
                  iVar7 = iVar7 + -1;
                } while (iVar7 != 0);
              }
              local_2c = 0;
              if (0 < iVar34) {
                local_28 = (float *)(param_9 + 8 + iVar34 * 4);
                iVar7 = iVar34;
                do {
                  fVar3 = 1.0;
                  iVar8 = (int)*local_48;
                  if (iVar28 <= iVar8) {
                    iVar8 = iVar8 - iVar28;
                    fVar3 = -1.0;
                  }
                  fVar3 = (float)(int)*(char *)(iVar8 * iVar34 + local_2c + iVar5) * fVar3 * 0.03125
                  ;
                  iVar31 = iVar32;
                  iVar8 = iVar7;
                  if (3 < iVar25) {
                    iVar26 = ((param_7 - iVar32) - 4U >> 2) + 1;
                    iVar8 = iVar26 * 4 + iVar7;
                    iVar31 = iVar32 + iVar26 * 4;
                    pfVar11 = (float *)(iVar17 + 8 + iVar32 * 4);
                    pfVar9 = local_28;
                    do {
                      iVar26 = iVar26 + -1;
                      pfVar11[-2] = pfVar11[-2] - fVar3 * pfVar9[-2];
                      pfVar11[-1] = pfVar11[-1] - fVar3 * pfVar9[-1];
                      *pfVar11 = *pfVar11 - fVar3 * *pfVar9;
                      pfVar11[1] = pfVar11[1] - fVar3 * pfVar9[1];
                      pfVar11 = pfVar11 + 4;
                      pfVar9 = pfVar9 + 4;
                    } while (iVar26 != 0);
                  }
                  if (iVar31 < param_7) {
                    pfVar11 = (float *)(param_9 + iVar8 * 4);
                    do {
                      iVar31 = iVar31 + 1;
                      fVar4 = *pfVar11;
                      pfVar11 = pfVar11 + 1;
                      *(float *)(iVar17 + -4 + iVar31 * 4) =
                           *(float *)(iVar17 + -4 + iVar31 * 4) - fVar3 * fVar4;
                    } while (iVar31 < param_7);
                  }
                  local_28 = local_28 + -1;
                  local_2c = local_2c + 1;
                  iVar7 = iVar7 + -1;
                } while (local_2c < iVar34);
              }
              iVar7 = 0;
LAB_00589c70:
              if (((float)puVar23[iVar7] <= fVar2) && (-0.5 <= (float)puVar23[iVar7]))
              goto code_r0x00589c92;
              iVar8 = local_78 + -1;
              if (iVar7 < iVar8) {
                piVar12 = local_68 + local_78 + -2;
                puVar13 = puVar23 + iVar8;
                local_28 = (float *)(iVar8 - iVar7);
                do {
                  iVar8 = iVar32;
                  if (3 < iVar25) {
                    do {
                      *(undefined4 *)(piVar12[1] + iVar8 * 4) =
                           *(undefined4 *)(*piVar12 + iVar8 * 4);
                      *(undefined4 *)(piVar12[1] + 4 + iVar8 * 4) =
                           *(undefined4 *)(*piVar12 + 4 + iVar8 * 4);
                      *(undefined4 *)(piVar12[1] + 8 + iVar8 * 4) =
                           *(undefined4 *)(*piVar12 + 8 + iVar8 * 4);
                      *(undefined4 *)(piVar12[1] + 0xc + iVar8 * 4) =
                           *(undefined4 *)(*piVar12 + 0xc + iVar8 * 4);
                      iVar8 = iVar8 + 4;
                    } while (iVar8 < param_7 + -3);
                  }
                  for (; iVar8 < param_7; iVar8 = iVar8 + 1) {
                    *(undefined4 *)(piVar12[1] + iVar8 * 4) = *(undefined4 *)(*piVar12 + iVar8 * 4);
                  }
                  iVar8 = 0;
                  do {
                    *(undefined4 *)
                     (*(int *)(((int)piVar15 - (int)puVar23) + (int)puVar13) + iVar8 * 4) =
                         *(undefined4 *)
                          (*(int *)(((int)piVar15 - (int)local_68) + (int)piVar12) + iVar8 * 4);
                    iVar8 = iVar8 + 1;
                  } while (iVar8 < iVar33);
                  *puVar13 = *(undefined4 *)(((int)puVar23 - (int)local_68) + (int)piVar12);
                  piVar12 = piVar12 + -1;
                  puVar13 = puVar13 + -1;
                  local_28 = (float *)((int)local_28 + -1);
                } while (local_28 != (float *)0x0);
              }
              iVar8 = iVar32;
              if (3 < iVar25) {
                local_24 = iVar32 * 4 + 8;
                puVar13 = (undefined4 *)(local_24 + iVar17);
                iVar25 = ((param_7 - iVar32) - 4U >> 2) + 1;
                iVar8 = iVar32 + iVar25 * 4;
                do {
                  *(undefined4 *)((int)puVar13 + local_68[iVar7] + -iVar17 + -8) = puVar13[-2];
                  *(undefined4 *)((int)puVar13 + local_68[iVar7] + -iVar17 + -4) = puVar13[-1];
                  *(undefined4 *)(local_24 + local_68[iVar7]) = *puVar13;
                  *(undefined4 *)(local_68[iVar7] + (4 - iVar17) + (int)puVar13) = puVar13[1];
                  local_24 = local_24 + 0x10;
                  puVar13 = puVar13 + 4;
                  iVar25 = iVar25 + -1;
                } while (iVar25 != 0);
              }
              for (; iVar8 < param_7; iVar8 = iVar8 + 1) {
                *(undefined4 *)(local_68[iVar7] + iVar8 * 4) = *(undefined4 *)(iVar17 + iVar8 * 4);
              }
              iVar8 = 0;
              do {
                *(undefined4 *)(piVar15[iVar7] + iVar8 * 4) =
                     *(undefined4 *)(piVar14[local_54] + iVar8 * 4);
                iVar8 = iVar8 + 1;
              } while (iVar8 < iVar33);
              *(float *)(piVar15[iVar7] + local_64 * 4) = *local_48;
              puVar23[iVar7] = fVar2;
            }
LAB_00589ca3:
            local_48 = local_48 + 1;
            local_14 = local_14 + -1;
          } while (local_14 != 0);
        } while ((local_64 != 0) && (local_54 = local_54 + 1, local_54 < local_78));
      }
      local_68 = local_44;
      local_44 = piVar27;
      if (0 < local_78) {
        local_14 = local_78;
        piVar27 = piVar14;
        do {
          iVar36 = 0;
          do {
            *(undefined4 *)(*piVar27 + iVar36 * 4) =
                 *(undefined4 *)
                  (*(int *)(((int)piVar15 - (int)piVar14) + (int)piVar27) + iVar36 * 4);
            iVar36 = iVar36 + 1;
          } while (iVar36 < iVar33);
          piVar27 = piVar27 + 1;
          local_14 = local_14 + -1;
        } while (local_14 != 0);
      }
      iVar36 = 0;
      if (3 < local_78) {
        puVar13 = puVar24 + 1;
        puVar10 = puVar23 + 3;
        iVar32 = (local_78 - 4U >> 2) + 1;
        iVar36 = iVar32 * 4;
        do {
          puVar13[-1] = puVar10[-3];
          *puVar13 = *(undefined4 *)(((int)puVar23 - (int)puVar24) + (int)puVar13);
          puVar13[1] = puVar10[-1];
          puVar13[2] = *puVar10;
          puVar13 = puVar13 + 4;
          puVar10 = puVar10 + 4;
          iVar32 = iVar32 + -1;
        } while (iVar32 != 0);
      }
      if (iVar36 < local_78) {
        puVar13 = puVar24 + iVar36;
        iVar36 = local_78 - iVar36;
        do {
          *puVar13 = *(undefined4 *)((int)puVar13 + ((int)puVar23 - (int)puVar24));
          puVar13 = puVar13 + 1;
          iVar36 = iVar36 + -1;
        } while (iVar36 != 0);
      }
      local_64 = local_64 + 1;
    } while (local_64 < iVar33);
  }
  iVar36 = 0;
  if (0 < iVar33) {
    do {
      uVar6 = *(undefined4 *)(*piVar15 + iVar36 * 4);
      *(undefined4 *)(iVar21 + iVar36 * 4) = uVar6;
      FUN_00580ab0(uVar6,param_5[3] + iVar37);
      iVar36 = iVar36 + 1;
    } while (iVar36 < iVar33);
  }
  local_64 = 0;
  if (0 < iVar33) {
    local_20 = 0;
    pfVar16 = pfVar18;
    do {
      fVar2 = 1.0;
      iVar37 = *(int *)(iVar21 + local_64 * 4);
      if (iVar28 <= iVar37) {
        iVar37 = iVar37 - iVar28;
        fVar2 = -1.0;
      }
      iVar36 = 0;
      if (3 < iVar34) {
        iVar17 = iVar37 * iVar34 + 1 + iVar5;
        pfVar20 = pfVar16;
        do {
          pcVar1 = (char *)(iVar17 + -1 + iVar36);
          iVar36 = iVar36 + 4;
          *pfVar20 = (float)(int)*pcVar1 * fVar2 * 0.03125;
          pfVar20[1] = (float)(int)*(char *)(iVar17 + -4 + iVar36) * fVar2 * 0.03125;
          pfVar20[2] = (float)(int)*(char *)(iVar17 + -3 + iVar36) * fVar2 * 0.03125;
          pfVar20[3] = (float)(int)*(char *)(iVar17 + -2 + iVar36) * fVar2 * 0.03125;
          pfVar20 = pfVar20 + 4;
        } while (iVar36 < iVar34 + -3);
      }
      if (iVar36 < iVar34) {
        pfVar20 = pfVar18 + local_20 + iVar36;
        do {
          pcVar1 = (char *)(iVar37 * iVar34 + iVar5 + iVar36);
          iVar36 = iVar36 + 1;
          *pfVar20 = (float)(int)*pcVar1 * fVar2 * 0.03125;
          pfVar20 = pfVar20 + 1;
        } while (iVar36 < iVar34);
      }
      local_20 = local_20 + iVar34;
      local_64 = local_64 + 1;
      pfVar16 = pfVar16 + iVar34;
    } while (local_64 < iVar33);
  }
  iVar33 = 0;
  if (3 < param_7) {
    iVar34 = (param_7 - 4U >> 2) + 1;
    iVar33 = iVar34 * 4;
    pfVar16 = (float *)(param_8 + 4);
    pfVar20 = pfVar18 + 3;
    do {
      iVar34 = iVar34 + -1;
      pfVar16[-1] = pfVar20[-3] + pfVar16[-1];
      *pfVar16 = *(float *)((int)pfVar18 + (-0x10 - param_8) + (int)(pfVar16 + 4)) + *pfVar16;
      pfVar16[1] = pfVar20[-1] + pfVar16[1];
      pfVar16[2] = *pfVar20 + pfVar16[2];
      pfVar16 = pfVar16 + 4;
      pfVar20 = pfVar20 + 4;
    } while (iVar34 != 0);
  }
  if (iVar33 < param_7) {
    iVar34 = param_7 - iVar33;
    pfVar16 = (float *)(param_8 + iVar33 * 4);
    do {
      iVar34 = iVar34 + -1;
      *pfVar16 = *(float *)((int)pfVar16 + ((int)pfVar18 - param_8)) + *pfVar16;
      pfVar16 = pfVar16 + 1;
    } while (iVar34 != 0);
  }
  puVar24 = (undefined4 *)((-iVar35 & 3U) + iVar35);
  iVar33 = param_6;
  puVar23 = puVar24;
  if (0 < param_6) {
    for (; iVar33 != 0; iVar33 = iVar33 + -1) {
      *puVar23 = 0;
      puVar23 = puVar23 + 1;
    }
  }
  FUN_0058d210(pfVar18,param_3,param_2,param_6);
  iVar33 = param_6;
  puVar23 = puVar24;
  if (0 < param_6) {
    for (; iVar33 != 0; iVar33 = iVar33 + -1) {
      *puVar23 = 0;
      puVar23 = puVar23 + 1;
    }
  }
  FUN_0058d380(param_4,param_6,puVar24);
  iVar33 = 0;
  if (3 < param_7) {
    iVar34 = (param_7 - 4U >> 2) + 1;
    iVar33 = iVar34 * 4;
    pfVar16 = (float *)(param_1 + 4);
    pfVar18 = (float *)(iVar19 + 0xc);
    do {
      iVar34 = iVar34 + -1;
      pfVar16[-1] = pfVar16[-1] - pfVar18[-3];
      *pfVar16 = *pfVar16 - *(float *)((iVar19 - param_1) + -0x10 + (int)(pfVar16 + 4));
      pfVar16[1] = pfVar16[1] - pfVar18[-1];
      pfVar16[2] = pfVar16[2] - *pfVar18;
      pfVar16 = pfVar16 + 4;
      pfVar18 = pfVar18 + 4;
    } while (iVar34 != 0);
  }
  if (iVar33 < param_7) {
    param_7 = param_7 - iVar33;
    pfVar16 = (float *)(param_1 + iVar33 * 4);
    do {
      param_7 = param_7 + -1;
      *pfVar16 = *pfVar16 - *(float *)((iVar19 - param_1) + -4 + (int)(pfVar16 + 1));
      pfVar16 = pfVar16 + 1;
    } while (param_7 != 0);
  }
  return;
code_r0x00589c92:
  iVar7 = iVar7 + 1;
  if (local_78 <= iVar7) goto LAB_00589ca3;
  goto LAB_00589c70;
}

