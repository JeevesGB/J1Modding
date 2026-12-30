// FUN_00517b40 at 00517b40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_00517b40(float param_1,float param_2,float *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  float fVar3;
  uint uVar4;
  float fVar5;
  int *piVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  int *piVar10;
  float *unaff_EBX;
  float unaff_EBP;
  float unaff_EDI;
  float10 fVar11;
  float10 extraout_ST0;
  float10 extraout_ST1;
  float *unaff_retaddr;
  undefined4 *puStack_8;
  int iStack_4;
  
  pfVar7 = param_3;
  fVar11 = (float10)FUN_005170c0();
  *pfVar7 = (float)fVar11;
  fVar11 = (float10)FUN_00517150();
  pfVar7[1] = (float)fVar11;
  fVar3 = unaff_EBX[1];
  fVar11 = (float10)FUN_005170c0();
  unaff_EBX[1] = (float)fVar11;
  fVar11 = (float10)FUN_00517150();
  *unaff_EBX = (float)fVar11;
  iVar8 = *(int *)(*(int *)(iStack_4 + 0x14) + 0x30);
  if (*(int *)(iVar8 + 8) == 0) {
    return 0;
  }
  piVar10 = *(int **)(iVar8 + 8);
  piVar1 = (int *)(*(int *)(piVar10[1] + 4) + 8 + (int)piVar10);
  *piVar1 = *piVar1 + 1;
  iVar8 = (**(code **)(*piVar10 + 4))(0x10002);
  if (iVar8 == 0) {
    iVar8 = *(int *)(piVar10[1] + 4);
    piVar1 = (int *)(iVar8 + 8 + (int)piVar10);
    *piVar1 = *piVar1 + -1;
    uVar4 = *(uint *)(iVar8 + 8 + (int)piVar10);
    puVar2 = (undefined4 *)(iVar8 + 4 + (int)piVar10);
    if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
      if ((int)uVar4 < 0) {
        (**(code **)*puVar2)(0);
        return 0;
      }
      (**(code **)*puVar2)(1);
    }
    return 0;
  }
  (**(code **)*puStack_8)(1);
  (**(code **)*piVar10)(0,&param_3);
  (**(code **)((int)fRam00000000 + 4))(0,&param_1);
  FUN_00523a10();
  iVar8 = *(int *)(*(int *)(*(int *)((int)unaff_EDI + 0x14) + 0x30) + 0x1e8);
  if (iVar8 != DAT_0075e124) {
    piVar1 = *(int **)(*(int *)(iVar8 + 0xc) + 2000);
    (**(code **)(*piVar1 + 0x15c))(piVar1,*(undefined4 *)(iVar8 + 8));
    DAT_0075e124 = iVar8;
  }
  if (unaff_retaddr == (float *)0x0) {
    fVar11 = (float10)0.0;
  }
  else {
    fVar11 = (float10)*unaff_retaddr;
  }
  pfVar9 = (float *)FUN_0051bf30(DAT_0075e0f8 * 4);
  DAT_0075e0f8 = (DAT_0075e0f8 + 1) % 0xff;
  *pfVar9 = *pfVar7;
  fVar5 = pfVar7[1];
  pfVar9[3] = (float)fVar11;
  pfVar9[4] = (float)extraout_ST0;
  pfVar9[1] = fVar5;
  pfVar9[2] = 0.0;
  pfVar9[5] = *unaff_EBX;
  fVar5 = unaff_EBX[1];
  pfVar9[8] = (float)extraout_ST1;
  pfVar9[7] = fVar3;
  pfVar9[9] = (float)extraout_ST0;
  pfVar9[6] = fVar5;
  pfVar9[10] = fRam00000000;
  fVar3 = _DAT_00000004;
  pfVar9[0xd] = (float)fVar11;
  pfVar9[0xb] = fVar3;
  pfVar9[0xe] = unaff_EDI;
  pfVar9[0xc] = (float)piVar10;
  pfVar9[0xf] = param_1;
  pfVar9[0x12] = (float)extraout_ST1;
  pfVar9[0x10] = param_2;
  pfVar9[0x11] = unaff_EBP;
  pfVar9[0x13] = unaff_EDI;
  piVar1 = DAT_0075e0fc + 8;
  piVar10 = DAT_0075e0fc;
  if ((DAT_0075e0fc[8] != 0) && (piVar6 = (int *)*DAT_0075e0fc, piVar6 != (int *)0x0)) {
    (**(code **)(*piVar6 + 0x30))(piVar6);
    piVar10 = DAT_0075e0fc;
    *piVar1 = 0;
  }
  piVar1 = *(int **)(*(int *)(iStack_4 + 0x30) + 2000);
  (**(code **)(*piVar1 + 400))(piVar1,0,*piVar10,0,0x14);
  piVar1 = *(int **)(*(int *)(iStack_4 + 0x30) + 2000);
  (**(code **)(*piVar1 + 0x1a0))(piVar1,*DAT_0075e100);
  piVar1 = *(int **)(*(int *)(iStack_4 + 0x30) + 2000);
  iVar8 = (**(code **)(*piVar1 + 0x148))(piVar1,4,0,0,4,0,2);
  if (iVar8 != 0) {
    thunk_FUN_00419ca3();
    FUN_00401580();
    return 0;
  }
  thunk_FUN_00419ca3();
  FUN_00401580();
  return 1;
}

