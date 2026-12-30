// FUN_0044a8fd at 0044a8fd

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0044a8fd(undefined4 param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int unaff_EDI;
  int iVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  int in_stack_00000010;
  float in_stack_00000024;
  float in_stack_00000028;
  float in_stack_0000002c;
  undefined4 in_stack_00000030;
  float in_stack_00000034;
  float in_stack_0000003c;
  float fStack00000048;
  float in_stack_00000054;
  float in_stack_0000005c;
  int in_stack_00000078;
  
  fStack00000048 = *(float *)(param_2 + 0x21c);
  iVar8 = 1;
  iVar10 = *(int *)(unaff_EDI + 0xc) - *(int *)(in_stack_00000010 + 8) >> 2;
  iVar9 = in_stack_00000078;
  while (iVar10 = iVar10 + -1, in_stack_00000078 = iVar9, -1 < iVar10) {
    if ((iVar10 < 0) ||
       (*(int *)(in_stack_00000010 + 0xc) - *(int *)(in_stack_00000010 + 8) >> 2 <= iVar10)) {
      iVar9 = 0;
    }
    else {
      iVar9 = *(int *)(*(int *)(in_stack_00000010 + 8) + iVar10 * 4);
    }
    pfVar6 = (float *)FUN_00407b20();
    fVar1 = pfVar6[3];
    in_stack_00000034 = *pfVar6;
    in_stack_0000003c = pfVar6[2];
    iVar9 = *(int *)(iVar9 + 0x168);
    fVar2 = *(float *)(iVar9 + 0x218);
    fVar3 = *(float *)(iVar9 + 0x21c);
    in_stack_00000030 = *(undefined4 *)(iVar9 + 0x224);
    fVar4 = *(float *)(iVar9 + 0x220);
    iVar9 = *(int *)(in_stack_00000078 + 0x240);
    if (iVar8 < *(int *)(iVar9 + 0x11c) - *(int *)(iVar9 + 0x118) >> 2) {
      iVar7 = *(int *)(*(int *)(iVar9 + 0x118) + iVar8 * 4);
    }
    else {
      iVar7 = 0;
    }
    iVar8 = iVar8 + 1;
    iVar9 = in_stack_00000078;
    in_stack_0000002c = fVar4;
    in_stack_00000028 = fVar3;
    in_stack_00000024 = fVar2;
    if (iVar7 != 0) {
      *(undefined4 *)(iVar7 + 0x78) = DAT_00724388;
      *(undefined4 *)(iVar7 + 0x44) = 0x41200000;
      *(float *)(iVar7 + 0x40) = in_stack_00000034 + 10.0;
      *(float *)(iVar7 + 0x48) = in_stack_0000003c + 10.0;
      *(float *)(iVar7 + 0x4c) = fVar1;
      iVar9 = *(int *)(iVar7 + 0x7c);
      *(undefined4 *)(iVar9 + 0x20) = 0x41200000;
      *(float *)(iVar9 + 0x10) = in_stack_00000034 + 10.0;
      *(float *)(iVar9 + 0x30) = in_stack_0000003c + 10.0;
      FUN_00534170();
      in_stack_00000024 = -fVar2;
      in_stack_00000028 = -fVar3;
      in_stack_0000002c = -fVar4;
      FUN_005b30c0(&stack0x00000024);
      iVar9 = in_stack_00000078;
    }
  }
  if (8000.0 <= _DAT_0072438c) {
    if (_DAT_0072438c <= 200000.0) {
      fVar11 = (float10)_DAT_0072438c;
    }
    else {
      fVar11 = (float10)200000.0;
    }
  }
  else {
    fVar11 = (float10)8000.0;
  }
  _DAT_0072438c = (float)fVar11;
  iVar8 = *(int *)(iVar9 + 0x240);
  fVar12 = (float10)fcos((float10)fStack00000048);
  fVar13 = (float10)fsin((float10)fStack00000048);
  in_stack_00000034 = (float)(fVar12 * (float10)0.0 + -((float10)_DAT_00724380 * fVar11) * fVar13);
  in_stack_0000003c = (float)(-((float10)_DAT_00724380 * fVar11) * fVar12 - fVar13 * (float10)0.0);
  in_stack_00000028 = (float)fVar11;
  *(float *)(iVar8 + 0x134) = in_stack_00000028;
  in_stack_0000002c = in_stack_0000005c + in_stack_0000003c;
  *(float *)(iVar8 + 0x138) = in_stack_0000002c;
  iVar10 = *(int *)(iVar8 + 200);
  *(float *)(iVar8 + 0x130) = in_stack_00000054 + in_stack_00000034;
  *(undefined4 *)(iVar10 + 0x14) = *(undefined4 *)(iVar8 + 0x130);
  *(undefined4 *)(iVar10 + 0x24) = *(undefined4 *)(iVar8 + 0x134);
  *(undefined4 *)(iVar10 + 0x34) = *(undefined4 *)(iVar8 + 0x138);
  FUN_00534170();
  uVar5 = DAT_00724384;
  iVar8 = *(int *)(iVar9 + 0x240);
  *(float *)(iVar8 + 0x144) = -fStack00000048;
  *(undefined4 *)(iVar8 + 0x140) = uVar5;
  *(undefined4 *)(iVar8 + 0x148) = 0;
  *(undefined4 *)(iVar8 + 0x150) = uVar5;
  *(undefined4 *)(iVar8 + 0x154) = *(undefined4 *)(iVar8 + 0x144);
  *(undefined4 *)(iVar8 + 0x158) = *(undefined4 *)(iVar8 + 0x148);
  *(undefined4 *)(iVar8 + 0x15c) = *(undefined4 *)(iVar8 + 0x14c);
  return;
}

