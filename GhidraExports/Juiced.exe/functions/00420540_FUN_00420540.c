// FUN_00420540 at 00420540

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00420540(int *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  undefined4 uVar11;
  float *pfVar12;
  int *piVar13;
  int iVar14;
  float *pfVar15;
  int *piVar16;
  bool bVar17;
  undefined4 *local_58;
  float fStack_50;
  float fStack_48;
  
  piVar13 = (int *)*param_1;
  param_1[5] = 1;
  if (piVar13 != (int *)param_1[1]) {
    do {
      iVar7 = *piVar13;
      param_1[6] = iVar7;
      FUN_0041fdf0(iVar7,param_2);
      if (*(int *)(iVar7 + 0x18) == 0) {
        param_1[5] = 0;
      }
      piVar13 = piVar13 + 1;
    } while (piVar13 != (int *)param_1[1]);
  }
  bVar17 = DAT_0075e840 != 0;
  param_1[6] = 0;
  if (bVar17) {
    iVar7 = *(int *)(SUB_0075dc74 + 0x50);
    piVar13 = (int *)*param_1;
    if (piVar13 != (int *)param_1[1]) {
      local_58 = (undefined4 *)(iVar7 + 0x2c);
      pfVar15 = (float *)(iVar7 + 0x44);
      do {
        iVar8 = *piVar13;
        *(int *)(iVar7 + 0x28) = param_1[1] - *param_1 >> 2;
        piVar9 = (int *)**(int **)(iVar8 + 0xc);
        if (piVar9[0x23] != 0) {
          if (piVar9[0x20] == 0) {
            piVar10 = piVar9 + 2;
          }
          else {
            FUN_005341c0();
            piVar10 = (int *)FUN_0041b4c0();
          }
          piVar16 = piVar9 + 0xe;
          for (iVar14 = 0xc; iVar14 != 0; iVar14 = iVar14 + -1) {
            *piVar16 = *piVar10;
            piVar10 = piVar10 + 1;
            piVar16 = piVar16 + 1;
          }
          piVar9[0x23] = 0;
        }
        pfVar15[-2] = (float)piVar9[0x11];
        pfVar15[-1] = (float)piVar9[0x15];
        *pfVar15 = (float)piVar9[0x19];
        uVar11 = (**(code **)(*piVar9 + 0x48))();
        *local_58 = uVar11;
        iVar8 = *(int *)(iVar8 + 0xc);
        fStack_50 = 0.0;
        fStack_48 = 0.0;
        switch(*(undefined4 *)(iVar8 + 0x18)) {
        case 3:
        case 4:
        case 6:
          fStack_48 = DAT_007242e8;
          break;
        case 5:
          fStack_48 = -200.0;
        }
        if (((*(int *)(iVar8 + 0x18) == 5) || (*(int *)(iVar8 + 0x18) == 6)) &&
           (*(float *)(iVar8 + 0xcc) != 0.0)) {
          bVar17 = true;
        }
        else {
          bVar17 = false;
        }
        if ((*(int *)(iVar8 + 0xa8) == 0) && (bVar17)) {
          if (0.0 <= *(float *)(iVar8 + 200)) {
            param_2 = 1;
            if (*(float *)(iVar8 + 200) <= 0.0) {
              param_2 = 0;
            }
          }
          else {
            param_2 = -1;
          }
          fStack_50 = (float)param_2 * _DAT_007242e4;
          fStack_48 = fStack_48 - DAT_007242e8;
        }
        pfVar12 = (float *)(**(code **)(*piVar9 + 0x48))();
        local_58 = local_58 + 1;
        fVar1 = pfVar12[1];
        fVar2 = pfVar12[9];
        fVar3 = pfVar12[5];
        fVar4 = pfVar12[2];
        fVar5 = pfVar12[10];
        fVar6 = pfVar12[6];
        piVar13 = piVar13 + 1;
        pfVar15[-2] = pfVar12[4] * 0.0 + fStack_50 * *pfVar12 + fStack_48 * pfVar12[8] + pfVar15[-2]
        ;
        pfVar15[-1] = fVar3 * 0.0 + fStack_48 * fVar2 + fStack_50 * fVar1 + pfVar15[-1];
        *pfVar15 = fVar6 * 0.0 + fStack_48 * fVar5 + fStack_50 * fVar4 + *pfVar15;
        pfVar15 = pfVar15 + 4;
      } while (piVar13 != (int *)param_1[1]);
    }
  }
  return;
}

