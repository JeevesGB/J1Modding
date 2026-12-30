// FUN_00516210 at 00516210

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00516210(void)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int extraout_ECX;
  int unaff_EDI;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  int *piVar14;
  undefined4 uVar15;
  int aiStack_40 [7];
  undefined4 uStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (DAT_0075e0f0 != 0) {
    return 0;
  }
  if ((((*(int *)(*(int *)(*(int *)(unaff_EDI + 0x14) + 0x30) + 0x1f8) == 0) ||
       (iVar3 = (**(code **)(**(int **)(unaff_EDI + 0x10) + 8))(), iVar3 == 0)) ||
      ((*(uint *)(unaff_EDI + 8) & 2) == 0)) || ((*(uint *)(unaff_EDI + 8) & 1) != 0))
  goto LAB_0051631f;
  FUN_00511640();
  if (((DAT_0079d634 == 0) && (DAT_0079d63c != 0)) &&
     ((DAT_0079d62c != 0 && ((DAT_0075e12c != 0 || (*(int *)(aiStack_40[0] + 0x22c) != 0)))))) {
LAB_005162ef:
    FUN_00515500();
    FUN_00520aa0();
  }
  else {
    if ((*(float *)(aiStack_40[0] + 0x228) != 0.0) ||
       (iVar3 = DAT_0079d634, iVar5 = DAT_0079d63c, *(float *)(aiStack_40[0] + 0x224) != 0.0)) {
      uVar6 = FUN_005a3150(&DAT_0079d5d0);
      iVar5 = (int)((ulonglong)uVar6 >> 0x20);
      iVar3 = extraout_ECX;
      if ((int)uVar6 != 0) goto LAB_005162ef;
    }
    if (((((*(int *)(unaff_EDI + 0x20) != 0) && (iVar3 == 0)) && (iVar5 != 0)) &&
        (DAT_0079d628 != 0)) || (DAT_00759ba8 != 0)) goto LAB_005162ef;
  }
  FUN_00401580();
