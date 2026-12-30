// FUN_005e8aa1 at 005e8aa1

undefined4 __fastcall FUN_005e8aa1(int *param_1)

{
  int *piVar1;
  uint *puVar2;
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
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  float *pfVar18;
  float *pfVar19;
  float *pfVar20;
  float *pfVar21;
  uint uVar22;
  int iVar23;
  int local_1c;
  float *local_18;
  float *local_14;
  uint local_10;
  int local_8;
  
  if ((char)param_1[2] != '\x05') {
    return 0x80004005;
  }
  iVar15 = *param_1;
  uVar22 = *(uint *)(iVar15 + 0x68);
  iVar17 = param_1[1];
  if ((((*(uint *)(iVar17 + 0x68) != uVar22 >> 1) &&
       ((*(uint *)(iVar17 + 0x68) != 1 || (uVar22 != 1)))) ||
      ((*(uint *)(iVar17 + 0x6c) != *(uint *)(iVar15 + 0x6c) >> 1 &&
       ((*(uint *)(iVar17 + 0x6c) != 1 || (*(int *)(iVar15 + 0x6c) != 1)))))) ||
     ((*(int *)(iVar17 + 0x70) != 1 || (*(int *)(iVar15 + 0x70) != 1)))) {
    return 0x80004005;
  }
  if ((1 < uVar22) && ((uVar22 & 1) != 0)) {
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) & 0xfffffffe;
    piVar1 = (int *)(*param_1 + 0x74);
    *piVar1 = *piVar1 - *(int *)(*param_1 + 0x78);
  }
  if (1 < *(uint *)(*param_1 + 0x6c)) {
    puVar2 = (uint *)(*param_1 + 0x6c);
    *puVar2 = *puVar2 & 0xfffffffe;
  }
  if ((*(byte *)((int)param_1 + 10) & 8) != 0) goto switchD_005e8b8c_caseD_14;
  iVar15 = *param_1;
  iVar17 = *(int *)(iVar15 + 4);
  if ((((iVar17 != *(int *)(param_1[1] + 4)) || (*(uint *)(iVar15 + 0x68) < 2)) ||
      (*(uint *)(iVar15 + 0x6c) < 2)) ||
     ((*(int *)(param_1[1] + 0x10) != 0 || (*(int *)(iVar15 + 0x10) != 0))))
  goto switchD_005e8b8c_caseD_14;
  if (iVar17 < 0x1e) {
    if (iVar17 == 0x1d) {
      iVar15 = FUN_005e8098();
    }
    else {
      switch(iVar17) {
      default:
        goto switchD_005e8b8c_caseD_14;
      case 0x15:
switchD_005e8b8c_caseD_15:
        iVar15 = FUN_005e77a0();
        break;
      case 0x16:
switchD_005e8b8c_caseD_16:
        iVar15 = FUN_005e7a33();
        break;
      case 0x17:
        iVar15 = FUN_005e7a55();
        break;
      case 0x18:
        iVar15 = FUN_005e7b89();
        break;
      case 0x19:
        iVar15 = FUN_005e7c8e();
        break;
      case 0x1a:
        iVar15 = FUN_005e7db7();
        break;
      case 0x1b:
        iVar15 = FUN_005e7eee();
        break;
      case 0x1c:
switchD_005e8b8c_caseD_1c:
        iVar15 = FUN_005e800c();
      }
    }
  }
  else if (iVar17 < 0x2a) {
    if (iVar17 == 0x29) goto switchD_005e8b8c_caseD_14;
    if (iVar17 != 0x1e) {
      if (iVar17 != 0x20) {
        if (iVar17 != 0x21) goto switchD_005e8b8c_caseD_14;
        goto switchD_005e8b8c_caseD_16;
      }
      goto switchD_005e8b8c_caseD_15;
    }
    iVar15 = FUN_005e81c6();
  }
  else {
    if (iVar17 == 0x32) goto switchD_005e8b8c_caseD_1c;
    if (iVar17 == 0x33) {
      iVar15 = FUN_005e82cf();
    }
    else {
      if (iVar17 != 0x34) goto switchD_005e8b8c_caseD_14;
      iVar15 = FUN_005e83fd();
    }
  }
  if (-1 < iVar15) {
    return 0;
  }
