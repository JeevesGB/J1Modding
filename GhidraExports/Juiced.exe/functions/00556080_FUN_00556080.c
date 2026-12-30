// FUN_00556080 at 00556080

void FUN_00556080(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  int unaff_ESI;
  
  if (((*(uint *)(unaff_ESI + 0xc0) & 4) == 0) && (*(int *)(unaff_ESI + 0xa8) != 0)) {
    if ((*(uint *)(unaff_ESI + 0xc0) & 1) != 0) {
      DAT_00718354 = (DAT_00718354 != 3) + 2;
      FUN_00523aa0();
    }
    FUN_005341c0();
    fVar1 = *(float *)(param_1 + 0x44);
    fVar2 = *(float *)(param_1 + 0x54);
    fVar3 = *(float *)(param_1 + 100);
    iVar4 = *(int *)(unaff_ESI + 200);
    FUN_005341c0();
    *(undefined4 *)(iVar4 + 0x138) = *(undefined4 *)(unaff_ESI + 0x44);
    *(undefined4 *)(iVar4 + 0x13c) = *(undefined4 *)(unaff_ESI + 0x54);
    *(undefined4 *)(iVar4 + 0x140) = *(undefined4 *)(unaff_ESI + 100);
    iVar4 = *(int *)(unaff_ESI + 200);
    *(float *)(iVar4 + 0x138) = *(float *)(iVar4 + 0x138) - fVar1;
    *(float *)(iVar4 + 0x13c) = *(float *)(iVar4 + 0x13c) - fVar2;
    *(float *)(iVar4 + 0x140) = *(float *)(iVar4 + 0x140) - fVar3;
    (**(code **)(**(int **)(unaff_ESI + 200) + 0x48))(*(undefined4 *)(unaff_ESI + 0xc4));
    FUN_00515540();
    uVar5 = *(uint *)(unaff_ESI + 0xc0) & 8;
    (**(code **)(**(int **)(unaff_ESI + 0xa8) + 0x24))(param_1);
    if ((*(byte *)(unaff_ESI + 0xc0) & 1) != 0) {
      DAT_00718354 = (DAT_00718354 != 3) + 2;
      FUN_00523aa0(param_1,uVar5);
    }
    (**(code **)(**(int **)(unaff_ESI + 200) + 0x48))(0x3f800000);
  }
  return;
}

