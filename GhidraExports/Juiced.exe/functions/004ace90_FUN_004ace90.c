// FUN_004ace90 at 004ace90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ace90(void)

{
  float fVar1;
  bool bVar2;
  int in_EAX;
  int iVar3;
  float10 fVar4;
  
  iVar3 = *(int *)(*(int *)(in_EAX + 0x3c0) + 0x168);
  bVar2 = false;
  if ((((*(float *)(in_EAX + 0x3c8) <= 0.0) || (*(float *)(iVar3 + 0x1ac) <= 0.5)) ||
      (fVar4 = (float10)FUN_00407c80(*(float *)(iVar3 + 0x198) * *(float *)(iVar3 + 0x198) +
                                     *(float *)(iVar3 + 0x19c) * *(float *)(iVar3 + 0x19c) +
                                     *(float *)(iVar3 + 0x1a0) * *(float *)(iVar3 + 0x1a0)),
      (float10)20.0 <= fVar4)) ||
     (*(int *)(*(int *)(*(int *)(in_EAX + 0x3c0) + 0x168) + 0x368) != 0)) {
    *(undefined4 *)(in_EAX + 0x294) = 0;
  }
  else {
    fVar1 = *(float *)(in_EAX + 0x20) + *(float *)(in_EAX + 0x294);
    *(float *)(in_EAX + 0x294) = fVar1;
    if (2.0 < fVar1) {
      bVar2 = true;
    }
  }
  if (*(float *)(in_EAX + 0x28c) <= 0.0) {
    if (bVar2) {
      *(float *)(in_EAX + 0x28c) = *(float *)(in_EAX + 0x20) + *(float *)(in_EAX + 0x28c);
      iVar3 = thunk_FUN_01069480(5);
      *(int *)(in_EAX + 0x29c) = iVar3;
      *(undefined4 *)(iVar3 + 0x2c) = 0x3f800000;
    }
  }
  else {
    if (!bVar2) {
      *(undefined4 *)(in_EAX + 0x28c) = 0;
      *(undefined4 *)(in_EAX + 0x290) = 0;
      if (*(float *)(in_EAX + 0x44) < 30.0) {
        thunk_FUN_01068910((int)ROUND(*(float *)(*(int *)(in_EAX + 0x29c) + 0x2c)));
      }
      *(undefined4 *)(*(int *)(in_EAX + 0x29c) + 0x30) = 0;
      return;
    }
    *(float *)(in_EAX + 0x44) = *(float *)(in_EAX + 0x44) + *(float *)(in_EAX + 0x20);
    fVar1 = *(float *)(in_EAX + 0x20) + *(float *)(in_EAX + 0x28c);
    *(float *)(in_EAX + 0x28c) = fVar1;
    if (30.0 < *(float *)(in_EAX + 0x44)) {
      *(float *)(*(int *)(in_EAX + 0x29c) + 0x2c) =
           *(float *)(*(int *)(in_EAX + 0x29c) + 0x2c) -
           (float)*(int *)(in_EAX + 0x3ec) * *(float *)(in_EAX + 0x20) * fVar1 *
           *(float *)(in_EAX + 0x40) * _DAT_007177ec * 10.0;
      *(float *)(in_EAX + 0x28) =
           *(float *)(in_EAX + 0x28) -
           (float)*(int *)(in_EAX + 0x3ec) * *(float *)(in_EAX + 0x20) * *(float *)(in_EAX + 0x28c)
           * *(float *)(in_EAX + 0x40) * _DAT_007177ec * 10.0;
      return;
    }
    iVar3 = FUN_004b0380();
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x128) < 4)) {
      if (*(int *)(iVar3 + 0x128) != 3) {
        *(undefined4 *)(iVar3 + 0x130) = 0;
      }
      *(undefined4 *)(iVar3 + 0x128) = 3;
      *(undefined4 *)(iVar3 + 300) = 0x40000000;
    }
    *(float *)(*(int *)(in_EAX + 0x29c) + 0x2c) =
         (float)*(int *)(in_EAX + 0x3ec) * *(float *)(in_EAX + 0x20) * *(float *)(in_EAX + 0x28c) *
         *(float *)(in_EAX + 0x40) * _DAT_007177ec * 10.0 +
         *(float *)(*(int *)(in_EAX + 0x29c) + 0x2c);
    *(float *)(in_EAX + 0x28) =
         (float)*(int *)(in_EAX + 0x3ec) * *(float *)(in_EAX + 0x20) * *(float *)(in_EAX + 0x28c) *
         *(float *)(in_EAX + 0x40) * _DAT_007177ec * 10.0 + *(float *)(in_EAX + 0x28);
    if (3.0 < *(float *)(in_EAX + 0x28c)) {
      FUN_004ac4a0(3);
      return;
    }
  }
  return;
}

