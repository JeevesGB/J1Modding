// FUN_00587c70 at 00587c70

int FUN_00587c70(float param_1,float param_2,float *param_3)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  float *pfVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  float10 fVar17;
  float10 fVar18;
  char *pcVar19;
  int local_4c;
  int iStack_48;
  float fStack_44;
  float local_3c;
  float local_38;
  float local_28;
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  undefined4 local_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar6 = (int)param_2;
  fVar5 = param_1;
  iVar14 = *(int *)((int)param_1 + 0x44);
  local_4c = 0;
  local_3c = 0.0;
  local_10 = 0x28;
  local_28 = 0.0;
  local_38 = 0.0;
  if (param_2 == 0.0) {
    if (*(int *)((int)param_1 + 0x200) == 0) {
      FUN_00587870(param_3);
      return 0;
    }
    *(undefined4 *)((int)param_1 + 0x90) = 0;
  }
  else {
    while( true ) {
      while( true ) {
        iVar11 = FUN_00580ba0();
        if (iVar11 != 0) {
          param_1 = (float)FUN_00580ba0();
          (*(code *)PTR_FUN_0071bffc)(PTR_PTR_0071bff8,1,&param_1);
          if ((int)param_1 < 0) {
            pcVar19 = "Invalid wideband mode encountered. Corrupted stream?";
            goto LAB_00587fe7;
          }
          param_1 = (float)((int)param_1 + -4);
          if (*(int *)(iVar6 + 4) < *(int *)(iVar6 + 0xc) + *(int *)(iVar6 + 8) * 8 + (int)param_1)
          {
            *(undefined4 *)(iVar6 + 0x14) = 1;
          }
          if (*(int *)(iVar6 + 0x14) == 0) {
            iVar11 = ((uint)param_1 & 7) + *(int *)(iVar6 + 0xc);
            iVar7 = *(int *)(iVar6 + 8) + ((int)param_1 >> 3);
            *(int *)(iVar6 + 8) = iVar7;
            *(int *)(iVar6 + 0xc) = iVar11;
            if (7 < iVar11) {
              *(int *)(iVar6 + 0xc) = iVar11 + -8;
              *(int *)(iVar6 + 8) = iVar7 + 1;
            }
          }
          iVar11 = FUN_00580ba0();
          if (iVar11 != 0) {
            param_1 = (float)FUN_00580ba0();
            (*(code *)PTR_FUN_0071bffc)(PTR_PTR_0071bff8,1,&param_1);
            if ((int)param_1 < 0) {
              pcVar19 = "Invalid wideband mode encountered: corrupted stream?";
              goto LAB_00587fe7;
            }
            param_1 = (float)((int)param_1 + -4);
            if (*(int *)(iVar6 + 4) < *(int *)(iVar6 + 0xc) + *(int *)(iVar6 + 8) * 8 + (int)param_1
               ) {
              *(undefined4 *)(iVar6 + 0x14) = 1;
            }
            if (*(int *)(iVar6 + 0x14) == 0) {
              iVar11 = ((uint)param_1 & 7) + *(int *)(iVar6 + 0xc);
              iVar7 = *(int *)(iVar6 + 8) + ((int)param_1 >> 3);
              *(int *)(iVar6 + 8) = iVar7;
              *(int *)(iVar6 + 0xc) = iVar11;
              if (7 < iVar11) {
                *(int *)(iVar6 + 0xc) = iVar11 + -8;
                *(int *)(iVar6 + 8) = iVar7 + 1;
              }
            }
            iVar11 = FUN_00580ba0();
            if (iVar11 != 0) {
              pcVar19 = "More than to wideband layers found: corrupted stream?";
              goto LAB_00587fe7;
            }
          }
        }
        iVar11 = FUN_00580ba0();
        if (iVar11 == 0xf) {
          return -1;
        }
        if (iVar11 != 0xe) break;
        iVar11 = FUN_0058e240((int)fVar5 + 0x9c,fVar5);
        if (iVar11 != 0) {
          return iVar11;
        }
      }
      if (iVar11 != 0xd) break;
      iVar11 = (**(code **)((int)fVar5 + 0x1e0))(iVar6,fVar5,*(undefined4 *)((int)fVar5 + 0x1e4));
      if (iVar11 != 0) {
        return iVar11;
      }
    }
    if (8 < iVar11) {
      pcVar19 = "Invalid mode encountered: corrupted stream?";
LAB_00587fe7:
      _fwprintf((FILE *)&DAT_00703090,(wchar_t *)"warning: %s\n",pcVar19);
      return -2;
    }
    *(int *)((int)fVar5 + 0x90) = iVar11;
  }
  _memmove(*(void **)((int)fVar5 + 0x48),
           (void *)((int)*(void **)((int)fVar5 + 0x48) + *(int *)((int)fVar5 + 0xc) * 4),
           (*(int *)((int)fVar5 + 0x20) - *(int *)((int)fVar5 + 0xc)) * 4);
  _memmove(*(void **)((int)fVar5 + 0x50),
           (void *)((int)*(void **)((int)fVar5 + 0x50) + *(int *)((int)fVar5 + 0xc) * 4),
           (*(int *)((int)fVar5 + 0x20) - *(int *)((int)fVar5 + 0xc)) * 4);
  iVar11 = *(int *)(*(int *)((int)fVar5 + 0x8c) + *(int *)((int)fVar5 + 0x90) * 4);
  if (iVar11 == 0) {
    iVar14 = (-iVar14 & 3U) + iVar14;
    FUN_0058d170(0x3f6e147b,*(undefined4 *)((int)fVar5 + 0x68),iVar14);
    fVar3 = 0.0;
    iVar6 = *(int *)((int)fVar5 + 0xc);
    if (0 < iVar6) {
      pfVar13 = *(float **)((int)fVar5 + 0x58);
      iVar11 = iVar6;
      do {
        fVar2 = *pfVar13;
        pfVar13 = pfVar13 + 1;
        iVar11 = iVar11 + -1;
        fVar3 = fVar2 * fVar2 + fVar3;
      } while (iVar11 != 0);
    }
    iVar11 = 0;
    param_2 = SQRT(fVar3 / (float)iVar6);
    if (0 < iVar6) {
      do {
        *(undefined4 *)(*(int *)((int)fVar5 + 0x54) + iVar11 * 4) = 0;
        iVar11 = iVar11 + 1;
      } while (iVar11 < *(int *)((int)fVar5 + 0xc));
    }
    FUN_0058acc0(param_2);
    *(undefined4 *)((int)fVar5 + 4) = 1;
    FUN_0058d380(iVar14,*(undefined4 *)((int)fVar5 + 0x1c),*(undefined4 *)((int)fVar5 + 0x6c));
    iVar14 = 1;
    *param_3 = *(float *)((int)fVar5 + 0x3c) * *(float *)((int)fVar5 + 0x40) +
               **(float **)((int)fVar5 + 0x4c);
    if (1 < *(int *)((int)fVar5 + 0xc)) {
      do {
        param_3[iVar14] =
             param_3[iVar14 + -1] * *(float *)((int)fVar5 + 0x3c) +
             *(float *)(*(int *)((int)fVar5 + 0x4c) + iVar14 * 4);
        iVar14 = iVar14 + 1;
      } while (iVar14 < *(int *)((int)fVar5 + 0xc));
    }
    *(float *)((int)fVar5 + 0x40) = param_3[*(int *)((int)fVar5 + 0xc) + -1];
    *(undefined4 *)((int)fVar5 + 8) = 0;
    return 0;
  }
  (**(code **)(iVar11 + 0x14))
            (*(undefined4 *)((int)fVar5 + 0x5c),*(undefined4 *)((int)fVar5 + 0x1c),iVar6);
  if (*(int *)((int)fVar5 + 8) != 0) {
    iVar6 = *(int *)((int)fVar5 + 0x1c);
    fVar17 = (float10)0.0;
    if (0 < iVar6) {
      pfVar13 = *(float **)((int)fVar5 + 0x5c);
      iVar11 = iVar6;
      do {
        iVar11 = iVar11 + -1;
        fVar17 = ABS((float10)*(float *)((*(int *)((int)fVar5 + 0x60) -
                                         (int)*(float **)((int)fVar5 + 0x5c)) + (int)pfVar13) -
                     (float10)*pfVar13) + fVar17;
        pfVar13 = pfVar13 + 1;
      } while (iVar11 != 0);
    }
    iVar11 = 0;
    fVar18 = (float10)1.4426950408889634 * fVar17 * (float10)-0.2;
    fVar17 = ROUND(fVar18);
    fVar18 = (float10)f2xm1(fVar18 - fVar17);
    fVar17 = (float10)fscale((float10)1 + fVar18,fVar17);
    param_1 = (float)(fVar17 * (float10)0.6);
    if (0 < iVar6 * 2) {
      do {
        iVar6 = iVar11 * 4;
        iVar7 = iVar11 * 4;
        iVar11 = iVar11 + 1;
        *(float *)(*(int *)((int)fVar5 + 0x6c) + iVar7) =
             param_1 * *(float *)(*(int *)((int)fVar5 + 0x6c) + iVar6);
      } while (iVar11 < *(int *)((int)fVar5 + 0x1c) * 2);
    }
  }
  if (((*(int *)((int)fVar5 + 4) != 0) || (*(int *)((int)fVar5 + 8) != 0)) &&
     (iVar6 = 0, 0 < *(int *)((int)fVar5 + 0x1c))) {
    do {
      *(undefined4 *)(*(int *)((int)fVar5 + 0x60) + iVar6 * 4) =
           *(undefined4 *)(*(int *)((int)fVar5 + 0x5c) + iVar6 * 4);
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)((int)fVar5 + 0x1c));
  }
  if (**(int **)(*(int *)((int)fVar5 + 0x8c) + *(int *)((int)fVar5 + 0x90) * 4) != -1) {
    local_4c = FUN_00580ba0();
    local_4c = local_4c + *(int *)((int)fVar5 + 0x24);
  }
  if (*(int *)(*(int *)(*(int *)((int)fVar5 + 0x8c) + *(int *)((int)fVar5 + 0x90) * 4) + 4) != 0) {
    param_1 = (float)FUN_00580ba0();
    local_3c = (float)(int)param_1 * 0.066667;
  }
  iVar7 = FUN_00580ba0();
  iVar6 = *(int *)((int)fVar5 + 0x1c);
  iVar11 = iVar6 * 4;
  iVar14 = iVar14 + 4 + (-iVar14 & 3U) + iVar11;
  fVar18 = (float10)1.4426950408889634 * (float10)iVar7 * (float10)0.2857142857142857;
  iStack_1c = iVar14 + iVar6 * -4 + -4;
  fVar17 = ROUND(fVar18);
  iVar14 = iVar14 + 4 + (-iVar14 & 3U) + iVar11;
  iStack_18 = iVar14 + iVar6 * -4 + -4;
  iVar14 = iVar14 + 4 + (-iVar14 & 3U) + iVar11;
  iStack_14 = iVar14 + iVar6 * -4 + -4;
  iVar6 = *(int *)((int)fVar5 + 0x90);
  fVar18 = (float10)f2xm1(fVar18 - fVar17);
  fVar17 = (float10)fscale((float10)1 + fVar18,fVar17);
  param_1 = (float)fVar17;
  bVar16 = false;
  if (iVar6 == 1) {
    iVar11 = FUN_00580ba0();
    iVar6 = *(int *)((int)fVar5 + 0x90);
    bVar16 = iVar6 == 1;
    *(uint *)((int)fVar5 + 0x200) = (uint)(iVar11 == 0xf);
  }
  if (!bVar16 && 0 < iVar6) {
    *(undefined4 *)((int)fVar5 + 0x200) = 0;
  }
  iStack_48 = 0;
  if (0 < *(int *)((int)fVar5 + 0x14)) {
    do {
      iVar11 = *(int *)((int)fVar5 + 0x10) * iStack_48;
      fVar3 = ((float)iStack_48 + 1.0) / (float)*(int *)((int)fVar5 + 0x14);
      iVar6 = iVar11 * 4;
      puVar12 = (undefined4 *)(*(int *)((int)fVar5 + 0x4c) + iVar6);
      pfVar13 = (float *)(*(int *)((int)fVar5 + 0x54) + iVar6);
      iVar6 = 0;
      if (0 < *(int *)((int)fVar5 + 0x1c)) {
        do {
          iVar7 = iVar6 * 4;
          iVar15 = iVar6 * 4;
          iVar6 = iVar6 + 1;
          *(float *)(*(int *)((int)fVar5 + 100) + -4 + iVar6 * 4) =
               fVar3 * *(float *)(*(int *)((int)fVar5 + 0x5c) + iVar15) +
               (1.0 - fVar3) * *(float *)(*(int *)((int)fVar5 + 0x60) + iVar7);
        } while (iVar6 < *(int *)((int)fVar5 + 0x1c));
      }
      FUN_0058cfc0(0x3b03126f);
      iVar6 = 0;
      if (0 < *(int *)((int)fVar5 + 0x1c)) {
        do {
          iVar7 = iVar6 * 4;
          fVar17 = (float10)fcos((float10)*(float *)(*(int *)((int)fVar5 + 100) + iVar6 * 4));
          iVar6 = iVar6 + 1;
          *(float *)(*(int *)((int)fVar5 + 100) + iVar7) = (float)fVar17;
        } while (iVar6 < *(int *)((int)fVar5 + 0x1c));
      }
      FUN_0058cd40(*(undefined4 *)((int)fVar5 + 100),*(undefined4 *)((int)fVar5 + 0x68),
                   *(undefined4 *)((int)fVar5 + 0x1c));
      if (*(int *)((int)fVar5 + 0x94) != 0) {
        iVar6 = *(int *)(*(int *)((int)fVar5 + 0x8c) + *(int *)((int)fVar5 + 0x90) * 4);
        fVar3 = *(float *)(iVar6 + 0x30);
        fVar2 = *(float *)(iVar6 + 0x34);
        FUN_0058d170(fVar3,*(undefined4 *)((int)fVar5 + 0x68),iStack_1c);
        FUN_0058d170(fVar2,*(undefined4 *)((int)fVar5 + 0x68),iStack_18);
        FUN_0058d170((1.0 - (1.0 - fVar3 * 0.9) / (1.0 - fVar2 * 0.9)) * 1.1111112,
                     *(undefined4 *)((int)fVar5 + 0x68),iStack_14);
      }
      fVar3 = 1.0;
      *(undefined4 *)(*(int *)((int)fVar5 + 0x70) + iStack_48 * 4) = 0;
      iVar6 = 0;
      if (-1 < *(int *)((int)fVar5 + 0x1c)) {
        do {
          iVar7 = iVar6 * 4;
          pfVar9 = (float *)(*(int *)((int)fVar5 + 0x70) + iStack_48 * 4);
          iVar6 = iVar6 + 1;
          *pfVar9 = fVar3 * *(float *)(*(int *)((int)fVar5 + 0x68) + iVar7) + *pfVar9;
          fVar3 = -fVar3;
        } while (iVar6 <= *(int *)((int)fVar5 + 0x1c));
      }
      iVar6 = 0;
      if (0 < *(int *)((int)fVar5 + 0x10)) {
        do {
          pfVar13[iVar6] = 0.0;
          iVar6 = iVar6 + 1;
        } while (iVar6 < *(int *)((int)fVar5 + 0x10));
      }
      piVar1 = (int *)(*(int *)((int)fVar5 + 0x8c) + *(int *)((int)fVar5 + 0x90) * 4);
      piVar4 = (int *)*piVar1;
      if (piVar4[7] == 0) {
        iVar14 = FUN_0058aca0();
        return iVar14;
      }
      iVar6 = *piVar4;
      if (iVar6 == -1) {
        iVar7 = *(int *)((int)fVar5 + 0x24);
        iVar15 = *(int *)((int)fVar5 + 0x28);
      }
      else {
        iVar7 = local_4c;
        iVar15 = local_4c;
        if (iVar6 != 0) {
          iVar7 = (local_4c - iVar6) + 1;
          if (iVar7 < *(int *)((int)fVar5 + 0x24)) {
            iVar7 = *(int *)((int)fVar5 + 0x24);
          }
          iVar15 = local_4c + iVar6;
          if (*(int *)((int)fVar5 + 0x28) < local_4c + iVar6) {
            iVar15 = *(int *)((int)fVar5 + 0x28);
          }
        }
      }
      iVar6 = *piVar1;
      (**(code **)(iVar6 + 0x1c))
                (pfVar13,iVar7,iVar15,local_3c,*(undefined4 *)(iVar6 + 0x20),
                 *(undefined4 *)((int)fVar5 + 0x10),&uStack_20,&fStack_c,param_2,iVar14,
                 *(undefined4 *)((int)fVar5 + 8),iVar11,*(undefined4 *)((int)fVar5 + 0x78));
      if ((*(int *)((int)fVar5 + 8) != 0) && (param_1 < *(float *)((int)fVar5 + 0x30))) {
        fVar3 = *(float *)((int)fVar5 + 0x30);
        iVar6 = 0;
        if (0 < *(int *)((int)fVar5 + 0x10)) {
          do {
            iVar11 = iVar6 + 1;
            pfVar13[iVar6] = (param_1 / (fVar3 + 1.0)) * pfVar13[iVar6];
            iVar6 = iVar11;
          } while (iVar11 < *(int *)((int)fVar5 + 0x10));
        }
      }
      if (fStack_c <= 0.0) {
        fVar3 = ABS(fStack_8) - fStack_c * 0.5;
      }
      else {
        fVar3 = ABS(fStack_8) + fStack_c;
      }
      if (fStack_4 <= 0.0) {
        fVar3 = fVar3 - fStack_c * 0.5;
      }
      else {
        fVar3 = fVar3 + fStack_4;
      }
      local_38 = local_38 + fVar3;
      if (local_28 < fVar3) {
        local_10 = uStack_20;
        local_28 = fVar3;
      }
      iVar6 = *(int *)((int)fVar5 + 0x58) + *(int *)((int)fVar5 + 0x10) * iStack_48 * 4;
      iVar11 = 0;
      if (0 < *(int *)((int)fVar5 + 0x10)) {
        do {
          *(undefined4 *)(iVar6 + iVar11 * 4) = 0;
          iVar11 = iVar11 + 1;
        } while (iVar11 < *(int *)((int)fVar5 + 0x10));
      }
      iVar11 = *(int *)(*(int *)(*(int *)((int)fVar5 + 0x8c) + *(int *)((int)fVar5 + 0x90) * 4) + 8)
      ;
      if (iVar11 == 3) {
        iVar11 = FUN_00580ba0();
        fVar17 = ROUND((float10)1.4426950408889634 * (float10)*(float *)(&DAT_0071c320 + iVar11 * 4)
                      );
        fVar18 = (float10)f2xm1((float10)1.4426950408889634 *
                                (float10)*(float *)(&DAT_0071c320 + iVar11 * 4) - fVar17);
        fVar17 = (float10)fscale((float10)1 + fVar18,fVar17);
        fStack_44 = (float)(fVar17 * (float10)param_1);
      }
      else if (iVar11 == 1) {
        iVar11 = FUN_00580ba0();
        fVar17 = ROUND((float10)1.4426950408889634 * (float10)*(float *)(&DAT_0071c340 + iVar11 * 4)
                      );
        fVar18 = (float10)f2xm1((float10)1.4426950408889634 *
                                (float10)*(float *)(&DAT_0071c340 + iVar11 * 4) - fVar17);
        fVar17 = (float10)fscale((float10)1 + fVar18,fVar17);
        fStack_44 = (float)(fVar17 * (float10)param_1);
      }
      else {
        fStack_44 = param_1;
      }
      iVar11 = *(int *)(*(int *)((int)fVar5 + 0x8c) + *(int *)((int)fVar5 + 0x90) * 4);
      if (*(int *)(iVar11 + 0x28) == 0) {
        iVar14 = FUN_0058aca0();
        return iVar14;
      }
      (**(code **)(iVar11 + 0x28))
                (iVar6,*(undefined4 *)(iVar11 + 0x2c),*(undefined4 *)((int)fVar5 + 0x10),param_2,
                 iVar14);
      iVar11 = 0;
      if (0 < *(int *)((int)fVar5 + 0x10)) {
        do {
          iVar11 = iVar11 + 1;
          *(float *)(iVar6 + -4 + iVar11 * 4) = fStack_44 * *(float *)(iVar6 + -4 + iVar11 * 4);
        } while (iVar11 < *(int *)((int)fVar5 + 0x10));
      }
      if (*(int *)((int)fVar5 + 0x90) == 1) {
        iVar11 = 0;
        if (0 < *(int *)((int)fVar5 + 0x10)) {
          do {
            pfVar13[iVar11] = 0.0;
            iVar11 = iVar11 + 1;
          } while (iVar11 < *(int *)((int)fVar5 + 0x10));
        }
        if (*(int *)((int)fVar5 + 0x1fc) < *(int *)((int)fVar5 + 0x10)) {
          do {
            if (-1 < *(int *)((int)fVar5 + 0x1fc)) {
              pfVar13[*(int *)((int)fVar5 + 0x1fc)] = SQRT((float)local_4c);
            }
            *(int *)((int)fVar5 + 0x1fc) = *(int *)((int)fVar5 + 0x1fc) + local_4c;
          } while (*(int *)((int)fVar5 + 0x1fc) < *(int *)((int)fVar5 + 0x10));
        }
        *(int *)((int)fVar5 + 0x1fc) = *(int *)((int)fVar5 + 0x1fc) - *(int *)((int)fVar5 + 0x10);
        fVar3 = (local_3c - 0.6) + (local_3c - 0.6) + 0.5;
        if (0.0 <= fVar3) {
          if (1.0 < fVar3) {
            fVar3 = 1.0;
          }
        }
        else {
          fVar3 = 0.0;
        }
        iVar11 = 0;
        if (0 < *(int *)((int)fVar5 + 0x10)) {
          iVar6 = iVar6 - (int)pfVar13;
          pfVar9 = pfVar13;
          do {
            fVar2 = *pfVar9;
            iVar11 = iVar11 + 1;
            pfVar8 = pfVar9 + 1;
            *pfVar9 = (1.0 - fVar3) * *(float *)(iVar6 + -4 + (int)pfVar8) +
                      (fVar3 * (*(float *)(iVar6 + -4 + (int)pfVar8) * 0.5 +
                               (*(float *)((int)fVar5 + 0x1f0) * 0.6 + *pfVar9 * 0.8) * param_1) -
                      fVar3 * *(float *)((int)fVar5 + 500) * 0.5);
            *(float *)((int)fVar5 + 0x1f0) = fVar2;
            *(undefined4 *)((int)fVar5 + 500) = *(undefined4 *)(iVar6 + -4 + (int)pfVar8);
            fVar2 = *(float *)((int)fVar5 + 0x1f8) * 0.95 + *pfVar9 * 0.05;
            *(float *)((int)fVar5 + 0x1f8) = fVar2;
            *pfVar9 = *pfVar9 - fVar2;
            pfVar9 = pfVar8;
          } while (iVar11 < *(int *)((int)fVar5 + 0x10));
        }
      }
      else if (0 < *(int *)((int)fVar5 + 0x10)) {
        iVar11 = 0;
        pfVar9 = pfVar13;
        do {
          iVar11 = iVar11 + 1;
          *pfVar9 = *(float *)((int)pfVar9 + (iVar6 - (int)pfVar13)) + *pfVar9;
          pfVar9 = pfVar9 + 1;
        } while (iVar11 < *(int *)((int)fVar5 + 0x10));
      }
      if (*(int *)(*(int *)(*(int *)((int)fVar5 + 0x8c) + *(int *)((int)fVar5 + 0x90) * 4) + 0xc) !=
          0) {
        iVar6 = *(int *)((int)fVar5 + 0x10);
        iVar11 = (-iVar14 & 3U) + iVar6 * 4 + iVar14;
        iVar15 = iVar11 + iVar6 * -4;
        iVar7 = 0;
        if (0 < iVar6) {
          do {
            *(undefined4 *)(iVar15 + iVar7 * 4) = 0;
            iVar7 = iVar7 + 1;
          } while (iVar7 < *(int *)((int)fVar5 + 0x10));
        }
        iVar6 = *(int *)(*(int *)((int)fVar5 + 0x8c) + *(int *)((int)fVar5 + 0x90) * 4);
        (**(code **)(iVar6 + 0x28))
                  (iVar15,*(undefined4 *)(iVar6 + 0x2c),*(undefined4 *)((int)fVar5 + 0x10),param_2,
                   iVar11);
        iVar6 = 0;
        if (0 < *(int *)((int)fVar5 + 0x10)) {
          do {
            iVar11 = iVar6 * 4;
            iVar6 = iVar6 + 1;
            *(float *)(iVar15 + -4 + iVar6 * 4) =
                 *(float *)(iVar15 + iVar11) * fStack_44 * 0.45454547;
          } while (iVar6 < *(int *)((int)fVar5 + 0x10));
        }
        iVar6 = 0;
        if (0 < *(int *)((int)fVar5 + 0x10)) {
          pfVar9 = pfVar13;
          do {
            iVar6 = iVar6 + 1;
            *pfVar9 = *(float *)((iVar15 - (int)pfVar13) + (int)pfVar9) + *pfVar9;
            pfVar9 = pfVar9 + 1;
          } while (iVar6 < *(int *)((int)fVar5 + 0x10));
        }
      }
      iVar6 = 0;
      if (0 < *(int *)((int)fVar5 + 0x10)) {
        puVar10 = puVar12;
        do {
          *puVar10 = *(undefined4 *)(((int)pfVar13 - (int)puVar12) + (int)puVar10);
          iVar6 = iVar6 + 1;
          puVar10 = puVar10 + 1;
        } while (iVar6 < *(int *)((int)fVar5 + 0x10));
      }
      if (*(int *)((int)fVar5 + 0x94) == 0) {
LAB_005888a8:
        iVar6 = 0;
        if (0 < *(int *)((int)fVar5 + 0x1c)) {
          do {
            iVar11 = *(int *)((int)fVar5 + 0x1c) + iVar6;
            iVar6 = iVar6 + 1;
            *(undefined4 *)(*(int *)((int)fVar5 + 0x6c) + iVar11 * 4) = 0;
          } while (iVar6 < *(int *)((int)fVar5 + 0x1c));
        }
        FUN_0058d380(*(undefined4 *)((int)fVar5 + 0x68),*(undefined4 *)((int)fVar5 + 0x1c),
                     *(undefined4 *)((int)fVar5 + 0x6c));
      }
      else {
        iVar6 = *(int *)(*(int *)((int)fVar5 + 0x8c) + *(int *)((int)fVar5 + 0x90) * 4);
        if (0.0 < *(float *)(iVar6 + 0x38)) {
          FUN_0058dad0(puVar12,*(undefined4 *)((int)fVar5 + 0x10),uStack_20,
                       *(undefined4 *)(iVar6 + 0x38));
        }
        if (*(int *)((int)fVar5 + 0x94) == 0) goto LAB_005888a8;
        FUN_0058d210(puVar12,iStack_18,iStack_1c,*(undefined4 *)((int)fVar5 + 0x1c));
        FUN_0058d210(puVar12,iStack_14,*(undefined4 *)((int)fVar5 + 0x68),
                     *(undefined4 *)((int)fVar5 + 0x1c));
      }
      iStack_48 = iStack_48 + 1;
    } while (iStack_48 < *(int *)((int)fVar5 + 0x14));
  }
  iVar14 = 1;
  *param_3 = *(float *)((int)fVar5 + 0x3c) * *(float *)((int)fVar5 + 0x40) +
             **(float **)((int)fVar5 + 0x4c);
  if (1 < *(int *)((int)fVar5 + 0xc)) {
    do {
      param_3[iVar14] =
           param_3[iVar14 + -1] * *(float *)((int)fVar5 + 0x3c) +
           *(float *)(*(int *)((int)fVar5 + 0x4c) + iVar14 * 4);
      iVar14 = iVar14 + 1;
    } while (iVar14 < *(int *)((int)fVar5 + 0xc));
  }
  iVar14 = 0;
  *(float *)((int)fVar5 + 0x40) = param_3[*(int *)((int)fVar5 + 0xc) + -1];
  if (0 < *(int *)((int)fVar5 + 0x1c)) {
    do {
      *(undefined4 *)(*(int *)((int)fVar5 + 0x60) + iVar14 * 4) =
           *(undefined4 *)(*(int *)((int)fVar5 + 0x5c) + iVar14 * 4);
      iVar14 = iVar14 + 1;
    } while (iVar14 < *(int *)((int)fVar5 + 0x1c));
  }
  *(undefined4 *)((int)fVar5 + 4) = 0;
  *(undefined4 *)((int)fVar5 + 8) = 0;
  *(float *)((int)fVar5 + 0x78) = local_38 * 0.25;
  *(undefined4 *)((int)fVar5 + 0x74) = local_10;
  *(float *)((int)fVar5 + 0x7c + *(int *)((int)fVar5 + 0x88) * 4) = local_38 * 0.25;
  *(int *)((int)fVar5 + 0x88) = *(int *)((int)fVar5 + 0x88) + 1;
  if (2 < *(int *)((int)fVar5 + 0x88)) {
    *(undefined4 *)((int)fVar5 + 0x88) = 0;
  }
  *(float *)((int)fVar5 + 0x30) = param_1;
  return 0;
}

