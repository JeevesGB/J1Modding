// FUN_0050d7e0 at 0050d7e0

/* WARNING: Removing unreachable block (ram,0x0050db19) */
/* WARNING: Removing unreachable block (ram,0x0050dc06) */
/* WARNING: Removing unreachable block (ram,0x0050db3b) */
/* WARNING: Removing unreachable block (ram,0x0050dc1f) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_0050d7e0(int param_1,int param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  float fStack_30;
  int iStack_28;
  float fStack_8;
  
  FUN_0050c8f0();
  fVar1 = _DAT_0075e774;
  *param_3 = &PTR_FUN_006f65c0;
  param_3[0x17] = *(undefined4 *)(param_2 + 0x8c);
  param_3[0x1c] = *(undefined4 *)(param_2 + 0x90);
  param_3[0x1d] = *(undefined4 *)(param_2 + 0x94);
  param_3[0x1e] = *(undefined4 *)(param_2 + 0x98);
  param_3[0x1f] = *(undefined4 *)(param_2 + 0x9c);
  param_3[0x20] = *(undefined4 *)(param_2 + 0xa0);
  param_3[0x21] = *(undefined4 *)(param_2 + 0xa4);
  param_3[0x22] = *(undefined4 *)(param_2 + 0xa8);
  param_3[0x23] = *(undefined4 *)(param_2 + 0xac);
  param_3[0x24] = *(undefined4 *)(param_2 + 0xb0);
  param_3[0x25] = *(undefined4 *)(param_2 + 0xb4);
  param_3[0x26] = *(undefined4 *)(param_2 + 0xb8);
  param_3[0x27] = *(undefined4 *)(param_2 + 0xbc);
  param_3[0x28] = *(undefined4 *)(param_2 + 0xc0);
  param_3[0x19] = *(undefined4 *)(param_2 + 0xcc);
  param_3[0x1a] = *(undefined4 *)(param_2 + 0xd0);
  param_3[0x1b] = *(undefined4 *)(param_2 + 0xe0);
  param_3[0x29] = *(undefined4 *)(param_2 + 0xf0);
  param_3[0x2a] = *(undefined4 *)(param_2 + 0x10c);
  param_3[0x2c] = *(undefined4 *)(param_2 + 0xd8);
  fVar1 = (fVar1 * 0.4 + 1.0) * (float)param_3[0x2a];
  param_3[0x2b] = *(undefined4 *)(param_2 + 0xd4);
  iVar6 = param_3[0x10];
  param_3[0x18] = fVar1;
  param_3[0x2d] = fVar1 * fVar1;
  param_3[0x2a] = (float)param_3[0x2a] * 0.05;
  _DAT_00783590 = (*(float *)(param_1 + 0xa0) + *(float *)(iVar6 + 0x90)) * 0.75;
  _DAT_00783594 = (*(float *)(param_1 + 0xa4) + *(float *)(iVar6 + 0x94)) * 0.75;
  _DAT_00783598 = (*(float *)(param_1 + 0xa8) + *(float *)(iVar6 + 0x98)) * 0.75;
  _DAT_0078359c = (*(float *)(param_1 + 0xac) + *(float *)(iVar6 + 0x9c)) * 0.75;
  iVar6 = param_3[0x10];
  _DAT_0078f120 = (*(float *)(param_1 + 0xb0) + *(float *)(iVar6 + 0x90)) * 0.4;
  _DAT_0078f124 = (*(float *)(param_1 + 0xb4) + *(float *)(iVar6 + 0x94)) * 0.4;
  _DAT_0078f128 = (*(float *)(param_1 + 0xb8) + *(float *)(iVar6 + 0x98)) * 0.4;
  _DAT_0078f12c = (*(float *)(param_1 + 0xbc) + *(float *)(iVar6 + 0x9c)) * 0.4;
  iVar6 = param_3[0x17];
  param_3[0x32] = *(undefined4 *)(param_2 + 0x84);
  param_3[0x34] = 0;
  puVar4 = (undefined4 *)FUN_0059af90();
  if (DAT_0075e73c != 0) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar5 = (**(code **)(*(int *)*puVar4 + 4))(iVar6 * 0xb4,8);
  if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (iStack_28 != 0) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    FUN_00418260(iVar5,0xb4,iVar6,&LAB_0050beb0);
  }
  bVar8 = DAT_0075e0d0 != 0;
  param_3[0x33] = iVar5;
  if (bVar8) {
    return param_3;
  }
  uVar7 = *(uint *)(param_2 + 0x154);
  DAT_0075e0d0 = 1;
  fVar1 = 1.0 / (float)((uVar7 - 1 & 3) + 1);
  fVar2 = 1.0 / (float)((uVar7 - 1 >> 2) + 1);
  iVar6 = _rand();
  fVar3 = (float)iVar6;
  if (iVar6 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  DAT_0078f130 = fVar3 * 0.00019175345;
  iVar6 = _rand();
  fVar3 = (float)iVar6;
  if (iVar6 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  DAT_0078f134 = fVar3 * 0.00019175345;
  iVar6 = _rand();
  fVar3 = (float)iVar6;
  if (iVar6 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  DAT_00756cc0 = 0;
  DAT_0074b140 = 1.0;
  DAT_0078f138 = fVar3 * 1.5259255e-05 + 0.25;
  fStack_8 = 0.0;
  fStack_30 = 1.0;
  DAT_00753de0 = 0.0;
  if (1 < uVar7) {
    uVar7 = (uint)(0 % (ulonglong)uVar7);
    DAT_00753de0 = (float)(uVar7 & 3) * fVar1;
    fStack_8 = (float)(uVar7 >> 2) * fVar2;
    DAT_0074b140 = fVar1 + DAT_00753de0;
    fStack_30 = fStack_8 + fVar2;
  }
  DAT_00750f00 = fStack_8;
  DAT_0074e020 = fStack_30;
  FUN_004078d0(DAT_0078f130);
  puVar4 = (undefined4 *)FUN_0041d616();
  return puVar4;
}

