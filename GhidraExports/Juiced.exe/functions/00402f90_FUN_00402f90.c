// FUN_00402f90 at 00402f90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00402f90(float param_1,float param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int in_EAX;
  int iVar4;
  
  iVar4 = *(int *)(in_EAX + 8);
  if (iVar4 != 0) {
    iVar1 = *(int *)(iVar4 + 400);
    fVar3 = *(float *)(in_EAX + 0x19c) * 0.01;
    fVar2 = _DAT_007104f8;
    if (iVar1 != 0) {
      param_1 = param_1 * *(float *)(iVar4 + 0x194);
      fVar2 = _DAT_007104fc;
    }
    param_2 = fVar2 * (1.0 / (fVar3 + 0.01)) * param_2;
    fVar2 = (float)iVar1;
    if (iVar1 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    param_1 = (fVar3 * 1.5 +
              fVar2 * _DAT_00710500 +
              ABS(*(float *)(*(int *)(in_EAX + 8) + 0x41c)) +
              ABS(*(float *)(iVar4 + 0x424)) + ABS(*(float *)(*(int *)(in_EAX + 8) + 0x420))) *
              param_1;
    iVar4 = _rand();
    fVar2 = (float)iVar4;
    if (iVar4 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    if ((fVar2 * 3.051851e-06 < param_1 * *(float *)(in_EAX + 0xd0)) &&
       (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x68) == 0)) {
      FUN_00402c00(0x3dcccccd,param_1 * 0.01,param_1 * 0.02,param_2 * 6.0,param_2 * 8.0);
      return;
    }
    param_2 = (1.0 / (fVar3 + 1.0)) * param_2;
    FUN_00402c00(0x3dcccccd,param_1 * 0.001,param_1 * 0.004,param_2 * 8.0,param_2 * 10.0);
  }
  return;
}

