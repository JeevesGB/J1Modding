// FUN_0063bf3e at 0063bf3e

undefined4 FUN_0063bf3e(int param_1,uint param_2,float *param_3)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  float *pfVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar13;
  float10 extraout_ST0_01;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  
  if ((int)param_2 < 0) {
    piVar8 = (int *)~param_2;
  }
  else {
    piVar8 = (int *)(param_1 + 0xc4);
    *(undefined4 *)(*piVar8 + 4) = 1;
    *(undefined4 *)*piVar8 = 3;
    *(undefined4 *)(*piVar8 + 0x10) = 0;
    *(undefined4 *)(*piVar8 + 0x14) = 4;
    *(undefined4 *)(*piVar8 + 0x18) = 1;
    piVar8 = (int *)FUN_0063a839(param_2,1,1);
    if (piVar8 == (int *)0x0) {
      return 0x8876086c;
    }
  }
  piVar1 = (int *)piVar8[1];
  uVar7 = 0;
  if (((piVar1[4] == 0) || (piVar8[2] != -1)) && ((piVar1[1] == 1 || (piVar1[1] == 0)))) {
    if (*(int *)(param_1 + 0x3c) == 3) {
      uVar4 = FUN_00634ffa(~(uint)piVar8,param_3);
      return uVar4;
    }
    uVar6 = piVar1[5];
    iVar5 = *piVar1;
    if (iVar5 == 3) {
      pfVar9 = (float *)*piVar8;
      for (; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pfVar9 = *param_3;
        param_3 = param_3 + 1;
        pfVar9 = pfVar9 + 1;
      }
    }
    else if (iVar5 == 2) {
      if (uVar6 == 1) {
        fVar10 = (float10)param_3[3];
        fVar11 = (float10)1.0;
        fVar2 = param_3[1];
        fVar3 = param_3[2];
        fVar12 = (float10)0.0;
        if ((float10)*param_3 < fVar11) {
          fVar13 = (float10)*param_3;
          if (fVar13 < fVar12 == (fVar13 == fVar12)) {
            fVar10 = fVar11;
            param_3 = (float *)__ftol();
            fVar12 = extraout_ST0;
            fVar11 = extraout_ST1;
          }
          else {
            param_3 = (float *)0x0;
          }
        }
        else {
          param_3 = (float *)0xff;
        }
        if ((float10)fVar2 < fVar11) {
          fVar13 = (float10)fVar2;
          if (fVar13 < fVar12 == (fVar13 == fVar12)) {
            fVar10 = fVar11;
            param_2 = __ftol();
            fVar12 = extraout_ST0_00;
            fVar11 = extraout_ST1_00;
          }
          else {
            param_2 = 0;
          }
        }
        else {
          param_2 = 0xff;
        }
        if ((float10)fVar3 < fVar11) {
          fVar13 = (float10)fVar3;
          if (fVar13 < fVar12 == (fVar13 == fVar12)) {
            uVar7 = __ftol();
            fVar11 = extraout_ST0_01;
            fVar10 = extraout_ST1_01;
          }
          else {
            uVar7 = 0;
          }
        }
        else {
          uVar7 = 0xff;
        }
        if (fVar10 < fVar11) {
          if (fVar10 < (float10)0.0 == (fVar10 == (float10)0.0)) {
            iVar5 = __ftol();
          }
          else {
            iVar5 = 0;
          }
        }
        else {
          iVar5 = 0xff;
        }
        *(uint *)*piVar8 = ((iVar5 << 8 | (uint)param_3) << 8 | param_2) << 8 | uVar7;
      }
      else if (uVar6 != 0) {
        do {
          *(int *)(*piVar8 + uVar7 * 4) = (int)ROUND(param_3[uVar7]);
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar6);
      }
    }
    else {
      if (iVar5 != 1) {
        return 0x8876086c;
      }
      param_2 = 0;
      if (uVar6 != 0) {
        do {
          iVar5 = param_2 * 4;
          pfVar9 = param_3 + param_2;
          param_2 = param_2 + 1;
          *(uint *)(iVar5 + *piVar8) = (uint)(*pfVar9 != 0.0);
        } while (param_2 < uVar6);
      }
    }
    uVar4 = FUN_0062f0b9(piVar8);
    return uVar4;
  }
  return 0x8876086c;
}

