// FUN_00514810 at 00514810

void __fastcall FUN_00514810(int param_1)

{
  int *piVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  float *pfVar12;
  float *pfVar13;
  float local_44;
  float local_30 [4];
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_30[3] = *(float *)(param_1 + 300);
  local_44 = 1.0;
  local_30[0] = *(float *)(param_1 + 0x70) * *(float *)(param_1 + 300) * 0.0019569471;
  local_30[1] = *(float *)(param_1 + 0x74) * *(float *)(param_1 + 300) * 0.0019569471;
  local_30[2] = *(float *)(param_1 + 0x78) * *(float *)(param_1 + 300) * 0.0019569471;
  if (*(int *)(param_1 + 0x38) == 0) {
    local_44 = *(float *)(param_1 + 300);
  }
  local_14 = 1.0;
  local_4 = 1.0;
  local_20 = local_44 * *(float *)(param_1 + 0x80) * 0.0019569471;
  local_1c = local_44 * *(float *)(param_1 + 0x84) * 0.0019569471;
  local_18 = local_44 * *(float *)(param_1 + 0x88) * 0.0019569471;
  local_10 = *(float *)(param_1 + 0x90) * 0.0019569471;
  local_c = *(float *)(param_1 + 0x94) * 0.0019569471;
  local_8 = *(float *)(param_1 + 0x98) * 0.0019569471;
  if (DAT_00724770 != 0) {
    do {
      while( true ) {
        fVar10 = local_4;
        fVar9 = local_8;
        fVar8 = local_c;
        fVar7 = local_10;
        fVar6 = local_14;
        fVar5 = local_18;
        fVar4 = local_1c;
        fVar3 = local_30[0];
        bVar2 = local_30[2] + local_30[1] + local_30[0] < local_18 + local_1c + local_20;
        if (bVar2) {
          local_1c = local_30[1];
          local_14 = local_30[3];
          local_18 = local_30[2];
          local_30[1] = fVar4;
          local_30[0] = local_20;
          local_30[3] = fVar6;
          local_30[2] = fVar5;
          local_20 = fVar3;
        }
        if (local_8 + local_c + local_10 <= local_18 + local_1c + local_20) break;
        local_10 = local_20;
        local_c = local_1c;
        local_8 = local_18;
        local_4 = local_14;
        local_1c = fVar8;
        local_18 = fVar9;
        local_14 = fVar10;
        local_20 = fVar7;
      }
    } while (bVar2);
  }
  piVar1 = *(int **)(param_1 + 2000);
  pfVar12 = local_30;
  pfVar13 = (float *)&DAT_0079ae88;
  for (iVar11 = 0xc; iVar11 != 0; iVar11 = iVar11 + -1) {
    *pfVar13 = *pfVar12;
    pfVar12 = pfVar12 + 1;
    pfVar13 = pfVar13 + 1;
  }
  if (0x1a < DAT_0079ace0) {
    DAT_0079ace0 = 3;
  }
  if (DAT_0079ace4 < 0x1d) {
    DAT_0079ace4 = 3;
  }
  (**(code **)(*piVar1 + 0x178))(piVar1,0x1a,local_30,3);
  return;
}