switchD_005e8b8c_caseD_14:
  iVar15 = *(int *)(param_1[1] + 0x68);
  local_14 = (float *)FUN_004eea60(iVar15 << 4);
  if (local_14 == (float *)0x0) {
    local_14 = (float *)0x0;
  }
  else {
    FUN_00418260(local_14,0x10,iVar15,FUN_0068bf5c);
  }
  if (local_14 == (float *)0x0) {
    uVar16 = 0x8007000e;
  }
  else {
    iVar15 = *(int *)(*param_1 + 0x68);
    if (*(int *)(*param_1 + 0x6c) == 1) {
      local_8 = FUN_004eea60(iVar15 << 4);
      if (local_8 == 0) {
        local_8 = 0;
        iVar15 = local_8;
      }
      else {
        FUN_00418260(local_8,0x10,iVar15,FUN_0068bf5c);
        iVar15 = local_8;
      }
    }
    else {
      local_8 = FUN_004eea60(iVar15 << 5);
      if (local_8 == 0) {
        local_8 = 0;
      }
      else {
        FUN_00418260(local_8,0x10,iVar15 << 1,FUN_0068bf5c);
      }
      iVar15 = *(int *)(*param_1 + 0x68) * 0x10 + local_8;
    }
    if (local_8 == 0) {
      uVar16 = 0x8007000e;
    }
    else {
      iVar17 = iVar15;
      local_1c = local_8;
      if (*(int *)(*param_1 + 0x68) != 1) {
        local_1c = local_8 + 0x10;
        iVar17 = iVar15 + 0x10;
      }
      local_10 = 0;
      if (*(int *)(param_1[1] + 0x6c) != 0) {
        do {
          (**(code **)(*(int *)*param_1 + 4))(local_10 * 2,0,local_8);
          if (iVar15 != local_8) {
            (**(code **)(*(int *)*param_1 + 4))(local_10 * 2 + 1,0,iVar15);
          }
          uVar22 = 0;
          if (*(int *)(param_1[1] + 0x68) != 0) {
            local_18 = local_14;
            do {
              iVar23 = uVar22 * 0x20;
              pfVar18 = (float *)(local_1c + iVar23);
              pfVar21 = (float *)(local_8 + iVar23);
              fVar3 = pfVar18[1];
              fVar4 = pfVar21[1];
              fVar5 = pfVar18[2];
              fVar6 = pfVar21[2];
              fVar7 = pfVar18[3];
              fVar8 = pfVar21[3];
              pfVar19 = (float *)(iVar15 + iVar23);
              fVar9 = pfVar19[1];
              fVar10 = pfVar19[2];
              fVar11 = pfVar19[3];
              pfVar20 = (float *)(iVar17 + iVar23);
              uVar22 = uVar22 + 1;
              fVar12 = pfVar20[1];
              fVar13 = pfVar20[2];
              fVar14 = pfVar20[3];
              *local_18 = (*pfVar18 + *pfVar21 + *pfVar19 + *pfVar20) * 0.25;
              local_18[1] = (fVar3 + fVar4 + fVar9 + fVar12) * 0.25;
              local_18[2] = (fVar5 + fVar6 + fVar10 + fVar13) * 0.25;
              local_18[3] = (fVar7 + fVar8 + fVar11 + fVar14) * 0.25;
              local_18 = local_18 + 4;
            } while (uVar22 < *(uint *)(param_1[1] + 0x68));
          }
          (**(code **)(*(int *)param_1[1] + 8))(local_10,0,local_14);
          local_10 = local_10 + 1;
        } while (local_10 < *(uint *)(param_1[1] + 0x6c));
      }
      FUN_004eead0(local_8);
      uVar16 = 0;
    }
    FUN_004eead0(local_14);
  }
  return uVar16;
}

