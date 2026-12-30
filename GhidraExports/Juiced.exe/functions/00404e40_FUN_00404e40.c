// FUN_00404e40 at 00404e40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00404e40(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  float fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  int iStack_38;
  float fStack_34;
  float fStack_2c;
  float fStack_20;
  float fStack_4;
  
  FUN_00407b20();
  *(undefined4 *)(*param_1 + 0x230) = 2;
  *(undefined4 *)(*param_1 + 0x224) = 0x3f000000;
  *(undefined4 *)(*param_1 + 0x228) = 0x3f000000;
  if (param_1[0x29] != 0) {
    puVar2 = (undefined4 *)param_1[0x74];
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    if ((int *)puVar2[8] != (int *)0x0) {
      (**(code **)(*(int *)puVar2[8] + 0xc))();
    }
    FUN_00458530(0);
    FUN_00401f90();
    iVar1 = SUB_0075dc74;
    param_1[0x2c] = 1;
    (**(code **)(**(int **)(iVar1 + 4) + 0x10))(1);
    param_1[0x29] = 0;
    FUN_0049c2c0(0x453b8000,&stack0xffffffb4,&fStack_3c,0);
    fStack_48 = fStack_48 + 1000.0;
    iVar1 = thunk_FUN_004069dd(&fStack_48,0);
    if (iVar1 == 0) {
      fStack_40 = fStack_20;
    }
    fStack_40 = fStack_40 + _DAT_007104a0;
    param_1[9] = (int)fStack_44;
    param_1[10] = (int)fStack_40;
    param_1[0xb] = (int)fStack_3c;
    param_1[0xc] = iStack_38;
    iVar1 = *param_1;
    *(int *)(iVar1 + 0x14) = param_1[9];
    *(int *)(iVar1 + 0x24) = param_1[10];
    *(int *)(iVar1 + 0x34) = param_1[0xb];
    FUN_00534170();
    if ((param_1[0x7b] == 0) || (*(int *)(param_1[0x7b] + 0x20) == 0)) {
      iVar1 = _rand();
      fVar6 = (float)iVar1;
      if (iVar1 < 0) {
        fVar6 = fVar6 + 4.2949673e+09;
      }
      if (0.5 <= fVar6 * 3.051851e-05) {
        puVar2 = (undefined4 *)FUN_00407ce0();
      }
      else {
        puVar2 = (undefined4 *)FUN_00407de0();
      }
    }
    else {
      puVar2 = (undefined4 *)FUN_00407de0();
    }
    fStack_3c = (float)puVar2[2];
    iStack_38 = puVar2[3];
    FUN_00403740(*puVar2,puVar2[1],fStack_3c,iStack_38);
    param_1[0x3a] = 0;
    param_1[0x3b] = 0;
    param_1[0x3c] = 0;
  }
  iVar1 = *(int *)(*(int *)(SUB_0075dc74 + 0x34) + 0x10);
  param_1[0x59] = 0;
  if ((*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) & 0xfffffffcU) == 0) {
    fVar6 = 0.0;
  }
  else {
    fVar6 = **(float **)(iVar1 + 8);
  }
  fStack_48 = fVar6;
  if (fVar6 != 0.0) {
    do {
      fStack_4 = *(float *)(*(int *)((int)fVar6 + 0x10) + 0x74);
      pfVar3 = (float *)FUN_00407b90();
      fStack_2c = pfVar3[2];
      fStack_34 = *pfVar3 * 100.0;
      fStack_44 = fStack_34 - (float)param_1[9];
      fStack_40 = pfVar3[1] * 100.0 - (float)param_1[10];
      fStack_3c = fStack_2c * 100.0 - (float)param_1[0xb];
      fVar7 = (float10)FUN_00407c80(fStack_44 * fStack_44 +
                                    fStack_40 * fStack_40 + fStack_3c * fStack_3c);
      if (fVar7 < (float10)fStack_4 != (fVar7 == (float10)fStack_4)) {
        fVar6 = fStack_44 * fStack_44 + fStack_40 * fStack_40 + fStack_3c * fStack_3c;
        fVar7 = (float10)FUN_00407c80(fVar6);
        if (fVar7 <= (float10)_DAT_0071049c * (float10)fStack_4) {
          param_1[0x59] = 1;
        }
        fVar8 = (float10)FUN_00407c80(fVar6);
        fVar7 = (float10)fStack_4;
        iVar1 = *(int *)(param_1[2] + 0x168);
        fVar9 = (float10)FUN_00407c80(*(float *)(iVar1 + 0x178) * *(float *)(iVar1 + 0x178) +
                                      *(float *)(iVar1 + 0x17c) * *(float *)(iVar1 + 0x17c) +
                                      *(float *)(iVar1 + 0x180) * *(float *)(iVar1 + 0x180));
        fVar7 = fVar9 * (float10)_DAT_00710498 * (float10)(float)((float10)1.0 - fVar8 / fVar7);
        if ((float10)(float)param_1[0x3c] * (float10)(float)param_1[0x3b] < fVar7) {
          param_1[0x3c] = (int)(float)fVar7;
          FUN_00407ec0(0,0x3f800000);
          param_1[0x3b] = 0x3f800000;
        }
        break;
      }
      if ((*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) & 0xfffffffcU) != 0) {
        iVar5 = 0;
        pfVar3 = *(float **)(iVar1 + 8);
        for (pfVar4 = pfVar3; pfVar4 != *(float **)(iVar1 + 0xc); pfVar4 = pfVar4 + 1) {
          iVar5 = iVar5 + 1;
          if (fVar6 == *pfVar4) {
            if (iVar5 < *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2) {
              fVar6 = pfVar3[iVar5];
            }
            else {
              fVar6 = *pfVar3;
            }
            goto LAB_00405108;
          }
        }
      }
      fVar6 = 0.0;
LAB_00405108:
    } while (fVar6 != fStack_48);
  }
  fVar7 = (float10)FUN_00407960(param_1[0x3a]);
  fVar8 = (float10)FUN_00407960((float)param_1[0x3a] * 0.7);
  param_1[0x3a] =
       (int)((float)param_1[0x3b] * (float)param_1[0x34] * _DAT_00710494 + (float)param_1[0x3a]);
  param_1[0x3b] = (int)((1.0 - _DAT_00710490 * (float)param_1[0x34]) * (float)param_1[0x3b]);
  fVar6 = (float)param_1[0x3b];
  if (0.0 <= fVar6) {
    if (1.0 < fVar6) {
      fVar6 = 1.0;
    }
  }
  else {
    fVar6 = 0.0;
  }
  param_1[0x3b] = (int)fVar6;
  fVar9 = (float10)(float)param_1[0x3c] * (float10)(float)param_1[0x3b] * (float10)_DAT_0071048c;
  param_1[0xf] = (int)(float)((float10)(float)fVar7 * fVar9);
  param_1[0xd] = (int)(float)(fVar9 * fVar8 * (float10)0.25 + (float10)_DAT_00710488);
  FUN_00402b50();
  (**(code **)(*(int *)*param_1 + 0x1c))(0x49f42400);
  param_1[0x2e] = 0x3f99999a;
  (**(code **)(*(int *)*param_1 + 0x14))(0x3fb289aa,0);
  return;
}

