// FUN_0050ef10 at 0050ef10

undefined4 * __fastcall FUN_0050ef10(int param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  
  FUN_0050c8f0();
  iVar10 = param_2[0x10];
  *param_2 = &PTR_FUN_006f6624;
  param_2[0x17] = *(undefined4 *)(iVar10 + 0x8c);
  param_2[0x33] = 1;
  param_2[0x18] = 0x447a0000;
  param_2[0x36] = 0;
  if (*(float *)(iVar10 + 0x118) <= 0.0) {
    fVar1 = (float)(int)param_2[0x17];
    if ((int)param_2[0x17] < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    param_2[0x19] = fVar1 * *(float *)(iVar10 + 0xc4);
  }
  else {
    param_2[0x19] = *(undefined4 *)(iVar10 + 0x118);
  }
  fVar1 = *(float *)(param_1 + 0xa0);
  fVar2 = *(float *)(param_1 + 0xa4);
  fVar6 = *(float *)(param_1 + 0xac);
  fVar3 = *(float *)(iVar10 + 0x90);
  fVar4 = *(float *)(iVar10 + 0x94);
  fVar5 = *(float *)(iVar10 + 0x9c);
  param_2[0x1c] = (*(float *)(param_1 + 0xa8) + *(float *)(iVar10 + 0x98)) * 0.5;
  param_2[0x1d] = (fVar6 + fVar5) * 0.5;
  param_2[0x1a] = (fVar1 + fVar3) * 0.5;
  param_2[0x1b] = (fVar2 + fVar4) * 0.5;
  iVar10 = param_2[0x10];
  fVar1 = *(float *)(param_1 + 0xb0);
  fVar2 = *(float *)(param_1 + 0xb4);
  fVar6 = *(float *)(param_1 + 0xbc);
  fVar3 = *(float *)(iVar10 + 0x90);
  fVar4 = *(float *)(iVar10 + 0x94);
  fVar5 = *(float *)(iVar10 + 0x9c);
  param_2[0x20] = (*(float *)(param_1 + 0xb8) + *(float *)(iVar10 + 0x98)) * 0.5;
  fVar5 = (fVar6 + fVar5) * 0.5;
  param_2[0x21] = fVar5;
  param_2[0x1e] = (fVar1 + fVar3) * 0.5;
  param_2[0x1f] = (fVar2 + fVar4) * 0.5;
  iVar10 = param_2[0x10];
  iVar7 = param_2[0x17];
  param_2[0x1d] = *(undefined4 *)(iVar10 + 0x9c);
  param_2[0x21] = *(undefined4 *)(iVar10 + 0x9c);
  uVar8 = *(undefined4 *)(iVar10 + 0x84);
  param_2[0x22] = (float)param_2[0x18] * (float)param_2[0x18];
  param_2[0x34] = uVar8;
  param_2[0x2c] = 0;
  param_2[0x37] = 0;
  if (iVar7 == 0) {
    param_2[0x35] = 0;
  }
  else {
    puVar9 = (undefined4 *)FUN_0059af90();
    bVar12 = DAT_0075e73c != 0;
    if (bVar12) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar10 = (**(code **)(*(int *)*puVar9 + 4))(iVar7 * 0x48,8);
    if (iVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar12) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar10 == 0) {
      param_2[0x35] = 0;
    }
    else {
      FUN_00418260(iVar10,0x48,iVar7,&LAB_0050beb0);
      param_2[0x35] = iVar10;
    }
  }
  FUN_0050cac0(0x447a0000);
  uVar11 = 0;
  if (param_2[0x17] != 0) {
    iVar10 = 0;
    do {
      *(undefined4 *)(iVar10 + 0x10 + param_2[0x35]) = 0xbf800000;
      uVar11 = uVar11 + 1;
      iVar10 = iVar10 + 0x48;
    } while (uVar11 < (uint)param_2[0x17]);
  }
  param_2[0x2d] = 0;
  param_2[0x2e] = 0;
  param_2[0x2f] = 0;
  param_2[0x30] = 0;
  param_2[0x31] = 0;
  param_2[0x32] = fVar5;
  FUN_0050cc50(0x3f800000,0x3f800000);
  return param_2;
}

