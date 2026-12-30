// FUN_005561d0 at 005561d0

void __thiscall FUN_005561d0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  
  FUN_00555d60(param_1);
  if (((*(uint *)(param_1 + 0xc0) & 4) == 0) && (*(int *)(param_1 + 0xa8) != 0)) {
    if ((*(uint *)(param_1 + 0xc0) & 1) != 0) {
      DAT_00718354 = (DAT_00718354 != 3) + 2;
      FUN_00523aa0();
    }
    FUN_005341c0();
    fVar1 = *(float *)(param_2 + 0x44);
    fVar2 = *(float *)(param_2 + 0x54);
    fVar3 = *(float *)(param_2 + 100);
    iVar4 = *(int *)(param_1 + 200);
    FUN_005341c0();
    *(undefined4 *)(iVar4 + 0x138) = *(undefined4 *)(param_1 + 0x44);
    *(undefined4 *)(iVar4 + 0x13c) = *(undefined4 *)(param_1 + 0x54);
    *(undefined4 *)(iVar4 + 0x140) = *(undefined4 *)(param_1 + 100);
    iVar4 = *(int *)(param_1 + 200);
    *(float *)(iVar4 + 0x138) = *(float *)(iVar4 + 0x138) - fVar1;
    *(float *)(iVar4 + 0x13c) = *(float *)(iVar4 + 0x13c) - fVar2;
    *(float *)(iVar4 + 0x140) = *(float *)(iVar4 + 0x140) - fVar3;
    (**(code **)(**(int **)(param_1 + 200) + 0x48))(*(undefined4 *)(param_1 + 0xc4));
    FUN_00515540();
    (**(code **)(**(int **)(param_1 + 0xa8) + 0x28))
              (param_2,param_1,*(uint *)(param_1 + 0xc0) & 8,param_2);
    if ((*(byte *)(param_1 + 0xc0) & 1) != 0) {
      DAT_00718354 = (DAT_00718354 != 3) + 2;
      FUN_00523aa0();
    }
    (**(code **)(**(int **)(param_1 + 200) + 0x48))(0x3f800000);
  }
  return;
}

