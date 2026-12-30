// FUN_005175b0 at 005175b0

undefined4 __thiscall FUN_005175b0(float param_1,float param_2,float *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  float fVar3;
  uint uVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  int *piVar9;
  float *unaff_EBX;
  int unaff_ESI;
  float10 fVar10;
  float unaff_retaddr;
  
  pfVar6 = param_3;
  fVar3 = *unaff_EBX;
  fVar10 = (float10)FUN_005170c0();
  *unaff_EBX = (float)fVar10;
  fVar10 = (float10)FUN_00517150(unaff_EBX[1]);
  unaff_EBX[1] = (float)fVar10;
  iVar7 = *(int *)(*(int *)((int)unaff_retaddr + 0x14) + 0x30);
  if (*(int *)(iVar7 + 8) == 0) {
    return 0;
  }
  piVar9 = *(int **)(iVar7 + 8);
  piVar1 = (int *)(*(int *)(piVar9[1] + 4) + 8 + (int)piVar9);
  *piVar1 = *piVar1 + 1;
  iVar7 = (**(code **)(*piVar9 + 4))(0x10001,0,&param_2);
  if (iVar7 == 0) {
    iVar7 = *(int *)(piVar9[1] + 4);
    piVar1 = (int *)(iVar7 + 8 + (int)piVar9);
    *piVar1 = *piVar1 + -1;
    puVar2 = (undefined4 *)(iVar7 + 4 + (int)piVar9);
    uVar4 = puVar2[1];
    if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
      if ((int)uVar4 < 0) {
        (**(code **)*puVar2)(0);
        return 0;
      }
      (**(code **)*puVar2)(1);
    }
    return 0;
  }
  FUN_00523a10();
  iVar7 = *(int *)(*(int *)(*(int *)((int)fVar3 + 0x14) + 0x30) + 0x1e4);
  if (iVar7 != DAT_0075e124) {
    piVar1 = *(int **)(*(int *)(iVar7 + 0xc) + 2000);
    (**(code **)(*piVar1 + 0x15c))(piVar1,*(undefined4 *)(iVar7 + 8));
    DAT_0075e124 = iVar7;
  }
  DAT_0075e0f4[9] = 1;
  pfVar8 = (float *)FUN_0051bf30(0);
  *pfVar8 = *unaff_EBX;
  pfVar8[1] = unaff_EBX[1];
  pfVar8[2] = (float)piVar9;
  pfVar8[3] = *pfVar6;
  fVar3 = unaff_EBX[1];
  pfVar8[5] = param_1;
  pfVar8[4] = fVar3;
  pfVar8[6] = *unaff_EBX;
  pfVar8[7] = pfVar6[1];
  pfVar8[8] = unaff_retaddr;
  pfVar8[9] = *pfVar6;
  fVar3 = pfVar6[1];
  pfVar8[0xb] = param_2;
  piVar9 = DAT_0075e0f4;
  piVar1 = DAT_0075e0f4 + 8;
  pfVar8[10] = fVar3;
  if ((*piVar1 != 0) && (piVar5 = (int *)*piVar9, piVar5 != (int *)0x0)) {
    (**(code **)(*piVar5 + 0x30))(piVar5);
    piVar9 = DAT_0075e0f4;
    *piVar1 = 0;
  }
  piVar1 = *(int **)(*(int *)(*(int *)(unaff_ESI + 0x14) + 0x30) + 2000);
  (**(code **)(*piVar1 + 400))(piVar1,0,*piVar9,0,0xc);
  piVar1 = *(int **)(*(int *)(*(int *)(unaff_ESI + 0x14) + 0x30) + 2000);
  (**(code **)(*piVar1 + 0x1a0))(piVar1,*DAT_0075e100);
  piVar1 = *(int **)(*(int *)(*(int *)(unaff_ESI + 0x14) + 0x30) + 2000);
  iVar7 = (**(code **)(*piVar1 + 0x148))(piVar1,4,0,0,4,0,2);
  if (iVar7 != 0) {
    thunk_FUN_00419ca3();
    FUN_00401580();
    return 0;
  }
  thunk_FUN_00419ca3();
  FUN_00401580();
  return 1;
}

