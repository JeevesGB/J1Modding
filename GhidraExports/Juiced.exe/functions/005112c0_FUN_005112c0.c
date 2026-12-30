// FUN_005112c0 at 005112c0

undefined4 FUN_005112c0(float param_1,float param_2)

{
  int *piVar1;
  int *piVar2;
  float *in_EAX;
  int iVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  float unaff_EBP;
  float unaff_ESI;
  uint uVar7;
  float *pfVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  undefined1 *puVar12;
  float fVar13;
  float fStack_24c;
  float local_220;
  float local_21c;
  float local_218 [3];
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc [4];
  float local_1ec;
  float afStack_1e4 [3];
  undefined1 auStack_1d8 [444];
  float fStack_1c;
  int iStack_14;
  
  iVar3 = *(int *)((int)param_1 + 0x24);
  fStack_24c = 7.445446e-39;
  FUN_005341c0();
  local_20c = *in_EAX;
  local_204 = in_EAX[2];
  pfVar4 = (float *)(iVar3 + 0x38);
  pfVar8 = local_1fc;
  for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar8 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar8 = pfVar8 + 1;
  }
  local_220 = local_1fc[0] * param_2;
  local_21c = local_1ec * param_2;
  local_218[0] = afStack_1e4[2] * param_2;
  local_200 = in_EAX[3];
  fStack_24c = param_1;
  local_20c = local_20c + local_220;
  local_208 = in_EAX[1] + local_21c;
  local_204 = local_204 + local_218[0];
  (**(code **)(**(int **)((int)param_1 + 0x24) + 0x5c))();
  puVar12 = auStack_1d8;
  iVar3 = (**(code **)(**(int **)((int)param_1 + 0x24) + 0x5c))(puVar12,local_218);
  if (unaff_EBP < 0.0) {
    return 1;
  }
  if (*(float *)(iVar3 + 8) < 0.0) {
    return 1;
  }
  iVar3 = *(int *)(*(int *)((int)param_1 + 0x14) + 0x30);
  if (*(int *)(iVar3 + 8) != 0) {
    piVar2 = *(int **)(iVar3 + 8);
    piVar1 = (int *)(*(int *)(piVar2[1] + 4) + 8 + (int)piVar2);
    *piVar1 = *piVar1 + 1;
    iVar3 = (**(code **)(*piVar2 + 4))(0x10001,0,&fStack_24c);
    if (iVar3 == 0) {
      FUN_00401580();
      return 0;
    }
    FUN_00523a10();
    FUN_0051b950();
    fVar13 = fStack_1c;
    if (iStack_14 == 0) {
      fVar13 = unaff_ESI - (float)&local_220;
    }
    iVar3 = FUN_00424210(fVar13 * 0.1);
    uVar7 = iVar3 + 8;
    if (0x24 < uVar7) {
      uVar7 = 0x24;
    }
    FUN_00418260(afStack_1e4,0xc,0x25,&LAB_0050beb0);
    if (uVar7 != 0) {
      fVar9 = (float10)(int)uVar7;
      if ((int)uVar7 < 0) {
        fVar9 = fVar9 + (float10)4.2949673e+09;
      }
      uVar6 = 0;
      pfVar4 = afStack_1e4 + 1;
      do {
        fVar10 = (float10)(int)uVar6;
        if ((int)uVar6 < 0) {
          fVar10 = fVar10 + (float10)4.2949673e+09;
        }
        pfVar4[1] = fStack_1c;
        uVar6 = uVar6 + 1;
        fVar10 = (fVar10 / fVar9) * (float10)6.2831855;
        fVar11 = (float10)fcos(fVar10);
        pfVar4[-1] = (float)(fVar11 * (float10)(float)puVar12 + (float10)param_1);
        fVar10 = (float10)fsin(fVar10);
        *pfVar4 = (float)(fVar10 * (float10)(float)puVar12 + (float10)(float)&local_220);
        pfVar4 = pfVar4 + 3;
      } while (uVar6 < uVar7);
    }
    afStack_1e4[uVar7 * 3] = afStack_1e4[0];
    afStack_1e4[uVar7 * 3 + 1] = afStack_1e4[1];
    iVar3 = *(int *)((int)param_1 + 0x14);
    *(float *)(auStack_1d8 + uVar7 * 0xc + -4) = afStack_1e4[2];
    piVar1 = *(int **)(*(int *)(iVar3 + 0x30) + 2000);
    iVar3 = (**(code **)(*piVar1 + 0x14c))(piVar1,3,uVar7,afStack_1e4,0xc);
    if (iVar3 == 0) {
      thunk_FUN_00419ca3();
      FUN_00401580();
      return 1;
    }
    thunk_FUN_00419ca3();
    FUN_00401580();
  }
  return 0;
}

