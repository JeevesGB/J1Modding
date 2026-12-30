// FUN_004afa40 at 004afa40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004afa40(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_EAX;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float local_38;
  
  iVar4 = *(int *)(*(int *)(in_EAX + 0x3c0) + 0x168);
  fVar1 = *(float *)(iVar4 + 0x198);
  fVar2 = *(float *)(iVar4 + 0x1a0);
  fVar3 = *(float *)(iVar4 + 0x1ac);
  iVar5 = 0;
  local_38 = 0.0;
  if (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 4) != 4) {
    return;
  }
  if (0.0 < *(float *)(in_EAX + 0x22c)) {
    return;
  }
  fVar6 = (float10)FUN_00407c80(*(float *)(iVar4 + 0x178) * *(float *)(iVar4 + 0x178) +
                                *(float *)(iVar4 + 0x17c) * *(float *)(iVar4 + 0x17c) +
                                *(float *)(iVar4 + 0x180) * *(float *)(iVar4 + 0x180));
  if (((((float10)20.0 < fVar6) && (ABS(fVar3) < 2.0)) &&
      (*(float *)(*(int *)(*(int *)(in_EAX + 0x3c0) + 0x168) + 0x350) == 0.0)) &&
     ((0.0 < fVar2 && (ABS(fVar2) != 0.0)))) {
    local_38 = ABS(fVar1) / ABS(fVar2);
    if ((0.1 < local_38) &&
       ((*(int *)(*(int *)(in_EAX + 0x3c0) + 400) == 0 && (ABS(fVar1) < fVar2)))) {
      iVar5 = 1;
      goto LAB_004afbcc;
    }
  }
  if ((DAT_0079d7e0 != 0) &&
     ((fVar6 = (float10)FUN_00407c50(), fVar6 < (float10)15.0 && (*(int *)(in_EAX + 0x38c) != 0))))
  {
    *(undefined4 *)(*(int *)(in_EAX + 0x38c) + 0x2c) = 0;
  }
LAB_004afbcc:
  if (*(float *)(in_EAX + 0x37c) <= 0.0) {
    if (iVar5 != 0) {
      if (0.5 < *(float *)(in_EAX + 900)) {
        *(undefined4 *)(in_EAX + 900) = 0;
        *(float *)(in_EAX + 0x37c) = *(float *)(in_EAX + 0x20) + *(float *)(in_EAX + 0x37c);
        iVar4 = thunk_FUN_01069480(0xf);
        *(int *)(in_EAX + 0x38c) = iVar4;
        DAT_0079d7e0 = iVar5;
        *(undefined4 *)(iVar4 + 0x2c) = 0x41200000;
        return;
      }
      *(float *)(in_EAX + 900) = *(float *)(in_EAX + 0x20) + *(float *)(in_EAX + 900);
    }
  }
  else {
    if (iVar5 != 0) {
      *(undefined4 *)(in_EAX + 900) = 0;
      *(float *)(in_EAX + 0x37c) = *(float *)(in_EAX + 0x20) + *(float *)(in_EAX + 0x37c);
      *(float *)(*(int *)(in_EAX + 0x38c) + 0x2c) =
           (float)*(int *)(in_EAX + 0x3ec) * *(float *)(in_EAX + 0x40) * _DAT_00717814 * local_38 +
           *(float *)(*(int *)(in_EAX + 0x38c) + 0x2c);
      *(float *)(in_EAX + 0x28) =
           (float)*(int *)(in_EAX + 0x3ec) * *(float *)(in_EAX + 0x40) * _DAT_00717814 * local_38 +
           *(float *)(in_EAX + 0x28);
      iVar4 = FUN_004b0380();
      if ((iVar4 != 0) && (*(int *)(iVar4 + 0x128) < 4)) {
        if (*(int *)(iVar4 + 0x128) != 3) {
          *(undefined4 *)(iVar4 + 0x130) = 0;
        }
        *(undefined4 *)(iVar4 + 0x128) = 3;
        *(undefined4 *)(iVar4 + 300) = 0x40000000;
      }
      FUN_004ac4a0(0xf);
      DAT_0079d7e0 = iVar5;
      return;
    }
    fVar1 = *(float *)(in_EAX + 0x20) + *(float *)(in_EAX + 900);
    *(float *)(in_EAX + 900) = fVar1;
    if (2.0 < fVar1) {
      *(undefined4 *)(in_EAX + 0x37c) = 0;
      *(undefined4 *)(in_EAX + 0x380) = 0;
      *(undefined4 *)(in_EAX + 900) = 0;
      thunk_FUN_01068910((int)ROUND(*(float *)(*(int *)(in_EAX + 0x38c) + 0x2c)));
      *(undefined4 *)(*(int *)(in_EAX + 0x38c) + 0x30) = 0;
      DAT_0079d7e0 = iVar5;
      return;
    }
  }
  DAT_0079d7e0 = iVar5;
  return;
}

