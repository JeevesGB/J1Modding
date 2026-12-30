// FUN_005e935d at 005e935d

undefined4 __fastcall FUN_005e935d(int *param_1)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int *piVar26;
  float *pfVar27;
  int *piVar28;
  float *pfVar29;
  undefined4 uVar30;
  int iVar31;
  int iVar32;
  uint local_34;
  int local_30;
  float *local_2c;
  int local_24;
  uint local_20;
  int local_1c;
  int local_14;
  int local_10;
  float *local_c;
  
  local_c = (float *)0x0;
  local_14 = 0;
  uVar21 = param_1[2];
  if ((char)uVar21 != '\x03') {
    return 0x80004005;
  }
  if ((*(int *)(param_1[1] + 0x70) != 1) || (*(int *)(*param_1 + 0x70) != 1)) {
    return 0x80004005;
  }
  iVar24 = FUN_005e9271(~(uVar21 >> 0x10) & 1);
  iVar25 = FUN_005e9271(~(uVar21 >> 0x11) & 1);
  if ((iVar24 != 0) && (iVar25 != 0)) {
    iVar31 = *(int *)(param_1[1] + 0x68);
    local_c = (float *)FUN_004eea60(iVar31 << 4);
    if (local_c == (float *)0x0) {
      local_c = (float *)0x0;
    }
    else {
      FUN_00418260(local_c,0x10,iVar31,FUN_0068bf5c);
    }
    if (local_c != (float *)0x0) {
      iVar31 = *(int *)(*param_1 + 0x68);
      local_14 = FUN_004eea60(iVar31 << 5);
      if (local_14 == 0) {
        local_14 = 0;
      }
      else {
        FUN_00418260(local_14,0x10,iVar31 << 1,FUN_0068bf5c);
      }
      if (local_14 != 0) {
        local_20 = 0;
        local_30 = -1;
        local_1c = -1;
        iVar31 = *(int *)(*param_1 + 0x68) * 0x10 + local_14;
        local_24 = local_14;
        if (*(int *)(param_1[1] + 0x6c) != 0) {
          piVar28 = (int *)(iVar25 + 8);
          local_10 = iVar31;
          do {
            iVar23 = local_1c;
            iVar22 = piVar28[-2];
            local_34 = 0;
            iVar32 = iVar31;
            if (iVar22 != local_30) {
              if (iVar22 == local_1c) {
                local_1c = -1;
                local_30 = iVar23;
                local_10 = local_24;
                iVar32 = local_24;
                local_24 = iVar31;
              }
              else {
                (**(code **)(*(int *)*param_1 + 4))(iVar22,0,local_24);
                local_30 = iVar22;
              }
            }
            iVar31 = *piVar28;
            if (iVar31 != local_1c) {
              (**(code **)(*(int *)*param_1 + 4))(iVar31,0,iVar32);
              local_1c = iVar31;
            }
            iVar31 = iVar32;
            if (*(int *)(param_1[1] + 0x68) != 0) {
              piVar26 = (int *)(iVar24 + 8);
              local_2c = local_c;
              do {
                fVar3 = (float)piVar26[1];
                pfVar1 = (float *)(*piVar26 * 0x10 + iVar32);
                fVar4 = pfVar1[1];
                fVar5 = pfVar1[2];
                fVar6 = pfVar1[3];
                fVar7 = (float)piVar26[-1];
                pfVar2 = (float *)(piVar26[-2] * 0x10 + iVar32);
                pfVar27 = (float *)(*piVar26 * 0x10 + local_24);
                fVar8 = pfVar2[1];
                pfVar29 = (float *)(piVar26[-2] * 0x10 + local_24);
                fVar9 = pfVar2[2];
                fVar10 = pfVar2[3];
                fVar11 = (float)piVar28[1];
                fVar12 = (float)piVar26[1];
                fVar13 = pfVar27[1];
                fVar14 = pfVar27[2];
                fVar15 = pfVar27[3];
                fVar16 = (float)piVar26[-1];
                fVar17 = pfVar29[1];
                fVar18 = pfVar29[2];
                fVar19 = pfVar29[3];
                piVar26 = piVar26 + 4;
                local_34 = local_34 + 1;
                fVar20 = (float)piVar28[-1];
                *local_2c = (fVar16 * *pfVar29 + fVar12 * *pfVar27) * fVar20 +
                            (fVar7 * *pfVar2 + fVar3 * *pfVar1) * fVar11;
                local_2c[1] = (fVar16 * fVar17 + fVar12 * fVar13) * fVar20 +
                              (fVar7 * fVar8 + fVar3 * fVar4) * fVar11;
                local_2c[2] = (fVar16 * fVar18 + fVar12 * fVar14) * fVar20 +
                              (fVar7 * fVar9 + fVar3 * fVar5) * fVar11;
                local_2c[3] = (fVar12 * fVar15 + fVar16 * fVar19) * fVar20 +
                              (fVar3 * fVar6 + fVar7 * fVar10) * fVar11;
                iVar32 = local_10;
                iVar31 = local_10;
                local_2c = local_2c + 4;
              } while (local_34 < *(uint *)(param_1[1] + 0x68));
            }
            (**(code **)(*(int *)param_1[1] + 8))(local_20,0,local_c);
            piVar28 = piVar28 + 4;
            local_20 = local_20 + 1;
          } while (local_20 < *(uint *)(param_1[1] + 0x6c));
        }
        uVar30 = 0;
        goto LAB_005e96ce;
      }
    }
  }
  uVar30 = 0x8007000e;
LAB_005e96ce:
  FUN_004eead0(iVar24);
  FUN_004eead0(iVar25);
  FUN_004eead0(local_c);
  FUN_004eead0(local_14);
  return uVar30;
}

