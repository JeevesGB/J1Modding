// FUN_0041b6c0 at 0041b6c0

undefined4 * __thiscall FUN_0041b6c0(int *param_1,undefined4 *param_2,uint param_3)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  float *pfVar9;
  uint uVar10;
  bool bVar11;
  float10 fVar12;
  float *pfStack_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar7 = DAT_0075e02c;
  iVar4 = DAT_007181d4;
  bVar11 = DAT_0075e02c == DAT_007181d4;
  DAT_0075e02c = DAT_0075e02c + 1;
  param_2[1] = 1;
  *param_2 = &PTR_FUN_006edfe0;
  if (bVar11) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  piVar1 = param_2 + 2;
  *piVar1 = 0;
  param_2[3] = 0;
  param_2[4] = iVar7;
  if (iVar7 != iVar4) {
    param_2[5] = 0;
    param_2[6] = param_3;
    param_2[7] = param_1;
    param_1 = (int *)(*(int *)(*param_1 + 4) + 4 + (int)param_1);
    *param_1 = *param_1 + 1;
    iVar4 = param_2[7];
    if (*(int *)(iVar4 + 0xb4) == 0) {
      param_2[8] = *(int *)(iVar4 + 0xa8) - *(int *)(iVar4 + 0xa4) >> 6;
    }
    else {
      param_2[8] = (*(int *)(iVar4 + 0xa8) - *(int *)(iVar4 + 0xa4) >> 6) + 1;
    }
    FUN_005341c0();
    local_10 = *(float *)(iVar4 + 0x40);
    local_c = *(float *)(iVar4 + 0x50);
    local_8 = *(float *)(iVar4 + 0x60);
    param_3 = 0;
    if (param_2[8] != 0) {
      do {
        puVar8 = (undefined4 *)FUN_0059af90();
        bVar11 = DAT_0075e73c != 0;
        if (bVar11) {
          EnterCriticalSection(DAT_0079d2b8);
        }
        pfVar9 = (float *)(**(code **)(*(int *)*puVar8 + 4))(0x28,8);
        if (pfVar9 == (float *)0x0) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if (bVar11) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        fVar2 = (float)(int)param_3;
        if ((int)param_3 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        pfStack_14 = pfVar9;
        FUN_0053f980(fVar2);
        *pfVar9 = local_10 + *pfVar9;
        pfVar9[1] = local_c + pfVar9[1];
        pfVar9[2] = local_8 + pfVar9[2];
        puVar8 = (undefined4 *)param_2[3];
        if (puVar8 == (undefined4 *)param_2[5]) {
          FUN_00596120(puVar8,&pfStack_14,1,1);
        }
        else {
          if (puVar8 != (undefined4 *)0x0) {
            *puVar8 = pfVar9;
          }
          param_2[3] = param_2[3] + 4;
        }
        param_3 = param_3 + 1;
      } while (param_3 < (uint)param_2[8]);
    }
    uVar10 = 0;
    if (param_2[3] - *piVar1 >> 2 != 0) {
      do {
        uVar6 = uVar10;
        if (uVar10 == 0) {
          uVar6 = param_2[8];
        }
        pfVar9 = *(float **)(*piVar1 + uVar10 * 4);
        pfVar5 = *(float **)(*piVar1 + (uVar6 - 1) * 4);
        local_10 = *pfVar9;
        local_c = pfVar9[1];
        fVar2 = *pfVar5;
        fVar3 = pfVar5[1];
        local_8 = pfVar9[2] - pfVar5[2];
        pfVar9[6] = local_8;
        pfVar9[4] = local_10 - fVar2;
        pfVar9[5] = local_c - fVar3;
        pfVar9[7] = pfVar9[3];
        fVar12 = (float10)FUN_00407c80(pfVar9[6] * pfVar9[6] +
                                       pfVar9[5] * pfVar9[5] + pfVar9[4] * pfVar9[4]);
        pfVar5[8] = (float)fVar12;
        fVar12 = (float10)FUN_00407c80(pfVar9[6] * pfVar9[6] +
                                       pfVar9[5] * pfVar9[5] + pfVar9[4] * pfVar9[4]);
        fVar12 = (float10)1.0 / (fVar12 + (float10)1.1920929e-07);
        pfVar9[4] = (float)(fVar12 * (float10)pfVar9[4]);
        pfVar9[5] = (float)(fVar12 * (float10)pfVar9[5]);
        pfVar9[6] = (float)(fVar12 * (float10)pfVar9[6]);
        if (uVar10 == 0) {
          pfVar9[9] = 0.0;
        }
        else {
          pfVar9[9] = pfVar5[9] + pfVar5[8];
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < (uint)(param_2[3] - *piVar1 >> 2));
      return param_2;
    }
    return param_2;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

