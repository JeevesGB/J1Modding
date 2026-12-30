// FUN_00456c00 at 00456c00

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00456c00(int param_1)

{
  int iVar1;
  short *psVar2;
  float fVar3;
  undefined2 *puVar4;
  short sVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  short *psVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  bool bVar14;
  float local_98;
  float local_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  undefined4 uStack_70;
  float local_6c;
  float local_68;
  undefined2 *local_64;
  undefined2 *puStack_60;
  float local_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  undefined1 auStack_34 [16];
  short asStack_24 [15];
  undefined2 uStack_6;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  iVar1 = *(int *)(*(int *)(SUB_0075dc74 + 0x34) + 0x10);
  FUN_004094b0();
  FUN_00516210();
  if ((9 < DAT_0075df70) && (DAT_0075df70 < 0xc)) {
    FUN_00516ca0();
    local_68 = local_94 * 0.5;
    local_6c = local_98 * 0.5;
    iVar6 = (**(code **)(**(int **)(param_1 + 0x48) + 8))
                      (-(uint)((DAT_0075ec30 - DAT_0075ec2c & 0xfffffffe) != 0) & DAT_0075ec2c);
    fVar3 = (float)iVar6;
    if (iVar6 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    local_6c = local_6c - fVar3 * 0.5;
    FUN_00518050(DAT_0075ec2c,0xffffff00,0);
  }
  if ((iVar1 != 0) &&
     ((((0.0 < *(float *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x74) + 100) ||
        (DAT_0075df7c != 0)) && ((*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) & 0xfffffffcU) != 0))
      && (iVar6 = **(int **)(iVar1 + 8), iVar6 != 0)))) {
    do {
      if (((*(int *)(iVar6 + 8) == 2) || (*(int *)(iVar6 + 8) == 1)) &&
         (*(int *)(iVar6 + 0x4e8) == 0)) {
        iVar8 = *(int *)(SUB_0075dc74 + 0x34);
        bVar14 = *(int *)(*(int *)(*(int *)**(undefined4 **)(iVar8 + 0xc) + 0xc) + 8) != iVar6;
        fStack_80 = 0.0;
        if ((DAT_0075df7c == 0) || (bVar14)) {
          iVar11 = *(int *)(iVar6 + 0x168);
          fStack_7c = *(float *)(iVar11 + 0x138) * 100.0;
          uStack_70 = *(undefined4 *)(iVar11 + 0x144);
          fStack_74 = *(float *)(iVar11 + 0x140) * 100.0;
          fStack_78 = *(float *)(iVar11 + 0x13c) * 100.0 + _DAT_00724390;
          pfVar7 = (float *)(**(code **)(*(int *)**(undefined4 **)
                                                   (*(int *)**(undefined4 **)(iVar8 + 0xc) + 0xc) +
                                        0x5c))(auStack_34,&fStack_7c,
                                               *(undefined4 *)
                                                (*(int *)**(undefined4 **)(iVar8 + 0xc) + 0x14));
          fStack_90 = *pfVar7;
          fStack_8c = pfVar7[1];
          fStack_88 = pfVar7[2];
          fStack_80 = fStack_88 / _DAT_00724394;
        }
        else {
          FUN_00516ca0();
          fStack_88 = 10.0;
          fStack_90 = (fStack_3c + fStack_4c) * 0.5;
          fStack_8c = fStack_38 * 0.84 + fStack_48 * 0.16;
        }
        if ((DAT_0075df7c == 0) || (bVar14)) {
          FUN_0042e4f0(0);
          if ((fStack_88 < _DAT_00724394) && (0.0 < fStack_88)) {
            fStack_80 = 1.0 - fStack_80;
            goto LAB_00456ee3;
          }
        }
        else {
          fStack_80 = 1.0;
LAB_00456ee3:
          FUN_0042e4f0(fStack_80);
        }
        if (local_64 != puStack_60) {
          *local_64 = 0;
          puStack_60 = local_64;
        }
        if (*(int *)(*(int *)(iVar6 + 0x494) + 0x14) != 0) {
          psVar2 = *(short **)(*(int *)(iVar6 + 0x494) + 0x14);
          sVar5 = *psVar2;
          psVar9 = asStack_24;
          if (sVar5 != 0) {
            iVar8 = 0xf;
            do {
              if (iVar8 == 0) break;
              *psVar9 = sVar5;
              sVar5 = *(short *)((int)psVar9 + (int)psVar2 + (2 - (int)asStack_24));
              psVar9 = psVar9 + 1;
              iVar8 = iVar8 + -1;
            } while (sVar5 != 0);
          }
          *psVar9 = 0;
          uStack_6 = 0;
          FUN_0042e410();
          if (*(int *)(iVar6 + 0x4ec) != 0) {
            FUN_0042e410();
          }
          puVar4 = local_64;
          iVar8 = (**(code **)(**(int **)(param_1 + 0x48) + 8))
                            (-(uint)(((int)puStack_60 - (int)local_64 & 0xfffffffeU) != 0) &
                             (uint)local_64);
          fVar3 = (float)iVar8;
          if (iVar8 < 0) {
            fVar3 = fVar3 + 4.2949673e+09;
          }
          fStack_44 = fStack_90 - fVar3 * 0.5;
          fStack_40 = fStack_8c;
          FUN_00518050(puVar4,0xffffff00,0);
          if ((DAT_0075df6c != 0) && (DAT_0075e024 != (int *)0x0)) {
            iVar8 = DAT_007691b4 - DAT_007691b0 >> 0x1f;
            iVar11 = (DAT_007691b4 - DAT_007691b0) / 0x208 + iVar8;
            uVar13 = 0;
            if (iVar11 != iVar8) {
              piVar12 = (int *)(DAT_007691b0 + 0xf0);
              if (iVar11 != iVar8) goto LAB_00457049;
              iVar10 = 0;
              while (iVar10 != iVar6) {
                uVar13 = uVar13 + 1;
                piVar12 = piVar12 + 0x82;
                if ((uint)(iVar11 - iVar8) <= uVar13) break;
LAB_00457049:
                iVar10 = *piVar12;
              }
            }
            if ((uVar13 != iVar11 - iVar8) && (iVar8 = FUN_004ea010(), iVar8 != -1)) {
              iVar10 = FUN_0055be40(iVar8);
              iVar11 = DAT_00727d68;
              if (iVar10 == 0) {
                iVar11 = FUN_0055b6d0(iVar8);
                if ((iVar11 == 0) || (*(int *)(iVar11 + 4) == 0)) goto LAB_0045714e;
                iVar8 = (**(code **)(*DAT_0075e024 + 0x2c))(iVar8);
                iVar11 = DAT_00727d6c;
                if (iVar8 == 0) {
                  iVar11 = DAT_00727d64;
                }
              }
              if (iVar11 != 0) {
                local_54 = fVar3 * 0.5 + fStack_90 + 5.0 + 25.0;
                fStack_50 = (fStack_8c - 25.0) + 25.0;
                FUN_00517850(iVar11,0xffffff00,0xffffff00,0xffffff00,0xffffff00,0,0);
              }
            }
          }
        }
      }
LAB_0045714e:
      if ((*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) & 0xfffffffcU) == 0) break;
      iVar8 = 0;
      piVar12 = *(int **)(iVar1 + 8);
      while( true ) {
        if (piVar12 == *(int **)(iVar1 + 0xc)) goto LAB_004571a3;
        iVar8 = iVar8 + 1;
        if (iVar6 == *piVar12) break;
        piVar12 = piVar12 + 1;
      }
      if ((*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2 <= iVar8) ||
         (iVar6 = (*(int **)(iVar1 + 8))[iVar8], iVar6 == 0)) break;
    } while( true );
  }
LAB_004571a3:
  FUN_005166b0(*(undefined4 *)(param_1 + 0x44));
  if (local_68 != 0.0) {
    FUN_0059ade0();
  }
  return;
}

