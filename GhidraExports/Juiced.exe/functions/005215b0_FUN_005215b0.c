// FUN_005215b0 at 005215b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005215b0(int *param_1)

{
  int *piVar1;
  float fVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int *unaff_EBX;
  int *piVar6;
  int *unaff_ESI;
  undefined2 in_FPUControlWord;
  int *piStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  int *piStack_c8;
  undefined4 uStack_c4;
  int *piStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int *piStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  int *piStack_a0;
  int *piStack_9c;
  int *piStack_98;
  float fStack_94;
  int *piStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined1 **ppuStack_84;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  int *piStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined1 *puStack_68;
  undefined *puStack_64;
  int *piStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  undefined1 *puStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  int *piStack_38;
  int local_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int *piStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int iStack_c;
  undefined4 uStack_4;
  
  piStack_38 = (int *)0x5215ce;
  FUN_0051e860();
  piStack_38 = (int *)0x5215e4;
  FUN_0051e860();
  piStack_38 = (int *)0x5215fa;
  FUN_0051e860();
  piStack_38 = (int *)0x521610;
  FUN_0051e860();
  piStack_38 = &local_24;
  piStack_3c = (int *)0x52161d;
  (**(code **)(*(int *)param_1[4] + 0x44))();
  if (unaff_EBX != DAT_0075e148) {
    if ((DAT_0075e148 != (int *)0x0) && (DAT_0075e148 != (int *)0xffffffff)) {
      piStack_3c = (int *)0x52163b;
      (**(code **)(*DAT_0075e148 + 0x10))();
    }
    piStack_3c = (int *)0x521648;
    DAT_0075e148 = unaff_EBX;
    (**(code **)(*unaff_EBX + 0xc))();
  }
  iVar5 = *(int *)(unaff_EBX[1] + 4);
  piVar6 = (int *)(iVar5 + 8 + (int)unaff_EBX);
  *piVar6 = *piVar6 + -1;
  puVar3 = (undefined4 *)(iVar5 + 4 + (int)unaff_EBX);
  uVar4 = puVar3[1];
  if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
    if ((int)uVar4 < 0) {
      piStack_3c = (int *)0x0;
      uStack_40 = (undefined4 *)0x521676;
      (**(code **)*puVar3)();
    }
    else {
      piStack_3c = (int *)0x1;
      uStack_40 = (undefined4 *)0x52167e;
      (**(code **)*puVar3)();
    }
  }
  if (*(int *)(param_1[4] + 8) != 0) {
    piStack_10 = *(int **)(param_1[4] + 8);
    piVar6 = (int *)(*(int *)(piStack_10[1] + 4) + 8 + (int)piStack_10);
    *piVar6 = *piVar6 + 1;
  }
  piVar6 = piStack_10;
  piStack_3c = &local_24;
  uStack_40 = (undefined4 *)0x5216b0;
  (**(code **)(*(int *)param_1[5] + 4))();
  uStack_40 = &uStack_4;
  uStack_44 = 0;
  puStack_48 = (undefined4 *)0x10005;
  puStack_4c = (undefined1 *)0x5216c3;
  (**(code **)(*piVar6 + 4))();
  puStack_4c = &stack0xffffffd4;
  uStack_50 = 0;
  piStack_54 = (int *)0x5216da;
  (**(code **)*piStack_10)();
  piStack_54 = piStack_3c;
  uStack_58 = 0;
  iStack_5c = 0x5216ea;
  (**(code **)(*piStack_18 + 4))();
  iVar5 = *(int *)(param_1[4] + 0x1e8);
  if (iVar5 != DAT_0075e124) {
    piStack_60 = *(int **)(*(int *)(iVar5 + 0xc) + 2000);
    iStack_5c = *(undefined4 *)(iVar5 + 8);
    puStack_64 = (undefined *)0x521711;
    (**(code **)(*piStack_60 + 0x15c))();
    DAT_0075e124 = iVar5;
  }
  if (iStack_c == 0) {
    iStack_5c = 0;
    *(undefined4 *)(*param_1 + 0x24) = 1;
    piStack_60 = (int *)0x521738;
    puVar3 = (undefined4 *)FUN_0051bf30();
    piStack_60 = (int *)0x521745;
    FUN_00523a10();
    puVar3[2] = 0x9f9f9f9f;
    puVar3[7] = 0x9f9f9f9f;
    puVar3[0xc] = 0x9f9f9f9f;
    puVar3[0x11] = 0x9f9f9f9f;
    *puVar3 = piStack_20;
    puVar3[1] = uStack_1c;
    puVar3[5] = piStack_18;
    puVar3[6] = uStack_1c;
    puVar3[10] = piStack_20;
    puVar3[0xf] = piStack_18;
    uVar4 = _DAT_007a16d0 & 1;
    puVar3[0x10] = uStack_14;
    puVar3[0xb] = uStack_14;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[8] = 0x3f800000;
    puVar3[9] = 0;
    puVar3[0xd] = 0;
    puVar3[0xe] = 0x3f800000;
    puVar3[0x12] = 0x3f800000;
    puVar3[0x13] = 0x3f800000;
    if (uVar4 == 0) {
      _DAT_007a16d0 = _DAT_007a16d0 | 1;
      _DAT_007a1690 = 0x3baccccc;
      _DAT_007a1694 = 0x3baccccc;
      _DAT_007a1698 = 0;
      _DAT_007a169c = 0;
      _DAT_007a16a0 = 0x3ae66666;
      _DAT_007a16a4 = 0x3ae66666;
      _DAT_007a16a8 = 0;
      _DAT_007a16ac = 0;
      _DAT_007a16b0 = 0xbae66666;
      _DAT_007a16b4 = 0xbae66666;
      _DAT_007a16b8 = 0;
      _DAT_007a16bc = 0;
      _DAT_007a16c0 = 0xbbaccccc;
      _DAT_007a16c4 = 0xbbaccccc;
      _DAT_007a16c8 = 0;
      _DAT_007a16cc = 0;
    }
    piStack_60 = *(int **)(param_1[4] + 2000);
    puStack_64 = (undefined *)0x52184e;
    FUN_005046d0();
    if ((_DAT_007a16d0 & 2) == 0) {
      _DAT_007a16d0 = _DAT_007a16d0 | 2;
      _DAT_007a1650 = 0x3e800000;
      _DAT_007a1654 = 0x3e6b851f;
      _DAT_007a1658 = 0x3e6b851f;
      _DAT_007a165c = 0x3e6b851f;
      _DAT_007a1660 = 0x3e6b851f;
      _DAT_007a1664 = 0x3e6b851f;
      _DAT_007a1668 = 0x3e6b851f;
      _DAT_007a166c = 0x3e800000;
      _DAT_007a1670 = 0x3e6b851f;
      _DAT_007a1674 = 0x3e800000;
      _DAT_007a1678 = 0x3e6b851f;
      _DAT_007a167c = 0x3e6b851f;
      _DAT_007a1680 = 0x3e6b851f;
      _DAT_007a1684 = 0x3e6b851f;
      _DAT_007a1688 = 0x3e6b851f;
      _DAT_007a168c = 0x3e800000;
    }
    piStack_6c = *(int **)(param_1[4] + 2000);
    piStack_60 = (int *)0x4;
    puStack_64 = &DAT_007a1650;
    puStack_68 = (undefined1 *)0x0;
    uStack_70 = 0x52191d;
    (**(code **)(*piStack_6c + 0x1b4))();
    piStack_78 = *(int **)(param_1[4] + 2000);
    uStack_70 = 5;
    uStack_74 = 0x13;
    uStack_7c = (undefined4 *)0x521933;
    (**(code **)(*piStack_78 + 0xe4))();
    ppuStack_84 = *(undefined1 ***)(param_1[4] + 2000);
    uStack_7c = (undefined4 *)0x2;
    puStack_80 = (undefined4 *)0x14;
    uStack_88 = 0x521949;
    (**(code **)((int)*ppuStack_84 + 0xe4))();
    piStack_90 = *(int **)(param_1[4] + 2000);
    uStack_88 = 1;
    uStack_8c = 0x1b;
    fStack_94 = 7.539612e-39;
    (**(code **)(*piStack_90 + 0xe4))();
    piStack_9c = *(int **)(param_1[4] + 2000);
    fStack_94 = 0.0;
    piStack_98 = (int *)0x7;
    piStack_a0 = (int *)0x521975;
    (**(code **)(*piStack_9c + 0xe4))();
    piVar6 = (int *)*param_1;
    if ((piVar6[8] != 0) && (piStack_a0 = (int *)*piVar6, piStack_a0 != (int *)0x0)) {
      piStack_a4 = (int *)0x52198a;
      (**(code **)(*piStack_a0 + 0x30))();
      piVar6[8] = 0;
    }
    piVar6 = *(int **)(param_1[4] + 2000);
    uStack_a8 = *(undefined4 *)*param_1;
    piStack_a0 = (int *)0x14;
    piStack_a4 = (int *)0x0;
    uStack_ac = 0;
    uStack_b4 = 0x5219af;
    piStack_b0 = piVar6;
    (**(code **)(*piVar6 + 400))();
    uStack_b4 = 2;
    uStack_b8 = 0;
    piStack_bc = (int *)&DAT_00000005;
    uStack_c4 = 0x5219be;
    piStack_c0 = piVar6;
    (**(code **)(*piVar6 + 0x144))();
    piVar6 = unaff_ESI;
  }
  iStack_5c = 0;
  piStack_60 = (int *)0x0;
  puStack_64 = (undefined *)0x5219cf;
  (**(code **)(*piStack_20 + 4))();
  piVar1 = (int *)param_1[5];
  if (piVar1 != DAT_0075e148) {
    if ((DAT_0075e148 != (int *)0x0) && (DAT_0075e148 != (int *)0xffffffff)) {
      puStack_64 = (undefined *)0x5219ea;
      (**(code **)(*DAT_0075e148 + 0x10))();
    }
    puStack_64 = (undefined *)0x5219f7;
    DAT_0075e148 = piVar1;
    (**(code **)(*piVar1 + 0xc))();
  }
  puStack_64 = &stack0xffffffcc;
  puStack_68 = (undefined1 *)0x521a0a;
  (**(code **)(**(int **)(param_1[4] + 0x1fc) + 4))();
  puStack_68 = (undefined1 *)0x521a1d;
  thunk_FUN_00419ca3();
  puStack_68 = &stack0xffffffd4;
  piStack_6c = (int *)0x0;
  uStack_70 = 0x10002;
  uStack_74 = 0x521a30;
  (**(code **)(*piVar6 + 4))();
  uStack_74 = uStack_44;
  piStack_78 = (int *)0x0;
  uStack_7c = (undefined4 *)0x521a40;
  (**(code **)(*piStack_38 + 4))();
  uStack_7c = &uStack_58;
  uStack_58 = 1;
  puStack_80 = (undefined4 *)0x1;
  ppuStack_84 = (undefined1 **)0x521a57;
  (**(code **)*uStack_40)();
  ppuStack_84 = &puStack_68;
  puStack_68 = (undefined1 *)0x0;
  uStack_88 = 0;
  uStack_8c = 0x521a6e;
  (**(code **)*puStack_48)();
  uStack_8c = 0x521a79;
  FUN_00523a10();
  uStack_8c = 0;
  *(undefined4 *)(*param_1 + 0x24) = 1;
  piStack_90 = (int *)0x521a8e;
  puVar3 = (undefined4 *)FUN_0051bf30();
  puStack_64 = (undefined *)0x3f0ccccd;
  if (uStack_40 != (undefined4 *)0x0) {
    puStack_64 = (undefined *)0x0;
  }
  fVar2 = *(float *)(param_1[4] + 0x16c) * 204.0;
  if ((DAT_0079d5c8 & 2) == 0) {
    uStack_40 = (undefined4 *)CONCAT22((short)((uint)fVar2 >> 0x10),in_FPUControlWord);
    iVar5 = (int)ROUND(fVar2);
    iStack_5c = iVar5;
  }
  else {
    iVar5 = (int)ROUND(fVar2);
    uStack_40 = (undefined4 *)fVar2;
  }
  uVar4 = iVar5 << 0x18 | 0xffffff;
  puVar3[0x11] = uVar4;
  puVar3[0xc] = uVar4;
  puVar3[7] = uVar4;
  puVar3[2] = uVar4;
  *puVar3 = uStack_50;
  puVar3[5] = puStack_48;
  puVar3[10] = uStack_50;
  puVar3[1] = puStack_4c;
  puVar3[6] = puStack_4c;
  puVar3[0xf] = puStack_48;
  puVar3[0xb] = uStack_44;
  puVar3[0x10] = uStack_44;
  puVar3[3] = 0;
  puVar3[4] = 0;
  puVar3[8] = 0x3f800000;
  puVar3[9] = 0;
  puVar3[0xd] = 0;
  puVar3[0xe] = 0x3f800000;
  puVar3[0x12] = 0x3f800000;
  puVar3[0x13] = 0x3f800000;
  piVar1 = (int *)*param_1;
  if ((piVar1[8] != 0) && (piStack_90 = (int *)*piVar1, piStack_90 != (int *)0x0)) {
    fStack_94 = 7.540331e-39;
    (**(code **)(*piStack_90 + 0x30))();
    piVar1[8] = 0;
  }
  piStack_98 = *(int **)(param_1[4] + 2000);
  piStack_90 = (int *)0xf;
  fStack_94 = 2.35418e-43;
  piStack_9c = (int *)0x521b7c;
  (**(code **)(*piStack_98 + 0xe4))();
  piStack_a4 = *(int **)(param_1[4] + 2000);
  if ((*(byte *)(param_1[4] + 0x6bd) & 0x20) == 0) {
    piStack_9c = (int *)0x0;
    piStack_a0 = (int *)0x1b;
    uStack_a8 = 0x521c8a;
    (**(code **)(*piStack_a4 + 0xe4))();
  }
  else {
    piStack_9c = (int *)0x1;
    piStack_a0 = (int *)0x1b;
    uStack_a8 = 0x521ba1;
    (**(code **)(*piStack_a4 + 0xe4))();
    piStack_b0 = *(int **)(param_1[4] + 2000);
    uStack_a8 = 5;
    uStack_ac = 0x13;
    uStack_b4 = 0x521bb7;
    (**(code **)(*piStack_b0 + 0xe4))();
    piStack_bc = *(int **)(param_1[4] + 2000);
    uStack_b4 = 0xe;
    uStack_b8 = 0x14;
    piStack_c0 = (int *)0x521bcd;
    (**(code **)(*piStack_bc + 0xe4))();
    puStack_80 = (undefined4 *)(fStack_94 * 255.0);
    if ((DAT_0079d5c8 & 2) == 0) {
      iVar5 = (int)ROUND((float)puStack_80);
      piStack_78 = (int *)iVar5;
    }
    else {
      iVar5 = (int)ROUND((float)puStack_80);
    }
    if ((DAT_0079d5c8 & 2) == 0) {
      uStack_7c = (undefined4 *)CONCAT22((short)((uint)puStack_80 >> 0x10),in_FPUControlWord);
      puVar3 = (undefined4 *)(int)ROUND((float)puStack_80);
      puStack_80 = puVar3;
    }
    else {
      puVar3 = (undefined4 *)(int)ROUND((float)puStack_80);
      uStack_7c = puStack_80;
    }
    piStack_c8 = *(int **)(param_1[4] + 2000);
    piStack_c0 = (int *)(((iVar5 << 8 | (uint)puVar3) << 8 | (uint)puVar3) << 8 | (uint)puVar3);
    uStack_c4 = 0xc1;
    uStack_cc = 0x521c7e;
    (**(code **)(*piStack_c8 + 0xe4))();
  }
  piStack_d4 = *(int **)(param_1[4] + 2000);
  uStack_cc = 0;
  uStack_d0 = 7;
  (**(code **)(*piStack_d4 + 0xe4))();
  piVar1 = *(int **)(param_1[4] + 2000);
  (**(code **)(*piVar1 + 400))(piVar1,0,*(undefined4 *)*param_1,0,0x14);
  (**(code **)(*piVar1 + 0x144))(piVar1,5,0,2);
  piStack_d4 = (int *)0x0;
  (**(code **)*piStack_c0)(1,&piStack_d4);
  (**(code **)(*piStack_c8 + 4))(0,0);
  (**(code **)(**(int **)(param_1[4] + 2000) + 0xe4))(*(int **)(param_1[4] + 2000),0xa8,0xf);
  (**(code **)(**(int **)(param_1[4] + 2000) + 0xe4))(*(int **)(param_1[4] + 2000),7,1);
  (**(code **)(**(int **)(param_1[4] + 2000) + 0xe4))(*(int **)(param_1[4] + 2000),0xe,1);
  (**(code **)(**(int **)(param_1[4] + 2000) + 0xe4))(*(int **)(param_1[4] + 2000),0x1b,0);
  thunk_FUN_00419ca3();
  thunk_FUN_00419ca3();
  iVar5 = *(int *)(piVar6[1] + 4);
  piVar1 = (int *)(iVar5 + 8 + (int)piVar6);
  *piVar1 = *piVar1 + -1;
  uVar4 = *(uint *)(iVar5 + 8 + (int)piVar6);
  puVar3 = (undefined4 *)(iVar5 + 4 + (int)piVar6);
  if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
    if ((int)uVar4 < 0) {
      (**(code **)*puVar3)(0);
    }
    else {
      (**(code **)*puVar3)(1);
    }
  }
  thunk_FUN_00419ca3();
  FUN_0051e860();
  FUN_0051e860();
  FUN_0051e860();
  FUN_0051e860();
  return;
}

