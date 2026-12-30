// FUN_004e6d40 at 004e6d40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e6d40(short *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  float10 extraout_ST0;
  float10 fVar7;
  
  iVar4 = (int)param_1;
  FUN_00429ce0();
  FUN_00554110(0x3d8f5c29);
  FUN_004f2a10(1);
  FUN_004f2cc0();
  FUN_004f2dc0();
  param_1 = (short *)((int)param_1 + 0x2a);
  uVar6 = 0;
  do {
    iVar2 = *(int *)(param_2 + 0x168);
    thunk_FUN_0040b048();
    iVar5 = thunk_FUN_0040b048();
    if (iVar5 != 0) {
      fVar7 = extraout_ST0 * (float10)0.93 + (float10)(int)*param_1 * (float10)0.00053406577;
      *(float *)(iVar5 + 8) = (float)fVar7;
      *(float *)(*(int *)(iVar2 + 0x304) + *(int *)(iVar5 + 4) * 4) = (float)fVar7;
    }
    param_1 = param_1 + 1;
    uVar6 = uVar6 + 1;
  } while (uVar6 < 4);
  iVar2 = *(int *)(param_2 + 0x168);
  fVar3 = (float)*(ushort *)(iVar4 + 0x36) * 0.22888532 * 0.10471976;
  *(float *)(iVar2 + 0x358) = fVar3;
  *(float *)(*(int *)(iVar2 + 0x304) + *(int *)(iVar2 + 0x334) * 4) = fVar3;
  fVar3 = (float)(int)*(char *)(iVar4 + 0x32) * 0.007874016;
  *(float *)(*(int *)(param_2 + 0x168) + 0x344) = fVar3 * fVar3;
  fVar3 = (float)*(byte *)(iVar4 + 0x33) * 0.003921569;
  *(float *)(*(int *)(param_2 + 0x168) + 0x34c) = fVar3 * fVar3 * fVar3;
  *(float *)(*(int *)(param_2 + 0x168) + 0x350) = (float)*(byte *)(iVar4 + 0x34) * 0.003921569;
  fVar3 = (float)(int)*(char *)(iVar4 + 0x35) * 0.007874016;
  if (-1.0 <= fVar3) {
    if (1.0 < fVar3) {
      fVar3 = 1.0;
    }
  }
  else {
    fVar3 = -1.0;
  }
  *(float *)(*(int *)(param_2 + 0x168) + 0x354) = fVar3;
  iVar2 = *(int *)(param_2 + 0x168);
  if ((*(byte *)(iVar4 + 0x3d) & 8) == 0) {
    *(undefined4 *)(iVar2 + 0x338) = 0;
    *(undefined4 *)(iVar2 + 0x340) = 0;
    *(undefined4 *)(iVar2 + 0x33c) = 0;
  }
  else if (*(int *)(iVar2 + 0x338) == 0) {
    *(undefined4 *)(iVar2 + 0x338) = 1;
    *(undefined4 *)(iVar2 + 0x340) = 0;
    *(undefined4 *)(iVar2 + 0x33c) = 0;
  }
  iVar2 = *(int *)(param_2 + 0x168);
  if ((*(byte *)(iVar4 + 0x3d) & 7) != *(uint *)(iVar2 + 0x368)) {
    if (*(int *)(iVar2 + 0x338) != 0) {
      *(undefined4 *)(iVar2 + 0x338) = 1;
      *(undefined4 *)(iVar2 + 0x340) = 0;
      *(undefined4 *)(iVar2 + 0x33c) = 0;
    }
    FUN_004f7380();
  }
  *(uint *)(param_2 + 0x4ec) = (*(byte *)(iVar4 + 0x3d) & 0x20) >> 5;
  if ((*(byte *)(iVar4 + 0x3d) & 0x20) == 0) {
    FUN_0053de80(*(undefined4 *)(param_2 + 0x168));
  }
  else {
    FUN_0053df30();
  }
  *(uint *)(param_2 + 400) = (uint)(*(byte *)(iVar4 + 0x3d) >> 7);
  bVar1 = *(byte *)(iVar4 + 0x3d);
  if (*(int **)(param_2 + 0x4c0) != (int *)0x0) {
    (**(code **)(**(int **)(param_2 + 0x4c0) + 0x2c))(_DAT_00716964);
    if ((bVar1 & 0x40) != 0) {
      (**(code **)(**(int **)(param_2 + 0x4c0) + 4))();
      return;
    }
    (**(code **)(**(int **)(param_2 + 0x4c0) + 8))();
  }
  return;
}

