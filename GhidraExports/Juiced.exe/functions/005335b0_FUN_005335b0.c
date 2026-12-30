// FUN_005335b0 at 005335b0

void FUN_005335b0(int param_1)

{
  float fVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  float10 fVar4;
  
  FUN_005341c0();
  iVar3 = *(int *)(param_1 + 0x58);
  fVar4 = (float10)fpatan((float10)*(float *)(in_EAX + 0x58),(float10)*(float *)(in_EAX + 0x60));
  fVar4 = (float10)FUN_00407910((float)(fVar4 + (float10)*(float *)(iVar3 + 0xac)));
  if (*(int *)(param_1 + 0x5c) == 0) {
    iVar3 = *(int *)(iVar3 + 0x98);
  }
  else {
    FUN_00531590(*(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x98),*(undefined4 *)(iVar3 + 0x98),
                 *(undefined4 *)(param_1 + 100));
    iVar3 = param_1;
  }
  if (*(int *)(param_1 + 0x5c) == 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x58) + 0x94);
  }
  else {
    FUN_00531590(*(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x94),
                 *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x94),*(undefined4 *)(param_1 + 100));
    iVar2 = param_1;
  }
  FUN_00531590(iVar2,iVar3,(float)ABS(fVar4 * (float10)0.31830987));
  FUN_005147a0();
  FUN_00514a50();
  FUN_00514ad0();
  iVar3 = *(int *)(param_1 + 0x58);
  iVar2 = *(int *)(param_1 + 0x68);
  *(undefined4 *)(iVar2 + 0x90) = *(undefined4 *)(iVar3 + 0x50);
  *(undefined4 *)(iVar2 + 0x94) = *(undefined4 *)(iVar3 + 0x54);
  *(undefined4 *)(iVar2 + 0x98) = *(undefined4 *)(iVar3 + 0x58);
  *(undefined4 *)(iVar2 + 0x9c) = *(undefined4 *)(iVar3 + 0x5c);
  FUN_00514810();
  FUN_00514b60();
  iVar3 = *(int *)(param_1 + 0x58);
  iVar2 = *(int *)(param_1 + 0x68);
  *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)(iVar3 + 0x70);
  *(undefined4 *)(iVar2 + 0x54) = *(undefined4 *)(iVar3 + 0x74);
  *(undefined4 *)(iVar2 + 0x58) = *(undefined4 *)(iVar3 + 0x78);
  *(undefined4 *)(iVar2 + 0x5c) = *(undefined4 *)(iVar3 + 0x7c);
  FUN_005046d0(*(undefined4 *)(iVar2 + 2000));
  iVar3 = *(int *)(param_1 + 0x58);
  iVar2 = *(int *)(param_1 + 0x68);
  *(undefined4 *)(iVar2 + 0x60) = *(undefined4 *)(iVar3 + 0x80);
  *(undefined4 *)(iVar2 + 100) = *(undefined4 *)(iVar3 + 0x84);
  *(undefined4 *)(iVar2 + 0x68) = *(undefined4 *)(iVar3 + 0x88);
  *(undefined4 *)(iVar2 + 0x6c) = *(undefined4 *)(iVar3 + 0x8c);
  FUN_005046d0(*(undefined4 *)(iVar2 + 2000));
  FUN_005146f0(param_1);
  if (*(int *)(param_1 + 0x5c) == 0) {
    fVar1 = *(float *)(*(int *)(param_1 + 0x58) + 0x9c);
  }
  else {
    fVar1 = *(float *)(param_1 + 100) * *(float *)(*(int *)(param_1 + 0x5c) + 0x9c) +
            (1.0 - *(float *)(param_1 + 100)) * *(float *)(*(int *)(param_1 + 0x58) + 0x9c);
  }
  *(float *)(*(int *)(param_1 + 0x68) + 0x100) = fVar1 * 0.003921569;
  FUN_00514680();
  if (*(int *)(param_1 + 0x5c) == 0) {
    fVar1 = *(float *)(*(int *)(param_1 + 0x58) + 0xa0);
  }
  else {
    fVar1 = *(float *)(param_1 + 100) * *(float *)(*(int *)(param_1 + 0x5c) + 0xa0) +
            (1.0 - *(float *)(param_1 + 100)) * *(float *)(*(int *)(param_1 + 0x58) + 0xa0);
  }
  *(float *)(*(int *)(param_1 + 0x68) + 0x104) = fVar1 * 0.003921569;
  FUN_00514680();
  if (*(int *)(param_1 + 0x5c) == 0) {
    fVar1 = *(float *)(*(int *)(param_1 + 0x58) + 0xa4);
  }
  else {
    fVar1 = *(float *)(param_1 + 100) * *(float *)(*(int *)(param_1 + 0x5c) + 0xa4) +
            (1.0 - *(float *)(param_1 + 100)) * *(float *)(*(int *)(param_1 + 0x58) + 0xa4);
  }
  *(float *)(*(int *)(param_1 + 0x68) + 0x108) = fVar1;
  FUN_00514680();
  if (*(int *)(param_1 + 0x5c) == 0) {
    fVar1 = *(float *)(*(int *)(param_1 + 0x58) + 0xa8);
  }
  else {
    fVar1 = *(float *)(param_1 + 100) * *(float *)(*(int *)(param_1 + 0x5c) + 0xa8) +
            (1.0 - *(float *)(param_1 + 100)) * *(float *)(*(int *)(param_1 + 0x58) + 0xa8);
  }
  *(float *)(*(int *)(param_1 + 0x68) + 0x10c) = fVar1;
  FUN_00514680();
  *(undefined4 *)(*(int *)(param_1 + 0x68) + 0x168) =
       *(undefined4 *)(*(int *)(param_1 + 0x58) + 0xc0);
  (**(code **)(**(int **)(param_1 + 0x68) + 0x28))
            (*(undefined4 *)(*(int *)(param_1 + 0x58) + 0x180));
  (**(code **)(**(int **)(param_1 + 0x68) + 0x2c))
            (*(undefined4 *)(*(int *)(param_1 + 0x58) + 0x184));
  *(undefined4 *)(*(int *)(param_1 + 0x68) + 0x16c) =
       *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x17c);
  *(undefined4 *)(*(int *)(param_1 + 0x68) + 0x174) =
       *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x188);
  *(undefined4 *)(*(int *)(param_1 + 0x68) + 0x178) =
       *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x18c);
  *(undefined4 *)(*(int *)(param_1 + 0x68) + 0x188) =
       *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x1c0);
  (**(code **)(**(int **)(param_1 + 0x68) + 0x20))
            (*(undefined4 *)(*(int *)(param_1 + 0x58) + 0x170));
  FUN_005333d0();
  return;
}

