// FUN_005e8e69 at 005e8e69

undefined4 __fastcall FUN_005e8e69(int *param_1)

{
  uint *puVar1;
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
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  uint uVar27;
  undefined4 uVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  float *pfVar32;
  int *piVar33;
  float *pfVar34;
  float *pfVar35;
  float *pfVar36;
  float *pfVar37;
  float *pfVar38;
  int iVar39;
  float *pfVar40;
  int iVar41;
  int local_34;
  int local_30;
  float *local_2c;
  uint local_20;
  int local_1c;
  uint local_18;
  float *local_14;
  uint local_c;
  int local_8;
  
  if ((char)param_1[2] == '\x05') {
    iVar41 = *param_1;
    uVar27 = *(uint *)(iVar41 + 0x68);
    iVar29 = param_1[1];
    if ((((*(uint *)(iVar29 + 0x68) == uVar27 >> 1) ||
         ((*(uint *)(iVar29 + 0x68) == 1 && (uVar27 == 1)))) &&
        ((*(uint *)(iVar29 + 0x6c) == *(uint *)(iVar41 + 0x6c) >> 1 ||
         ((*(uint *)(iVar29 + 0x6c) == 1 && (*(int *)(iVar41 + 0x6c) == 1)))))) &&
       (*(uint *)(iVar29 + 0x70) == *(uint *)(iVar41 + 0x70) >> 1)) {
      if ((1 < uVar27) && ((uVar27 & 1) != 0)) {
        *(uint *)(iVar41 + 0x68) = *(uint *)(iVar41 + 0x68) & 0xfffffffe;
        piVar33 = (int *)(*param_1 + 0x74);
        *piVar33 = *piVar33 - *(int *)(*param_1 + 0x78);
      }
      if (1 < *(uint *)(*param_1 + 0x6c)) {
        puVar1 = (uint *)(*param_1 + 0x6c);
        *puVar1 = *puVar1 & 0xfffffffe;
      }
      if (1 < *(uint *)(*param_1 + 0x70)) {
        puVar1 = (uint *)(*param_1 + 0x70);
        *puVar1 = *puVar1 & 0xfffffffe;
      }
      iVar41 = *(int *)(param_1[1] + 0x68);
      local_14 = (float *)FUN_004eea60(iVar41 << 4);
      if (local_14 == (float *)0x0) {
        local_14 = (float *)0x0;
      }
      else {
        FUN_00418260(local_14,0x10,iVar41,FUN_0068bf5c);
      }
      if (local_14 == (float *)0x0) {
        uVar28 = 0x8007000e;
      }
      else {
        iVar41 = *(int *)(*param_1 + 0x68);
        if (*(int *)(*param_1 + 0x6c) == 1) {
          local_8 = FUN_004eea60(iVar41 << 5);
          if (local_8 == 0) {
            local_8 = 0;
          }
          else {
            FUN_00418260(local_8,0x10,iVar41 << 1,FUN_0068bf5c);
          }
          piVar33 = (int *)(*param_1 + 0x68);
          iVar41 = *piVar33 * 0x10 + local_8;
          local_1c = local_8;
          iVar29 = iVar41;
        }
        else {
          local_8 = FUN_004eea60(iVar41 << 6);
          if (local_8 == 0) {
            local_8 = 0;
          }
          else {
            FUN_00418260(local_8,0x10,iVar41 << 2,FUN_0068bf5c);
          }
          piVar33 = (int *)(*param_1 + 0x68);
          iVar41 = *piVar33;
          iVar29 = iVar41 * 0x10 + local_8;
          local_1c = iVar41 * 0x20 + local_8;
          iVar41 = iVar41 * 0x30 + local_8;
        }
        if (local_8 == 0) {
          uVar28 = 0x8007000e;
        }
        else {
          if (*piVar33 == 1) {
            local_34 = local_8;
            iVar30 = local_1c;
            iVar39 = iVar41;
            local_30 = iVar29;
          }
          else {
            local_34 = local_8 + 0x10;
            local_30 = iVar29 + 0x10;
            iVar30 = local_1c + 0x10;
            iVar39 = iVar41 + 0x10;
          }
          local_18 = 0;
          iVar31 = param_1[1];
          if (*(int *)(iVar31 + 0x70) != 0) {
            do {
              local_c = 0;
              if (*(int *)(iVar31 + 0x6c) != 0) {
                do {
                  iVar31 = local_18 * 2;
                  (**(code **)(*(int *)*param_1 + 4))(local_c * 2,iVar31,local_8);
                  if (iVar29 != local_8) {
                    (**(code **)(*(int *)*param_1 + 4))(local_c * 2,iVar31 + 1,iVar29);
                  }
                  if (local_1c != local_8) {
                    (**(code **)(*(int *)*param_1 + 4))(local_c * 2 + 1,iVar31,local_1c);
                  }
                  if ((iVar41 != iVar29) && (iVar41 != local_1c)) {
                    (**(code **)(*(int *)*param_1 + 4))(local_c * 2 + 1,iVar31 + 1,iVar41);
                  }
                  local_20 = 0;
                  if (*(int *)(param_1[1] + 0x68) != 0) {
                    local_2c = local_14;
                    do {
                      iVar31 = local_20 * 0x20;
                      pfVar34 = (float *)(local_34 + iVar31);
                      pfVar40 = (float *)(local_8 + iVar31);
                      fVar3 = pfVar34[1];
                      fVar4 = pfVar40[1];
                      fVar5 = pfVar34[2];
                      fVar6 = pfVar40[2];
                      fVar7 = pfVar34[3];
                      pfVar2 = (float *)(iVar31 + iVar29);
                      fVar8 = pfVar40[3];
                      fVar9 = pfVar2[1];
                      fVar10 = pfVar2[2];
                      fVar11 = pfVar2[3];
                      pfVar35 = (float *)(local_30 + iVar31);
                      fVar12 = pfVar35[1];
                      fVar13 = pfVar35[2];
                      fVar14 = pfVar35[3];
                      pfVar36 = (float *)(local_1c + iVar31);
                      fVar15 = pfVar36[1];
                      fVar16 = pfVar36[2];
                      fVar17 = pfVar36[3];
                      pfVar37 = (float *)(iVar30 + iVar31);
                      fVar18 = pfVar37[1];
                      fVar19 = pfVar37[2];
                      fVar20 = pfVar37[3];
                      pfVar38 = (float *)(iVar41 + iVar31);
                      fVar21 = pfVar38[1];
                      fVar22 = pfVar38[2];
                      fVar23 = pfVar38[3];
                      pfVar32 = (float *)(iVar31 + iVar39);
                      local_20 = local_20 + 1;
                      fVar24 = pfVar32[1];
                      fVar25 = pfVar32[2];
                      fVar26 = pfVar32[3];
                      *local_2c = (*pfVar34 + *pfVar40 + *pfVar2 + *pfVar35 + *pfVar36 + *pfVar37 +
                                   *pfVar38 + *pfVar32) * 0.125;
                      local_2c[1] = (fVar3 + fVar4 + fVar9 + fVar12 + fVar15 + fVar18 + fVar21 +
                                    fVar24) * 0.125;
                      local_2c[2] = (fVar5 + fVar6 + fVar10 + fVar13 + fVar16 + fVar19 + fVar22 +
                                    fVar25) * 0.125;
                      local_2c[3] = (fVar7 + fVar8 + fVar11 + fVar14 + fVar17 + fVar20 + fVar23 +
                                    fVar26) * 0.125;
                      local_2c = local_2c + 4;
                    } while (local_20 < *(uint *)(param_1[1] + 0x68));
                  }
                  (**(code **)(*(int *)param_1[1] + 8))(local_c,local_18,local_14);
                  local_c = local_c + 1;
                } while (local_c < *(uint *)(param_1[1] + 0x6c));
              }
              local_18 = local_18 + 1;
              iVar31 = param_1[1];
            } while (local_18 < *(uint *)(iVar31 + 0x70));
          }
          FUN_004eead0(local_8);
          uVar28 = 0;
        }
        FUN_004eead0(local_14);
      }
    }
    else {
      uVar28 = 0x80004005;
    }
  }
  else {
    uVar28 = 0x80004005;
  }
  return uVar28;
}

