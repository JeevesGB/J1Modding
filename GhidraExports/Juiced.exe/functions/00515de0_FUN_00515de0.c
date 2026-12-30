// FUN_00515de0 at 00515de0

void FUN_00515de0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  uint uVar7;
  int unaff_EBX;
  uint uVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float fVar13;
  float fStack_cc;
  float fStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  float fStack_bc;
  int *piStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  
  iVar5 = *(int *)(*(int *)(unaff_EBX + 0x14) + 0x30);
  if (*(int *)(iVar5 + 8) != 0) {
    piVar3 = *(int **)(iVar5 + 8);
    piVar1 = (int *)(*(int *)(piVar3[1] + 4) + 8 + (int)piVar3);
    *piVar1 = *piVar1 + 1;
    iVar5 = (**(code **)(*piVar3 + 4))();
    if (iVar5 == 0) {
      iVar5 = *(int *)(piVar3[1] + 4);
      piVar1 = (int *)(iVar5 + 8 + (int)piVar3);
      *piVar1 = *piVar1 + -1;
      puVar2 = (undefined4 *)(iVar5 + 4 + (int)piVar3);
      uVar8 = puVar2[1];
      if (((uVar8 & 0xfffffff) == 0) || ((uVar8 & 0x40000000) != 0)) {
        if ((int)uVar8 < 0) {
          (**(code **)*puVar2)();
          return;
        }
        (**(code **)*puVar2)();
        return;
      }
    }
    else {
      uStack_a4 = 0x515e72;
      FUN_00523a10();
      piStack_ac = *(int **)(*(int *)(*(int *)(unaff_EBX + 0x14) + 0x30) + 2000);
      uStack_a4 = 1;
      uStack_a8 = 0x16;
      uStack_b0 = 0x515e8b;
      (**(code **)(*piStack_ac + 0xe4))();
      piStack_b8 = *(int **)(*(int *)(*(int *)(unaff_EBX + 0x14) + 0x30) + 2000);
      uStack_b0 = 0;
      uStack_b4 = 0xa8;
      fStack_bc = 7.472629e-39;
      (**(code **)(*piStack_b8 + 0xe4))();
      piStack_c4 = *(int **)(*(int *)(*(int *)(unaff_EBX + 0x14) + 0x30) + 2000);
      fStack_bc = 1.4013e-45;
      uStack_c0 = 0x34;
      fStack_c8 = 7.472664e-39;
      (**(code **)(*piStack_c4 + 0xe4))();
      piVar1 = *(int **)(*(int *)(*(int *)(unaff_EBX + 0x14) + 0x30) + 2000);
      fStack_c8 = 1.12104e-44;
      fStack_cc = 7.84727e-44;
      (**(code **)(*piVar1 + 0xe4))(piVar1);
      piVar1 = *(int **)(*(int *)(*(int *)(unaff_EBX + 0x14) + 0x30) + 2000);
      (**(code **)(*piVar1 + 0xe4))(piVar1,0x37,3);
      piVar1 = *(int **)(*(int *)(*(int *)(unaff_EBX + 0x14) + 0x30) + 2000);
      (**(code **)(*piVar1 + 0xe4))(piVar1,0x39,1);
      iVar5 = *(int *)(*(int *)(*(int *)(unaff_EBX + 0x14) + 0x30) + 0x1e4);
      if (iVar5 != DAT_0075e124) {
        piVar1 = *(int **)(*(int *)(iVar5 + 0xc) + 2000);
        (**(code **)(*piVar1 + 0x15c))(piVar1,*(undefined4 *)(iVar5 + 8));
        DAT_0075e124 = iVar5;
      }
      FUN_00418260(&fStack_cc,0xc,10,&LAB_0050beb0);
      uVar8 = 0;
      do {
        fVar9 = (float10)0.0;
        fVar13 = 0.0;
        if ((uVar8 == 1) || (uVar8 == 3)) {
          fVar13 = 1.0;
        }
        if ((uVar8 == 2) || (uVar8 == 3)) {
          fVar9 = (float10)1.0;
        }
        iVar5 = *(int *)(unaff_EBX + 0x14);
        fVar4 = (float)*(int *)(iVar5 + 8);
        if (*(int *)(iVar5 + 8) < 0) {
          fVar4 = fVar4 + 4.2949673e+09;
        }
        fVar10 = (float10)*(int *)(iVar5 + 0xc);
        if (*(int *)(iVar5 + 0xc) < 0) {
          fVar10 = fVar10 + (float10)4.2949673e+09;
        }
        piStack_c4 = (int *)0xff00ff00;
        if (fVar13 == 0.0) {
          fStack_cc = fVar4 * fVar13 - 2.0;
        }
        else {
          fStack_cc = fVar4 * fVar13 + 2.0;
        }
        if (fVar9 == (float10)0.0) {
          fVar10 = fVar10 * fVar9 - (float10)2.0;
        }
        else {
          fVar10 = fVar10 * fVar9 + (float10)2.0;
        }
        iVar5 = *(int *)(unaff_EBX + 0x14);
        fStack_c8 = (float)fVar10;
        uVar7 = 0;
        pfVar6 = &fStack_bc;
        do {
          fVar10 = (float10)(int)uVar7;
          if ((int)uVar7 < 0) {
            fVar10 = fVar10 + (float10)4.2949673e+09;
          }
          fVar11 = (float10)fcos(fVar10 * (float10)0.19634375);
          fVar12 = (float10)*(int *)(iVar5 + 8);
          if (*(int *)(iVar5 + 8) < 0) {
            fVar12 = fVar12 + (float10)4.2949673e+09;
          }
          pfVar6[-1] = (float)(fVar12 * (fVar11 * (float10)(fVar13 - 0.5) + (float10)0.5));
          fVar10 = (float10)fsin(fVar10 * (float10)0.19634375);
          fVar11 = (float10)*(int *)(iVar5 + 0xc);
          if (*(int *)(iVar5 + 0xc) < 0) {
            fVar11 = fVar11 + (float10)4.2949673e+09;
          }
          pfVar6[1] = -NAN;
          uVar7 = uVar7 + 1;
          *pfVar6 = (float)(fVar11 * (fVar10 * (fVar9 - (float10)0.5) + (float10)0.5));
          pfVar6 = pfVar6 + 3;
        } while (uVar7 < 9);
        piVar1 = *(int **)(*(int *)(*(int *)(unaff_EBX + 0x14) + 0x30) + 2000);
        iVar5 = (**(code **)(*piVar1 + 0x14c))(piVar1,6,8,&fStack_cc,0xc);
        if (iVar5 != 0) {
          thunk_FUN_00419ca3();
          iVar5 = *(int *)(piVar3[1] + 4);
          piVar1 = (int *)(iVar5 + 8 + (int)piVar3);
          *piVar1 = *piVar1 + -1;
          puVar2 = (undefined4 *)(iVar5 + 4 + (int)piVar3);
          uVar8 = puVar2[1];
          if (((uVar8 & 0xfffffff) != 0) && ((uVar8 & 0x40000000) == 0)) {
            return;
          }
          if ((int)uVar8 < 0) {
            (**(code **)*puVar2)(0);
            return;
          }
          (**(code **)*puVar2)(1);
          return;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < 4);
      piVar1 = *(int **)(*(int *)(*(int *)(unaff_EBX + 0x14) + 0x30) + 2000);
      (**(code **)(*piVar1 + 0xe4))(piVar1,0x16,DAT_00718354);
      piVar1 = *(int **)(*(int *)(*(int *)(unaff_EBX + 0x14) + 0x30) + 2000);
      (**(code **)(*piVar1 + 0xe4))(piVar1,0xa8,7);
      thunk_FUN_00419ca3();
      iVar5 = *(int *)(piVar3[1] + 4);
      piVar1 = (int *)(iVar5 + 8 + (int)piVar3);
      *piVar1 = *piVar1 + -1;
      uVar8 = *(uint *)(iVar5 + 8 + (int)piVar3);
      puVar2 = (undefined4 *)(iVar5 + 4 + (int)piVar3);
      if (((uVar8 & 0xfffffff) == 0) || ((uVar8 & 0x40000000) != 0)) {
        if ((int)uVar8 < 0) {
          (**(code **)*puVar2)(0);
        }
        else {
          (**(code **)*puVar2)(1);
        }
      }
      piVar1 = *(int **)(*(int *)(*(int *)(unaff_EBX + 0x14) + 0x30) + 2000);
      (**(code **)(*piVar1 + 0xe4))(piVar1,0x34,1);
      piVar1 = *(int **)(*(int *)(*(int *)(unaff_EBX + 0x14) + 0x30) + 2000);
      (**(code **)(*piVar1 + 0xe4))(piVar1,0x38,3);
      piVar1 = *(int **)(*(int *)(*(int *)(unaff_EBX + 0x14) + 0x30) + 2000);
      (**(code **)(*piVar1 + 0xe4))(piVar1,0x37,1);
      piVar1 = *(int **)(*(int *)(*(int *)(unaff_EBX + 0x14) + 0x30) + 2000);
      (**(code **)(*piVar1 + 0xe4))(piVar1,0x39,0);
    }
  }
  return;
}

