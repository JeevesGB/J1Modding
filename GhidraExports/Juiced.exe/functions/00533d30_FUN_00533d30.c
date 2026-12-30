// FUN_00533d30 at 00533d30

void FUN_00533d30(float param_1)

{
  float fVar1;
  int in_EAX;
  int iVar2;
  
  *(float *)(*(int *)(in_EAX + 0x58) + 0x1a4) =
       *(float *)(*(int *)(in_EAX + 0x58) + 0x1a4) - param_1;
  if (*(float *)(*(int *)(in_EAX + 0x58) + 0x1a4) < 0.0) {
    *(uint *)(*(int *)(in_EAX + 0x58) + 0x1a0) =
         (uint)(*(int *)(*(int *)(in_EAX + 0x58) + 0x1a0) == 0);
    if (*(int *)(*(int *)(in_EAX + 0x58) + 0x1a0) == 0) {
      iVar2 = _rand();
      fVar1 = (float)iVar2;
      if (iVar2 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      iVar2 = *(int *)(in_EAX + 0x58);
      fVar1 = (*(float *)(iVar2 + 0x1b4) - *(float *)(iVar2 + 0x1b0)) * fVar1 * 3.051851e-05 +
              *(float *)(iVar2 + 0x1b0);
    }
    else {
      iVar2 = _rand();
      fVar1 = (float)iVar2;
      if (iVar2 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      iVar2 = *(int *)(in_EAX + 0x58);
      fVar1 = (*(float *)(iVar2 + 0x1ac) - *(float *)(iVar2 + 0x1a8)) * fVar1 * 3.051851e-05 +
              *(float *)(iVar2 + 0x1a8);
    }
    *(float *)(iVar2 + 0x1a4) = fVar1;
  }
  fVar1 = *(float *)(*(int *)(in_EAX + 0x58) + 0x19c);
  if (*(int *)(*(int *)(in_EAX + 0x58) + 0x1a0) == 0) {
    if (0.0 < fVar1) {
      *(float *)(*(int *)(in_EAX + 0x58) + 0x19c) =
           *(float *)(*(int *)(in_EAX + 0x58) + 0x19c) - param_1 * 0.5;
    }
    if (*(float *)(*(int *)(in_EAX + 0x58) + 0x19c) < 0.0) {
      *(undefined4 *)(*(int *)(in_EAX + 0x58) + 0x19c) = 0;
    }
  }
  else {
    if (fVar1 < 1.0) {
      *(float *)(*(int *)(in_EAX + 0x58) + 0x19c) =
           param_1 * 0.5 + *(float *)(*(int *)(in_EAX + 0x58) + 0x19c);
    }
    if (1.0 < *(float *)(*(int *)(in_EAX + 0x58) + 0x19c)) {
      *(undefined4 *)(*(int *)(in_EAX + 0x58) + 0x19c) = 0x3f800000;
    }
  }
  iVar2 = *(int *)(in_EAX + 0x58);
  *(float *)(iVar2 + 0x18c) =
       *(float *)(iVar2 + 0x19c) * *(float *)(iVar2 + 0x198) * param_1 + *(float *)(iVar2 + 0x18c);
  if (*(float *)(*(int *)(in_EAX + 0x58) + 0x18c) < *(float *)(*(int *)(in_EAX + 0x58) + 400)) {
    *(undefined4 *)(*(int *)(in_EAX + 0x58) + 0x18c) =
         *(undefined4 *)(*(int *)(in_EAX + 0x58) + 400);
  }
  if (*(float *)(*(int *)(in_EAX + 0x58) + 0x194) < *(float *)(*(int *)(in_EAX + 0x58) + 0x18c)) {
    *(undefined4 *)(*(int *)(in_EAX + 0x58) + 0x18c) =
         *(undefined4 *)(*(int *)(in_EAX + 0x58) + 0x194);
  }
  return;
}

