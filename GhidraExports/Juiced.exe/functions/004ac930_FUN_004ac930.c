// FUN_004ac930 at 004ac930

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ac930(void)

{
  float fVar1;
  bool bVar2;
  int in_EAX;
  int iVar3;
  float10 fVar4;
  
  iVar3 = *(int *)(*(int *)(in_EAX + 0x3c0) + 0x168);
  bVar2 = false;
  if ((((*(float *)(in_EAX + 0x3c8) <= 0.0) || (-0.5 <= *(float *)(iVar3 + 0x1ac))) ||
      (fVar4 = (float10)FUN_00407c80(*(float *)(iVar3 + 0x198) * *(float *)(iVar3 + 0x198) +
                                     *(float *)(iVar3 + 0x19c) * *(float *)(iVar3 + 0x19c) +
                                     *(float *)(iVar3 + 0x1a0) * *(float *)(iVar3 + 0x1a0)),
      (float10)10.0 <= fVar4)) ||
     (*(int *)(*(int *)(*(int *)(in_EAX + 0x3c0) + 0x168) + 0x368) == 0)) {
    *(undefined4 *)(in_EAX + 0x264) = 0;
  }
  else {
    fVar1 = *(float *)(in_EAX + 0x20) + *(float *)(in_EAX + 0x264);
    *(float *)(in_EAX + 0x264) = fVar1;
    if (2.0 < fVar1) {
      bVar2 = true;
    }
  }
  if (*(float *)(in_EAX + 0x25c) <= 0.0) {
    if (bVar2) {
      *(float *)(in_EAX + 0x25c) = *(float *)(in_EAX + 0x20) + *(float *)(in_EAX + 0x25c);
      iVar3 = thunk_FUN_01069480(3);
      *(int *)(in_EAX + 0x26c) = iVar3;
      *(undefined4 *)(iVar3 + 0x2c) = 0x3f800000;
    }
  }
  else {
    if (!bVar2) {
      *(undefined4 *)(in_EAX + 0x25c) = 0;
      *(undefined4 *)(in_EAX + 0x260) = 0;
      if (*(float *)(in_EAX + 0x44) < 30.0) {
        thunk_FUN_01068910((int)ROUND(*(float *)(*(int *)(in_EAX + 0x26c) + 0x2c)));
      }
      *(undefined4 *)(*(int *)(in_EAX + 0x26c) + 0x30) = 0;
      return;
    }
    *(float *)(in_EAX + 0x44) = *(float *)(in_EAX + 0x44) + *(float *)(in_EAX + 0x20);
    fVar1 = *(float *)(in_EAX + 0x20) + *(float *)(in_EAX + 0x25c);
    *(float *)(in_EAX + 0x25c) = fVar1;
    if (30.0 < *(float *)(in_EAX + 0x44)) {
      *(float *)(*(int *)(in_EAX + 0x26c) + 0x2c) =
           *(float *)(*(int *)(in_EAX + 0x26c) + 0x2c) -
           (float)*(int *)(in_EAX + 0x3ec) * *(float *)(in_EAX + 0x20) * fVar1 *
           *(float *)(in_EAX + 0x40) * _DAT_007177e4 * 10.0;
      *(float *)(in_EAX + 0x28) =
           *(float *)(in_EAX + 0x28) -
           (float)*(int *)(in_EAX + 0x3ec) * *(float *)(in_EAX + 0x20) * *(float *)(in_EAX + 0x25c)
           * *(float *)(in_EAX + 0x40) * _DAT_007177e4 * 10.0;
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
    *(float *)(*(int *)(in_EAX + 0x26c) + 0x2c) =
         (float)*(int *)(in_EAX + 0x3ec) * *(float *)(in_EAX + 0x20) * *(float *)(in_EAX + 0x25c) *
         *(float *)(in_EAX + 0x40) * _DAT_007177e4 * 10.0 +
         *(float *)(*(int *)(in_EAX + 0x26c) + 0x2c);
    *(float *)(in_EAX + 0x28) =
         (float)*(int *)(in_EAX + 0x3ec) * *(float *)(in_EAX + 0x20) * *(float *)(in_EAX + 0x25c) *
         *(float *)(in_EAX + 0x40) * _DAT_007177e4 * 10.0 + *(float *)(in_EAX + 0x28);
    if (3.0 < *(float *)(in_EAX + 0x25c)) {
      FUN_004ac4a0(3);
      return;
    }
  }
  return;
}

