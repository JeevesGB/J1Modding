// FUN_005e96ff at 005e96ff

undefined4 __fastcall FUN_005e96ff(int *param_1)

{
  float *pfVar1;
  float fVar2;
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
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  uint uVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  int *piVar47;
  float *pfVar48;
  float *pfVar49;
  float *pfVar50;
  float *pfVar51;
  int iVar52;
  int iVar53;
  float *pfVar54;
  float *pfVar55;
  float *pfVar56;
  undefined4 uVar57;
  int *piVar58;
  uint local_48;
  float *local_3c;
  int local_38;
  int local_30;
  int local_2c;
  int local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;
  float *local_10;
  undefined4 *local_c;
  
  local_10 = (float *)0x0;
  local_28 = 0;
  uVar40 = param_1[2];
  if ((char)uVar40 != '\x03') {
    return 0x80004005;
  }
  iVar43 = FUN_005e9271(~(uVar40 >> 0x10) & 1);
  iVar44 = FUN_005e9271(~(uVar40 >> 0x11) & 1);
  iVar45 = FUN_005e9271(~(uVar40 >> 0x12) & 1);
  if (((iVar43 != 0) && (iVar44 != 0)) && (iVar45 != 0)) {
    iVar52 = *(int *)(param_1[1] + 0x68);
    local_10 = (float *)FUN_004eea60(iVar52 << 4);
    if (local_10 == (float *)0x0) {
      local_10 = (float *)0x0;
    }
    else {
      FUN_00418260(local_10,0x10,iVar52,FUN_0068bf5c);
    }
    if (local_10 != (float *)0x0) {
      iVar52 = *(int *)(*param_1 + 0x68);
      local_28 = FUN_004eea60(iVar52 << 6);
      if (local_28 == 0) {
        local_28 = 0;
      }
      else {
        FUN_00418260(local_28,0x10,iVar52 << 2,FUN_0068bf5c);
      }
      if (local_28 != 0) {
        iVar52 = *(int *)(*param_1 + 0x68);
        local_24 = 0;
        local_18 = iVar52 * 0x10 + local_28;
        iVar46 = param_1[1];
        local_2c = iVar52 * 0x20 + local_28;
        iVar52 = iVar52 * 0x30 + local_28;
        local_38 = local_28;
        if (*(int *)(iVar46 + 0x70) != 0) {
          local_c = (undefined4 *)(iVar45 + 8);
          local_30 = iVar52;
          do {
            local_20 = 0;
            local_1c = -1;
            local_14 = -1;
            if (*(int *)(iVar46 + 0x6c) != 0) {
              piVar58 = (int *)(iVar44 + 8);
              do {
                iVar42 = local_14;
                iVar41 = local_18;
                iVar46 = piVar58[-2];
                local_48 = 0;
                iVar53 = iVar52;
                if (iVar46 != local_1c) {
                  if (iVar46 == local_14) {
                    local_14 = -1;
                    local_1c = iVar42;
                    local_18 = local_38;
                    local_38 = iVar41;
                    local_30 = local_2c;
                    iVar53 = local_2c;
                    local_2c = iVar52;
                  }
                  else {
                    (**(code **)(*(int *)*param_1 + 4))(iVar46,local_c[-2],local_38);
                    (**(code **)(*(int *)*param_1 + 4))(iVar46,*local_c,local_2c);
                    local_1c = iVar46;
                  }
                }
                iVar52 = *piVar58;
                if (iVar52 != local_14) {
                  (**(code **)(*(int *)*param_1 + 4))(iVar52,local_c[-2],local_18);
                  (**(code **)(*(int *)*param_1 + 4))(iVar52,*local_c,iVar53);
                  local_14 = iVar52;
                }
                iVar52 = iVar53;
                if (*(int *)(param_1[1] + 0x68) != 0) {
                  piVar47 = (int *)(iVar43 + 8);
                  local_3c = local_10;
                  do {
                    fVar2 = (float)piVar47[1];
                    pfVar1 = (float *)(*piVar47 * 0x10 + local_30);
                    fVar3 = pfVar1[1];
                    fVar4 = pfVar1[2];
                    fVar5 = pfVar1[3];
                    fVar6 = (float)piVar47[-1];
                    iVar52 = piVar47[-2] * 0x10;
                    pfVar49 = (float *)(local_30 + iVar52);
                    fVar7 = pfVar49[1];
                    fVar8 = pfVar49[2];
                    fVar9 = pfVar49[3];
                    pfVar54 = (float *)(*piVar47 * 0x10 + local_2c);
                    pfVar50 = (float *)(local_2c + iVar52);
                    fVar10 = (float)piVar58[1];
                    fVar11 = (float)piVar47[1];
                    fVar12 = pfVar54[1];
                    fVar13 = pfVar54[2];
                    fVar14 = pfVar54[3];
                    fVar15 = (float)piVar47[-1];
                    fVar16 = pfVar50[1];
                    fVar17 = pfVar50[2];
                    fVar18 = pfVar50[3];
                    fVar19 = (float)piVar58[-1];
                    fVar20 = (float)local_c[1];
                    pfVar55 = (float *)(local_18 + *piVar47 * 0x10);
                    fVar21 = (float)piVar47[1];
                    fVar22 = pfVar55[1];
                    fVar23 = pfVar55[2];
                    fVar24 = pfVar55[3];
                    fVar25 = (float)piVar47[-1];
                    pfVar56 = (float *)(local_18 + iVar52);
                    fVar26 = pfVar56[1];
                    fVar27 = pfVar56[2];
                    fVar28 = pfVar56[3];
                    pfVar51 = (float *)(*piVar47 * 0x10 + local_38);
                    pfVar48 = (float *)(iVar52 + local_38);
                    fVar29 = (float)piVar58[1];
                    fVar30 = (float)piVar47[1];
                    fVar31 = pfVar51[1];
                    fVar32 = pfVar51[2];
                    fVar33 = pfVar51[3];
                    fVar34 = (float)piVar47[-1];
                    fVar35 = pfVar48[1];
                    fVar36 = pfVar48[2];
                    fVar37 = pfVar48[3];
                    fVar38 = (float)piVar58[-1];
                    fVar39 = (float)local_c[-1];
                    piVar47 = piVar47 + 4;
                    local_48 = local_48 + 1;
                    *local_3c = ((fVar34 * *pfVar48 + fVar30 * *pfVar51) * fVar38 +
                                (fVar25 * *pfVar56 + fVar21 * *pfVar55) * fVar29) * fVar39 +
                                ((fVar15 * *pfVar50 + fVar11 * *pfVar54) * fVar19 +
                                (fVar6 * *pfVar49 + fVar2 * *pfVar1) * fVar10) * fVar20;
                    local_3c[1] = ((fVar34 * fVar35 + fVar30 * fVar31) * fVar38 +
                                  (fVar25 * fVar26 + fVar21 * fVar22) * fVar29) * fVar39 +
                                  ((fVar15 * fVar16 + fVar11 * fVar12) * fVar19 +
                                  (fVar6 * fVar7 + fVar2 * fVar3) * fVar10) * fVar20;
                    local_3c[2] = ((fVar34 * fVar36 + fVar30 * fVar32) * fVar38 +
                                  (fVar25 * fVar27 + fVar21 * fVar23) * fVar29) * fVar39 +
                                  ((fVar15 * fVar17 + fVar11 * fVar13) * fVar19 +
                                  (fVar6 * fVar8 + fVar2 * fVar4) * fVar10) * fVar20;
                    local_3c[3] = ((fVar30 * fVar33 + fVar34 * fVar37) * fVar38 +
                                  (fVar21 * fVar24 + fVar25 * fVar28) * fVar29) * fVar39 +
                                  ((fVar11 * fVar14 + fVar15 * fVar18) * fVar19 +
                                  (fVar2 * fVar5 + fVar6 * fVar9) * fVar10) * fVar20;
                    iVar52 = local_30;
                    local_3c = local_3c + 4;
                  } while (local_48 < *(uint *)(param_1[1] + 0x68));
                }
                (**(code **)(*(int *)param_1[1] + 8))(local_20,local_24,local_10);
                piVar58 = piVar58 + 4;
                local_20 = local_20 + 1;
              } while (local_20 < *(uint *)(param_1[1] + 0x6c));
            }
            local_c = local_c + 4;
            local_24 = local_24 + 1;
            iVar46 = param_1[1];
          } while (local_24 < *(uint *)(iVar46 + 0x70));
        }
        uVar57 = 0;
        goto LAB_005e9d8f;
      }
    }
  }
  uVar57 = 0x8007000e;
LAB_005e9d8f:
  FUN_004eead0(iVar43);
  FUN_004eead0(iVar44);
  FUN_004eead0(iVar45);
  FUN_004eead0(local_10);
  FUN_004eead0(local_28);
  return uVar57;
}

