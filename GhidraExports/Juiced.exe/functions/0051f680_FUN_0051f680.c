// FUN_0051f680 at 0051f680

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0051f680(int *param_1,float param_2,float param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  float *pfVar8;
  float fVar9;
  int *unaff_EBX;
  float fVar10;
  undefined4 unaff_ESI;
  ushort in_FPUControlWord;
  int *piVar11;
  int iVar12;
  float *pfStack_28;
  int *piStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  if ((param_2 != 0.0) || (param_3 != 0.0)) {
    if (DAT_0075e14c != (int *)0x0) {
      (**(code **)(*DAT_0075e14c + 0x18))();
      FUN_0051b6f0();
    }
    DAT_00718538 = 0x10009;
    DAT_0075e14c = (int *)0x0;
    if (DAT_0075e158 != (code *)0x0) {
      (*DAT_0075e158)();
    }
    piVar2 = *(int **)(param_1[4] + 0x1f8);
    if (piVar2 != DAT_0075e148) {
      if ((DAT_0075e148 != (int *)0x0) && (DAT_0075e148 != (int *)0xffffffff)) {
        pfStack_28 = (float *)0x51f707;
        (**(code **)(*DAT_0075e148 + 0x10))();
      }
      pfStack_28 = (float *)0x51f714;
      DAT_0075e148 = piVar2;
      (**(code **)(*piVar2 + 0xc))();
    }
    pfStack_28 = &fStack_14;
    (**(code **)**(undefined4 **)(param_1[4] + 0x1f8))(&fStack_18);
    (**(code **)(**(int **)(param_1[4] + 0x1fc) + 4))(&fStack_14);
    if (*(int *)(param_1[4] + 8) != 0) {
      piStack_1c = *(int **)(param_1[4] + 8);
      piVar2 = (int *)(*(int *)(piStack_1c[1] + 4) + 8 + (int)piStack_1c);
      *piVar2 = *piVar2 + 1;
    }
    (**(code **)(*piStack_1c + 4))(0x10003,0,&pfStack_28);
    (**(code **)(*unaff_EBX + 4))(0,unaff_ESI);
    FUN_00523a10();
    iVar3 = *(int *)(param_1[4] + 0x1e8);
    if (iVar3 != DAT_0075e124) {
      piVar2 = *(int **)(*(int *)(iVar3 + 0xc) + 2000);
      (**(code **)(*piVar2 + 0x15c))(piVar2,*(undefined4 *)(iVar3 + 8));
      DAT_0075e124 = iVar3;
    }
    fStack_18 = fStack_18 * 1.5;
    if (0.05 <= fStack_18) {
      if (0.99 < fStack_18) {
        fStack_18 = 0.99;
      }
    }
    else {
      fStack_18 = 0.05;
    }
    if ((DAT_0079d5c8 & 2) == 0) {
      pfStack_28 = (float *)(int)ROUND(fStack_14 * 255.0);
    }
    fVar5 = fStack_18 * 255.0;
    if ((DAT_0079d5c8 & 2) == 0) {
      piStack_1c = (int *)(uint)in_FPUControlWord;
      pfVar7 = (float *)(int)ROUND(fVar5);
      pfStack_28 = pfVar7;
    }
    else {
      pfVar7 = (float *)(int)ROUND(fVar5);
      piStack_1c = (int *)fVar5;
    }
    fVar5 = (fStack_18 + fStack_14) * 128.0;
    if ((DAT_0079d5c8 & 2) == 0) {
      fStack_18 = (float)(int)ROUND(fVar5);
      fStack_14 = fStack_18;
    }
    else {
      fStack_18 = (float)(int)ROUND(fVar5);
    }
    *(undefined4 *)(*param_1 + 0x24) = 1;
    pfVar8 = (float *)FUN_0051bf30(0);
    fVar10 = (float)((int)pfVar7 << 0x18 | 0xffffff);
    fVar5 = (fStack_14 + fStack_c) * 0.5;
    fVar9 = (float)((int)piStack_1c << 0x18 | 0xffffff);
    pfVar8[2] = (float)((uint)pfStack_28 | 0xffffff);
    fVar6 = (fStack_10 + fStack_8) * 0.5;
    *pfVar8 = fVar5;
    pfVar8[5] = fStack_14;
    pfVar8[1] = fVar6;
    pfVar8[6] = fStack_10;
    pfVar8[0xb] = fStack_10;
    pfVar8[10] = fVar5;
    pfVar8[0xf] = fStack_c;
    pfVar8[0x15] = fVar6;
    pfVar8[0x10] = fStack_10;
    pfVar8[0x1e] = fVar5;
    pfVar8[0x14] = fStack_c;
    pfVar8[0x29] = fVar6;
    pfVar8[0x19] = fStack_c;
    fStack_c = 1.0 / fStack_c;
    pfVar8[0x1a] = fStack_8;
    pfVar8[0x1f] = fStack_8;
    pfVar8[0x23] = fStack_14;
    pfVar8[0x24] = fStack_8;
    pfVar8[0xc] = fVar9;
    pfVar8[0x16] = fVar9;
    pfVar8[0x20] = fVar9;
    pfVar8[0x2a] = fVar9;
    pfVar8[0x28] = fStack_14;
    pfVar8[7] = fVar10;
    pfVar8[0x11] = fVar10;
    pfVar8[0x1b] = fVar10;
    pfVar8[0x25] = fVar10;
    pfVar8[0x2d] = fStack_14;
    pfVar8[0x2e] = fStack_10;
    pfVar8[0x2f] = fVar10;
    pfVar8[3] = (fStack_c * *pfVar8 - 0.5) * 0.985 + 0.5;
    fStack_8 = 1.0 / fStack_8;
    pfVar8[4] = (fStack_8 * pfVar8[1] - 0.5) * 0.985 + 0.5;
    pfVar8[8] = (fStack_c * pfVar8[5] - 0.5) * 0.985 + 0.5;
    pfVar8[9] = (fStack_8 * pfVar8[6] - 0.5) * 0.985 + 0.5;
    pfVar8[0xd] = (fStack_c * pfVar8[10] - 0.5) * 0.985 + 0.5;
    pfVar8[0xe] = (fStack_8 * pfVar8[0xb] - 0.5) * 0.985 + 0.5;
    pfVar8[0x12] = (fStack_c * pfVar8[0xf] - 0.5) * 0.985 + 0.5;
    pfVar8[0x13] = (fStack_8 * pfVar8[0x10] - 0.5) * 0.985 + 0.5;
    pfVar8[0x17] = (fStack_c * pfVar8[0x14] - 0.5) * 0.985 + 0.5;
    pfVar8[0x18] = (fStack_8 * pfVar8[0x15] - 0.5) * 0.985 + 0.5;
    pfVar8[0x1c] = (fStack_c * pfVar8[0x19] - 0.5) * 0.985 + 0.5;
    pfVar8[0x1d] = (fStack_8 * pfVar8[0x1a] - 0.5) * 0.985 + 0.5;
    pfVar8[0x21] = (fStack_c * pfVar8[0x1e] - 0.5) * 0.985 + 0.5;
    pfVar8[0x22] = (fStack_8 * pfVar8[0x1f] - 0.5) * 0.985 + 0.5;
    pfVar8[0x26] = (fStack_c * pfVar8[0x23] - 0.5) * 0.985 + 0.5;
    pfVar8[0x27] = (fStack_8 * pfVar8[0x24] - 0.5) * 0.985 + 0.5;
    pfVar8[0x2b] = (fStack_c * pfVar8[0x28] - 0.5) * 0.985 + 0.5;
    pfVar8[0x2c] = (fStack_8 * pfVar8[0x29] - 0.5) * 0.985 + 0.5;
    pfVar8[0x30] = (fStack_c * pfVar8[0x2d] - 0.5) * 0.985 + 0.5;
    pfVar8[0x31] = (fStack_8 * pfVar8[0x2e] - 0.5) * 0.985 + 0.5;
    piVar2 = (int *)*param_1;
    if ((piVar2[8] != 0) && (piVar11 = (int *)*piVar2, piVar11 != (int *)0x0)) {
      (**(code **)(*piVar11 + 0x30))(piVar11);
      piVar2[8] = 0;
    }
    _DAT_0075a278 = 0xfefefefe;
    _DAT_0075a27c = 0xfefefefe;
    _DAT_0075a280 = 0xfefefefe;
    _DAT_0075a284 = 0xfefefefe;
    _DAT_0075a288 = 0xfefefefe;
    _DAT_0075a28c = 0xfefefefe;
    _DAT_0075a290 = 0xfefefefe;
    _DAT_0075a294 = 0xfefefefe;
    FUN_0051e860();
    (**(code **)(**(int **)(param_1[4] + 2000) + 0xe4))(*(int **)(param_1[4] + 2000),0xa8,7);
    piVar2 = *(int **)(param_1[4] + 2000);
    (**(code **)(*piVar2 + 400))(piVar2,0,*(undefined4 *)*param_1,0,0x14);
    iVar12 = 0;
    piVar11 = (int *)&DAT_00000006;
    (**(code **)(*piVar2 + 0x144))(piVar2,6,0,8);
    (**(code **)(**(int **)(param_1[4] + 2000) + 0xe4))(*(int **)(param_1[4] + 2000),0xa8,0xf);
    (**(code **)(*piVar11 + 4))(0,0);
    thunk_FUN_00419ca3();
    iVar3 = *(int *)(*(int *)(iVar12 + 4) + 4);
    piVar2 = (int *)(iVar3 + 8 + iVar12);
    *piVar2 = *piVar2 + -1;
    puVar1 = (undefined4 *)(iVar3 + 4 + iVar12);
    uVar4 = puVar1[1];
    if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
      if ((int)uVar4 < 0) {
        (**(code **)*puVar1)(0);
      }
      else {
        (**(code **)*puVar1)(1);
      }
    }
    thunk_FUN_00419ca3();
  }
  return;
}