LAB_0051631f:
  iVar3 = thunk_FUN_0041bf4e();
  if (iVar3 == 0) {
    return 0;
  }
  if (*(int *)(*(int *)(*(int *)(unaff_EDI + 0x14) + 0x30) + 0x200) == 0) {
    FUN_0051ef90();
    piVar14 = *(int **)(*(int *)(*(int *)(unaff_EDI + 0x14) + 0x30) + 2000);
    iVar3 = (**(code **)(*piVar14 + 0xa4))(piVar14);
    if (iVar3 != 0) {
      return 0;
    }
    iVar3 = *(int *)(unaff_EDI + 0x14);
    piVar14 = *(int **)(*(int *)(iVar3 + 0x30) + 2000);
    if (*(float *)(*(int *)(unaff_EDI + 0x14) + 0x2c) != 0.0) {
      iVar3 = iVar3 + 0x18;
    }
    (**(code **)(*piVar14 + 0xbc))(piVar14,iVar3);
    uVar4 = (**(code **)(**(int **)(unaff_EDI + 0x10) + 0x18))();
  }
  else {
    FUN_0051ef90();
    piVar14 = *(int **)(*(int *)(*(int *)(unaff_EDI + 0x14) + 0x30) + 2000);
    iVar3 = (**(code **)(*piVar14 + 0xa4))(piVar14);
    if (iVar3 != 0) {
      return 0;
    }
    iVar3 = *(int *)(unaff_EDI + 0x14);
    iVar5 = iVar3 + 0x18;
    if (*(float *)(iVar3 + 0x2c) == 0.0) {
      iVar5 = iVar3;
    }
    (**(code **)**(undefined4 **)(*(int *)(iVar3 + 0x30) + 0x1f8))(&stack0xffffffbc,aiStack_40);
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_14 = *(undefined4 *)(iVar5 + 0x10);
    uStack_10 = *(undefined4 *)(iVar5 + 0x14);
    piVar1 = *(int **)(*(int *)(*(int *)(unaff_EDI + 0x14) + 0x30) + 2000);
    piStack_1c = piVar14;
    (**(code **)(*piVar1 + 0xbc))(piVar1,&uStack_24);
    uVar4 = (**(code **)(**(int **)(*(int *)(*(int *)(unaff_EDI + 0x14) + 0x30) + 0x1f8) + 0x18))();
  }
  if ((*(uint *)(unaff_EDI + 8) & 1) == 0) {
    if (((*(uint *)(unaff_EDI + 8) & 2) == 0) || (uVar4 == 0)) {
      piVar14 = *(int **)(*(int *)(*(int *)(unaff_EDI + 0x14) + 0x30) + 2000);
      (**(code **)(*piVar14 + 0xac))(piVar14,0,0,1,*(undefined4 *)(unaff_EDI + 0xc),0x3f800000,0);
    }
    else {
      piVar14 = *(int **)(*(int *)(*(int *)(unaff_EDI + 0x14) + 0x30) + 2000);
      (**(code **)(*piVar14 + 0xac))
                (piVar14,0,0,uVar4 | 1,*(undefined4 *)(unaff_EDI + 0xc),0x3f800000,0);
    }
  }
  else {
    piVar14 = *(int **)(*(int *)(*(int *)(unaff_EDI + 0x14) + 0x30) + 2000);
    (**(code **)(*piVar14 + 0xac))
              (piVar14,0,0,DAT_00718358,*(undefined4 *)(unaff_EDI + 0xc),0x3f800000,0);
  }
  iVar3 = *(int *)(unaff_EDI + 0x14);
  if (*(float *)(iVar3 + 0x2c) == 0.0) {
    fVar7 = (float)*(int *)(iVar3 + 8);
    if (*(int *)(iVar3 + 8) < 0) {
      fVar7 = fVar7 + 4.2949673e+09;
    }
    iVar5 = *(int *)(iVar3 + 0xc);
  }
  else {
    fVar7 = (float)*(int *)(iVar3 + 0x20);
    if (*(int *)(iVar3 + 0x20) < 0) {
      fVar7 = fVar7 + 4.2949673e+09;
    }
    iVar5 = *(int *)(iVar3 + 0x24);
  }
  fVar7 = 2.0 / fVar7;
  fVar8 = (float)iVar5;
  if (iVar5 < 0) {
    fVar8 = fVar8 + 4.2949673e+09;
  }
  fVar8 = -2.0 / fVar8;
  uVar9 = 0;
  uVar10 = 0;
  if (*(float *)(iVar3 + 0x2c) == 0.0) {
    fVar11 = -1.0;
    fVar12 = 1.0;
  }
  else {
    piVar14 = *(int **)(unaff_EDI + 0x14);
    fVar11 = (float)*piVar14;
    if (*piVar14 < 0) {
      fVar11 = fVar11 + 4.2949673e+09;
    }
    fVar12 = (float)piVar14[6];
    if (piVar14[6] < 0) {
      fVar12 = fVar12 + 4.2949673e+09;
    }
    fVar11 = (fVar11 - fVar12) * fVar7 - 1.0;
    fVar12 = (float)piVar14[1];
    if (piVar14[1] < 0) {
      fVar12 = fVar12 + 4.2949673e+09;
    }
    fVar2 = (float)piVar14[7];
    if (piVar14[7] < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    fVar12 = (fVar12 - fVar2) * fVar8 + 1.0;
  }
  uVar13 = 0;
  uVar15 = 0x3f800000;
  FUN_005046d0(*(undefined4 *)(*(int *)(iVar3 + 0x30) + 2000));
  FUN_005046d0(*(undefined4 *)(*(int *)(*(int *)(unaff_EDI + 0x14) + 0x30) + 2000));
  _DAT_0079acbc = uVar15;
  _DAT_0079acb8 = uVar13;
  _DAT_0079acb4 = fVar12;
  _DAT_0079acb0 = fVar11;
  _DAT_0079accc = uVar10;
  _DAT_0079acc8 = uVar9;
  _DAT_0079acc4 = fVar8;
  _DAT_0079acc0 = fVar7;
  if ((*(byte *)(unaff_EDI + 8) & 0x10) != 0) {
    FUN_00515de0();
  }
  DAT_0075e0f0 = unaff_EDI;
  return 1;
}

