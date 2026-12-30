// FUN_004e7306 at 004e7306

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e7306(void)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  undefined4 *unaff_EBP;
  uint uVar6;
  int unaff_EDI;
  bool in_ZF;
  float fStack00000014;
  float fStack00000018;
  float fStack0000001c;
  short *psStack00000028;
  int in_stack_0000002c;
  
  if (in_ZF) {
    fStack00000014 = (float)*unaff_EBP;
    fStack00000018 = (float)unaff_EBP[1];
    fStack0000001c = (float)unaff_EBP[2];
    FUN_00429ce0();
  }
  fStack00000014 = (float)unaff_EBP[5];
  fStack00000018 = (float)unaff_EBP[6];
  fStack0000001c = (float)unaff_EBP[7];
  FUN_004f2a10(1);
  fStack00000014 = (float)(int)*(short *)(unaff_EBP + 3) * 0.004119936;
  fStack00000018 = (float)(int)*(short *)((int)unaff_EBP + 0xe) * 0.004119936;
  fStack0000001c = (float)(int)*(short *)(unaff_EBP + 4) * 0.004119936;
  FUN_004f2cc0();
  fStack00000014 = (float)(int)*(short *)(unaff_EBP + 9) * 0.00030518044;
  fStack00000018 = (float)(int)*(short *)((int)unaff_EBP + 0x26) * 0.00030518044;
  fStack0000001c = (float)(int)*(short *)(unaff_EBP + 10) * 0.00030518044;
  FUN_004f2dc0();
  psStack00000028 = (short *)((int)unaff_EBP + 0x2a);
  uVar6 = 0;
  do {
    iVar3 = *(int *)(unaff_EDI + 0x168);
    iVar5 = thunk_FUN_0040b048();
    if (iVar5 != 0) {
      sVar2 = *psStack00000028;
      *(float *)(iVar5 + 8) = (float)(int)sVar2 * 0.007629511;
      *(float *)(*(int *)(iVar3 + 0x304) + *(int *)(iVar5 + 4) * 4) =
           (float)(int)sVar2 * 0.007629511;
    }
    psStack00000028 = psStack00000028 + 1;
    uVar6 = uVar6 + 1;
    unaff_EDI = in_stack_0000002c;
  } while (uVar6 < 4);
  iVar3 = *(int *)(in_stack_0000002c + 0x168);
  fVar4 = (float)*(ushort *)((int)unaff_EBP + 0x36) * 0.22888532 * 0.10471976;
  *(float *)(iVar3 + 0x358) = fVar4;
  *(float *)(*(int *)(iVar3 + 0x304) + *(int *)(iVar3 + 0x334) * 4) = fVar4;
  fVar4 = (float)(int)*(char *)((int)unaff_EBP + 0x32) * 0.007874016;
  *(float *)(*(int *)(in_stack_0000002c + 0x168) + 0x344) = fVar4 * fVar4;
  fVar4 = (float)*(byte *)((int)unaff_EBP + 0x33) * 0.003921569;
  *(float *)(*(int *)(in_stack_0000002c + 0x168) + 0x34c) = fVar4 * fVar4 * fVar4;
  *(float *)(*(int *)(in_stack_0000002c + 0x168) + 0x350) =
       (float)*(byte *)(unaff_EBP + 0xd) * 0.003921569;
  fVar4 = (float)(int)*(char *)((int)unaff_EBP + 0x35) * 0.007874016;
  if (-1.0 <= fVar4) {
    if (1.0 < fVar4) {
      fVar4 = 1.0;
    }
  }
  else {
    fVar4 = -1.0;
  }
  *(float *)(*(int *)(in_stack_0000002c + 0x168) + 0x354) = fVar4;
  iVar3 = *(int *)(in_stack_0000002c + 0x168);
  if ((*(byte *)((int)unaff_EBP + 0x3d) >> 3 & 1) == 0) {
    *(undefined4 *)(iVar3 + 0x338) = 0;
    *(undefined4 *)(iVar3 + 0x340) = 0;
    *(undefined4 *)(iVar3 + 0x33c) = 0;
  }
  else if (*(int *)(iVar3 + 0x338) == 0) {
    *(undefined4 *)(iVar3 + 0x338) = 1;
    *(undefined4 *)(iVar3 + 0x340) = 0;
    *(undefined4 *)(iVar3 + 0x33c) = 0;
  }
  iVar3 = *(int *)(in_stack_0000002c + 0x168);
  if ((*(byte *)((int)unaff_EBP + 0x3d) & 7) != *(uint *)(iVar3 + 0x368)) {
    if (*(int *)(iVar3 + 0x338) != 0) {
      *(undefined4 *)(iVar3 + 0x338) = 1;
      *(undefined4 *)(iVar3 + 0x340) = 0;
      *(undefined4 *)(iVar3 + 0x33c) = 0;
    }
    FUN_004f7380();
  }
  *(uint *)(in_stack_0000002c + 0x4ec) = (*(byte *)((int)unaff_EBP + 0x3d) & 0x20) >> 5;
  if ((*(byte *)((int)unaff_EBP + 0x3d) & 0x20) == 0) {
    FUN_0053de80(*(undefined4 *)(in_stack_0000002c + 0x168));
  }
  else {
    FUN_0053df30();
  }
  *(uint *)(in_stack_0000002c + 400) = (uint)(*(byte *)((int)unaff_EBP + 0x3d) >> 7);
  bVar1 = *(byte *)((int)unaff_EBP + 0x3d);
  if (*(int **)(in_stack_0000002c + 0x4c0) != (int *)0x0) {
    (**(code **)(**(int **)(in_stack_0000002c + 0x4c0) + 0x2c))(_DAT_00716964);
    if ((bVar1 & 0x40) != 0) {
      (**(code **)(**(int **)(in_stack_0000002c + 0x4c0) + 4))();
      return;
    }
    (**(code **)(**(int **)(in_stack_0000002c + 0x4c0) + 8))();
  }
  return;
}

