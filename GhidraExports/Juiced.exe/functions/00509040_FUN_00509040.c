// FUN_00509040 at 00509040

void FUN_00509040(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 uVar6;
  uint uVar7;
  float *pfVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  float *pfVar12;
  float local_64;
  uint local_60;
  int local_5c;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  uVar7 = *(int *)(param_1 + 0x15c) - 1U & 1;
  iVar2 = *(int *)(param_1 + 0x128 + uVar7 * 0x2c);
  puVar1 = (undefined4 *)(param_1 + 0x104 + uVar7 * 0x2c);
  *puVar1 = 0;
  FUN_005089e0(param_2);
  local_60 = 0;
  if (*(int *)(param_1 + 0x5c) != 0) {
    local_5c = 0;
    pfVar12 = (float *)(iVar2 + 8);
    do {
      pfVar8 = (float *)(*(int *)(param_1 + 0xcc) + local_5c);
      fVar3 = pfVar8[1];
      fVar4 = *pfVar8;
      fVar5 = pfVar8[2];
      FUN_0050de50(param_1,pfVar8,local_60);
      if ((DAT_0079d5c8 & 2) == 0) {
        uVar11 = (undefined1)(int)ROUND(local_28);
      }
      else {
        uVar11 = (undefined1)(int)ROUND(local_28);
      }
      if ((DAT_0079d5c8 & 2) == 0) {
        uVar10 = (undefined1)(int)ROUND(local_2c);
      }
      else {
        uVar10 = (undefined1)(int)ROUND(local_2c);
      }
      if ((DAT_0079d5c8 & 2) == 0) {
        uVar9 = (undefined1)(int)ROUND(local_30);
      }
      else {
        uVar9 = (undefined1)(int)ROUND(local_30);
      }
      if ((DAT_0079d5c8 & 2) == 0) {
        uVar6 = (undefined1)(int)ROUND(local_24);
      }
      else {
        uVar6 = (undefined1)(int)ROUND(local_24);
      }
      local_5c = local_5c + 0xb4;
      pfVar12[-2] = local_10 + fVar4;
      local_64 = (float)CONCAT31(CONCAT21(CONCAT11(uVar6,uVar9),uVar10),uVar11);
      pfVar12[1] = local_64;
      pfVar12[7] = local_64;
      pfVar12[-1] = local_c + fVar3;
      pfVar12[0xd] = local_64;
      pfVar12[0x13] = local_64;
      local_60 = local_60 + 1;
      *pfVar12 = local_8 + fVar5;
      pfVar12[4] = local_20 + fVar4;
      pfVar12[5] = local_1c + fVar3;
      pfVar12[6] = local_18 + fVar5;
      pfVar12[10] = fVar4 - local_20;
      pfVar12[0xb] = fVar3 - local_1c;
      pfVar12[0xc] = fVar5 - local_18;
      pfVar12[0x10] = fVar4 - local_10;
      pfVar12[0x11] = fVar3 - local_c;
      pfVar12[0x12] = fVar5 - local_8;
      pfVar12 = pfVar12 + 0x18;
    } while (local_60 < *(uint *)(param_1 + 0x5c));
  }
  *puVar1 = *(undefined4 *)(param_1 + 0x5c);
  EnterCriticalSection(DAT_00777a08);
  *(uint *)(param_1 + 0x15c) = *(int *)(param_1 + 0x15c) - 1U & 1;
  LeaveCriticalSection(DAT_00777a08);
  return;
}

