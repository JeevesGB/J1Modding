// FUN_0063cb47 at 0063cb47

undefined4 FUN_0063cb47(undefined4 param_1,uint param_2,uint *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  float *pfVar7;
  uint uVar8;
  float10 fVar9;
  float10 fVar10;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float local_18 [5];
  
  local_18[4] = 0.0;
  if (param_3 == (uint *)0x0) {
    return 0x8876086c;
  }
  puVar3 = (undefined4 *)FUN_0063a839(param_2,1,0);
  if (((puVar3 == (undefined4 *)0x0) ||
      (((piVar1 = (int *)puVar3[1], piVar1[4] != 0 && (puVar3[2] == -1)) || (piVar1[1] < 0)))) ||
     (3 < piVar1[1])) {
    return 0x8876086c;
  }
  iVar4 = piVar1[5];
  iVar2 = *piVar1;
  if (((iVar2 != 3) || (piVar1[6] != 1)) || ((iVar4 != 3 && (iVar4 != 4)))) {
    if (iVar4 != 1) {
      return 0x8876086c;
    }
    if (piVar1[6] != 1) {
      return 0x8876086c;
    }
    if (iVar2 == 1) {
      *param_3 = (uint)(*(int *)*puVar3 != 0);
      return local_18[4];
    }
    if (iVar2 == 2) {
      uVar8 = *(uint *)*puVar3;
    }
    else {
      if (iVar2 != 3) {
        return 0x8876086c;
      }
      uVar8 = __ftol();
    }
    *param_3 = uVar8;
    return local_18[4];
  }
  local_18[0] = 0.0;
  local_18[1] = 0.0;
  local_18[2] = 0.0;
  local_18[3] = 0.0;
  fVar9 = (float10)1.0;
  fVar10 = (float10)0.0;
  if (iVar4 != 0) {
    pfVar5 = (float *)*puVar3;
    pfVar7 = local_18;
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pfVar7 = *pfVar5;
      pfVar5 = pfVar5 + 1;
      pfVar7 = pfVar7 + 1;
    }
    if (fVar9 <= (float10)local_18[0]) {
      param_2 = 0xff;
      goto LAB_0063cc3a;
    }
    if ((float10)local_18[0] < fVar10 == ((float10)local_18[0] == fVar10)) {
      param_2 = __ftol();
      fVar10 = extraout_ST0;
      fVar9 = extraout_ST1;
      goto LAB_0063cc3a;
    }
  }
  param_2 = 0;
LAB_0063cc3a:
  if ((float10)local_18[1] < fVar9) {
    if ((float10)local_18[1] < fVar10 == ((float10)local_18[1] == fVar10)) {
      uVar8 = __ftol();
      fVar10 = extraout_ST0_00;
      fVar9 = extraout_ST1_00;
    }
    else {
      uVar8 = 0;
    }
  }
  else {
    uVar8 = 0xff;
  }
  if ((float10)local_18[2] < fVar9) {
    if ((float10)local_18[2] < fVar10 == ((float10)local_18[2] == fVar10)) {
      uVar6 = __ftol();
      fVar9 = extraout_ST0_01;
    }
    else {
      uVar6 = 0;
    }
  }
  else {
    uVar6 = 0xff;
  }
  if ((float10)local_18[3] < fVar9) {
    if (local_18[3] < 0.0 == (local_18[3] == 0.0)) {
      iVar4 = __ftol();
    }
    else {
      iVar4 = 0;
    }
  }
  else {
    iVar4 = 0xff;
  }
  *param_3 = ((iVar4 << 8 | param_2) << 8 | uVar8) << 8 | uVar6;
  return local_18[4];
}

