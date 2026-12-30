// FUN_00520df0 at 00520df0

/* WARNING: Removing unreachable block (ram,0x005213d1) */
/* WARNING: Removing unreachable block (ram,0x005213ec) */
/* WARNING: Removing unreachable block (ram,0x00521354) */
/* WARNING: Removing unreachable block (ram,0x0052136d) */
/* WARNING: Removing unreachable block (ram,0x005213e2) */
/* WARNING: Removing unreachable block (ram,0x0052140f) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00520df0(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  int *in_EAX;
  int iVar7;
  int unaff_EDI;
  float *pfVar8;
  float *pfVar9;
  int *piVar10;
  float fVar11;
  float fVar12;
  int *piVar13;
  int iVar14;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  float fStack_b8;
  undefined4 uStack_b4;
  int *piStack_b0;
  undefined4 uStack_ac;
  float fStack_a8;
  float *pfStack_a4;
  float *pfStack_a0;
  float *pfStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  float fStack_8c;
  float afStack_88 [2];
  int *piStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  int iStack_70;
  int iStack_6c;
  int *piStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 *puStack_5c;
  undefined4 *puStack_58;
  undefined1 *puStack_54;
  undefined4 *puStack_50;
  undefined1 *puStack_4c;
  undefined4 uStack_3c;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  _DAT_0075a278 = 0xfefefefe;
  _DAT_0075a27c = 0xfefefefe;
  _DAT_0075a280 = 0xfefefefe;
  _DAT_0075a284 = 0xfefefefe;
  _DAT_0075a288 = 0xfefefefe;
  _DAT_0075a28c = 0xfefefefe;
  _DAT_0075a290 = 0xfefefefe;
  _DAT_0075a294 = 0xfefefefe;
  if (DAT_0075e14c != (int *)0x0) {
    puStack_4c = (undefined1 *)0x520e34;
    (**(code **)(*DAT_0075e14c + 0x18))();
    puStack_4c = (undefined1 *)0x520e39;
    FUN_0051b6f0();
  }
  DAT_00718538 = 0x10009;
  DAT_0075e14c = (int *)0x0;
  if (DAT_0075e158 != (code *)0x0) {
    puStack_4c = (undefined1 *)0x520e58;
    (*DAT_0075e158)();
  }
  if (*(int *)(*(int *)(unaff_EDI + 0x10) + 8) != 0) {
    param_2 = *(int *)(*(int *)(unaff_EDI + 0x10) + 8);
    piVar13 = (int *)(*(int *)(*(int *)(param_2 + 4) + 4) + 8 + param_2);
    *piVar13 = *piVar13 + 1;
  }
  puStack_4c = auStack_38;
  puStack_50 = &uStack_34;
  puStack_54 = (undefined1 *)0x520e8a;
  (**(code **)**(undefined4 **)(unaff_EDI + 0x1c))();
  piVar13 = *(int **)(unaff_EDI + 0x1c);
  if (piVar13 != DAT_0075e148) {
    if ((DAT_0075e148 != (int *)0x0) && (DAT_0075e148 != (int *)0xffffffff)) {
      puStack_54 = (undefined1 *)0x520ea5;
      (**(code **)(*DAT_0075e148 + 0x10))();
    }
    puStack_54 = (undefined1 *)0x520eb2;
    DAT_0075e148 = piVar13;
    (**(code **)(*piVar13 + 0xc))();
  }
  puStack_54 = &stack0xffffffc0;
  puStack_58 = &uStack_3c;
  puStack_5c = (undefined1 *)0x520ec3;
  (**(code **)**(undefined4 **)(unaff_EDI + 0x1c))();
  puStack_5c = auStack_38;
  uStack_60 = 0x520ed6;
  (**(code **)(**(int **)(*(int *)(unaff_EDI + 0x10) + 0x1fc) + 4))();
  uStack_64 = *(undefined4 *)(unaff_EDI + 0x10);
  uStack_60 = uStack_3c;
  piStack_68 = (int *)0x520ee6;
  FUN_00520820();
  piStack_68 = *(int **)(*(int *)(unaff_EDI + 0x10) + 2000);
  uStack_60 = 7;
  uStack_64 = 0xa8;
  iStack_6c = 0x520eff;
  (**(code **)(*piStack_68 + 0xe4))();
  piStack_74 = *(int **)(*(int *)(unaff_EDI + 0x10) + 2000);
  iStack_6c = 0;
  iStack_70 = 0x1b;
  uStack_78 = 0x520f15;
  (**(code **)(*piStack_74 + 0xe4))();
  piStack_80 = *(int **)(*(int *)(unaff_EDI + 0x10) + 2000);
  uStack_78 = 0;
  uStack_7c = 7;
  afStack_88[1] = 7.535952e-39;
  (**(code **)(*piStack_80 + 0xe4))();
  afStack_88[0] = (float)iStack_70;
  afStack_88[1] = 0.0;
  if (iStack_70 < 0) {
    afStack_88[0] = afStack_88[0] + 4.2949673e+09;
  }
  fStack_8c = (float)iStack_6c;
  if (iStack_6c < 0) {
    fStack_8c = fStack_8c + 4.2949673e+09;
  }
  uStack_98 = *(undefined4 *)(unaff_EDI + 0x10);
  uStack_90 = uStack_30;
  uStack_94 = uStack_34;
  pfStack_9c = (float *)0x520f74;
  FUN_005208f0();
  pfStack_9c = (float *)0x520f82;
  thunk_FUN_00419ca3();
  _DAT_0075a278 = 0xfefefefe;
  _DAT_0075a27c = 0xfefefefe;
  _DAT_0075a280 = 0xfefefefe;
  _DAT_0075a284 = 0xfefefefe;
  _DAT_0075a288 = 0xfefefefe;
  _DAT_0075a28c = 0xfefefefe;
  _DAT_0075a290 = 0xfefefefe;
  _DAT_0075a294 = 0xfefefefe;
  if (DAT_0075e14c != (int *)0x0) {
    pfStack_9c = (float *)0x520fc6;
    (**(code **)(*DAT_0075e14c + 0x18))();
    pfStack_9c = (float *)0x520fcb;
    FUN_0051b6f0();
  }
  DAT_00718538 = 0x10009;
  DAT_0075e14c = (int *)0x0;
  if (DAT_0075e158 != (code *)0x0) {
    pfStack_9c = (float *)0x520fea;
    (*DAT_0075e158)();
  }
  piVar13 = *(int **)(*(int *)(unaff_EDI + 0x10) + 0x1f8);
  if (piVar13 != DAT_0075e148) {
    if ((DAT_0075e148 != (int *)0x0) && (DAT_0075e148 != (int *)0xffffffff)) {
      pfStack_9c = (float *)0x52100b;
      (**(code **)(*DAT_0075e148 + 0x10))();
    }
    pfStack_9c = (float *)0x521018;
    DAT_0075e148 = piVar13;
    (**(code **)(*piVar13 + 0xc))();
  }
  pfStack_9c = afStack_88;
  pfStack_a0 = afStack_88 + 1;
  pfStack_a4 = (float *)0x52102f;
  (**(code **)**(undefined4 **)(*(int *)(unaff_EDI + 0x10) + 0x1f8))();
  pfStack_a4 = afStack_88;
  fStack_a8 = 7.536334e-39;
  (**(code **)(**(int **)(unaff_EDI + 0x1c) + 4))();
  uStack_ac = *(undefined4 *)(unaff_EDI + 0x10);
  fStack_a8 = fStack_8c;
  piStack_b0 = (int *)0x52104c;
  FUN_00520820();
  piStack_b0 = *(int **)(*(int *)(unaff_EDI + 0x10) + 2000);
  fStack_a8 = 1.4013e-45;
  uStack_ac = 0x1b;
  uStack_b4 = 0x521062;
  (**(code **)(*piStack_b0 + 0xe4))();
  piStack_bc = *(int **)(*(int *)(unaff_EDI + 0x10) + 2000);
  uStack_b4 = 5;
  fStack_b8 = 2.66247e-44;
  uStack_c0 = 0x521078;
  (**(code **)(*piStack_bc + 0xe4))();
  piVar13 = *(int **)(*(int *)(unaff_EDI + 0x10) + 2000);
  uStack_c0 = 6;
  uStack_c4 = 0x14;
  (**(code **)(*piVar13 + 0xe4))(piVar13);
  piVar13 = *(int **)(*(int *)(unaff_EDI + 0x10) + 2000);
  (**(code **)(*piVar13 + 0xe4))(piVar13,7,1);
  piVar13 = *(int **)(*(int *)(unaff_EDI + 0x10) + 2000);
  iVar14 = 0xe;
  (**(code **)(*piVar13 + 0xe4))(piVar13,0xe,0);
  piVar10 = *(int **)(*(int *)(unaff_EDI + 0x10) + 2000);
  fVar11 = 2.35418e-43;
  (**(code **)(*piVar10 + 0xe4))(piVar10,0xa8,7);
  (**(code **)(*in_EAX + 0x4c))();
  (**(code **)(*in_EAX + 100))(&uStack_c4);
  piStack_bc = (int *)0x3f800000;
  iVar7 = FUN_0051f2a0();
  pfVar6 = pfStack_a0;
  pfVar5 = pfStack_a4;
  fVar12 = 1.0 / *(float *)(iVar7 + 0xc);
  fVar12 = fVar12 * 10.0 + fVar12 * *(float *)(iVar7 + 8);
  if (0.0 <= fVar12) {
    if (1.0 < fVar12) {
      fVar12 = 1.0;
    }
  }
  else {
    fVar12 = 0.0;
  }
  fVar3 = (float)(int)piVar13;
  if ((int)piVar13 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  fVar4 = (float)iVar14;
  if (iVar14 < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  FUN_005208f0(*(undefined4 *)(unaff_EDI + 0x10),pfStack_a4,pfStack_a0,fVar4);
  fStack_b8 = (float)piVar10 * 4.5 + fVar11;
  if (0.0 <= fStack_b8) {
    if (1.0 < fStack_b8) {
      fStack_b8 = 1.0;
    }
  }
  else {
    fStack_b8 = 0.0;
  }
  fVar11 = (float)(int)fVar3;
  if ((int)fVar3 < 0) {
    fVar11 = fVar11 + 4.2949673e+09;
  }
  fVar3 = (float)(int)fVar12;
  if ((int)fVar12 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  pfVar8 = pfVar5;
  pfVar9 = pfVar6;
  FUN_005208f0(*(undefined4 *)(unaff_EDI + 0x10),pfVar5,pfVar6,fVar3,fVar11,fStack_b8);
  piVar13 = *(int **)(*(int *)(unaff_EDI + 0x10) + 2000);
  (**(code **)(*piVar13 + 0xe4))(piVar13);
  piVar13 = *(int **)(*(int *)(unaff_EDI + 0x10) + 2000);
  (**(code **)(*piVar13 + 0xe4))(piVar13);
  fVar12 = (float)pfVar8 * -12.0 + (float)pfVar9;
  if (0.0 <= fVar12) {
    if (1.0 < fVar12) {
      fVar12 = 1.0;
    }
  }
  else {
    fVar12 = 0.0;
  }
  FUN_005208f0(*(undefined4 *)(unaff_EDI + 0x10),pfVar5,pfVar6,0x40a00000);
  fVar11 = (float)(int)fVar12;
  if ((int)fVar12 < 0) {
    fVar11 = fVar11 + 4.2949673e+09;
  }
  FUN_005208f0(*(undefined4 *)(unaff_EDI + 0x10),pfVar5,pfVar6,fVar11,0x4e837000,0);
  piVar13 = *(int **)(*(int *)(unaff_EDI + 0x10) + 2000);
  (**(code **)(*piVar13 + 0xe4))(piVar13,0x17,4);
  thunk_FUN_00419ca3();
  piVar13 = *(int **)(*(int *)(unaff_EDI + 0x10) + 2000);
  (**(code **)(*piVar13 + 0xe4))(piVar13,0xe,1);
  piVar13 = *(int **)(*(int *)(unaff_EDI + 0x10) + 2000);
  (**(code **)(*piVar13 + 0xe4))(piVar13,0xa8,0xf);
  puVar1 = (undefined4 *)(*(int *)(*(int *)(param_2 + 4) + 4) + 4 + param_2);
  puVar1[1] = puVar1[1] + -1;
  uVar2 = puVar1[1];
  if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
    if ((int)uVar2 < 0) {
      (**(code **)*puVar1)(0);
    }
    else {
      (**(code **)*puVar1)(1);
    }
  }
  piVar13 = *(int **)(*(int *)(unaff_EDI + 0x10) + 2000);
  (**(code **)(*piVar13 + 0x104))(piVar13,0,0);
  piVar13 = *(int **)(*(int *)(unaff_EDI + 0x10) + 2000);
  (**(code **)(*piVar13 + 0x104))(piVar13,1,0);
  piVar13 = *(int **)(*(int *)(unaff_EDI + 0x10) + 2000);
  (**(code **)(*piVar13 + 0x104))(piVar13,2,0);
  piVar13 = *(int **)(*(int *)(unaff_EDI + 0x10) + 2000);
  (**(code **)(*piVar13 + 0x104))(piVar13,3,0);
  _DAT_0075a278 = 0xfefefefe;
  _DAT_0075a27c = 0xfefefefe;
  _DAT_0075a280 = 0xfefefefe;
  _DAT_0075a284 = 0xfefefefe;
  _DAT_0075a288 = 0xfefefefe;
  _DAT_0075a28c = 0xfefefefe;
  _DAT_0075a290 = 0xfefefefe;
  _DAT_0075a294 = 0xfefefefe;
  if (DAT_0075e14c != (int *)0x0) {
    (**(code **)(*DAT_0075e14c + 0x18))();
    FUN_0051b6f0();
  }
  DAT_00718538 = 0x10009;
  DAT_0075e14c = (int *)0x0;
  if (DAT_0075e158 != (code *)0x0) {
    (*DAT_0075e158)();
  }
  if ((DAT_0075e148 != (int *)0x0) && (DAT_0075e148 != (int *)0xffffffff)) {
    (**(code **)(*DAT_0075e148 + 0x10))();
  }
  DAT_0075e148 = (int *)0xffffffff;
  return;
}

