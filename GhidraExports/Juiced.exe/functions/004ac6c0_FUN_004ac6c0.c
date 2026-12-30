// FUN_004ac6c0 at 004ac6c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ac6c0(void)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  bool bVar5;
  int in_EAX;
  undefined4 uVar6;
  
  iVar2 = *(int *)(in_EAX + 0x3c0);
  fVar3 = *(float *)(*(int *)(iVar2 + 0x168) + 0x1a0);
  bVar5 = false;
  if (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 4) == 4) {
    iVar4 = *(int *)(*(int *)(iVar2 + 0x168) + 200);
    if ((*(int *)(iVar4 + 0x108) - *(int *)(iVar4 + 0x104) & 0xfffffffcU) == 0) {
      fVar1 = 0.0;
    }
    else {
      fVar1 = *(float *)(*(int *)(iVar4 + 0x108) + -4);
    }
    if (((fVar1 * 7.639437 < *(float *)(*(int *)(iVar2 + 0x168) + 0x358) * 9.549296) &&
        (10.0 < fVar3)) &&
       (iVar4 = *(int *)(*(int *)(iVar2 + 0x168) + 200),
       *(int *)(*(int *)(iVar2 + 0x168) + 0x368) ==
       (*(int *)(iVar4 + 0x130) - *(int *)(iVar4 + 300) >> 2) + 1)) {
      bVar5 = true;
    }
    if (55.555557 < fVar3) {
      bVar5 = true;
    }
    if (*(float *)(in_EAX + 0x22c) <= 0.0) {
      if (bVar5) {
        _DAT_0079d7e4 = _DAT_0079d7e4 + *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c);
        if (0.2 < _DAT_0079d7e4) {
          *(float *)(in_EAX + 0x22c) = *(float *)(in_EAX + 0x20) + *(float *)(in_EAX + 0x22c);
          uVar6 = thunk_FUN_01069480(1);
          *(undefined4 *)(in_EAX + 0x23c) = uVar6;
          return;
        }
      }
      else {
        _DAT_0079d7e4 = 0.0;
      }
    }
    else {
      if (!bVar5) {
        *(undefined4 *)(in_EAX + 0x22c) = 0;
        *(undefined4 *)(in_EAX + 0x230) = 0;
        thunk_FUN_01068910((int)ROUND(*(float *)(*(int *)(in_EAX + 0x23c) + 0x2c)));
        *(undefined4 *)(*(int *)(in_EAX + 0x23c) + 0x30) = 0;
        return;
      }
      *(float *)(in_EAX + 0x48) = *(float *)(in_EAX + 0x20) + *(float *)(in_EAX + 0x48);
      *(float *)(in_EAX + 0x22c) = *(float *)(in_EAX + 0x22c) + *(float *)(in_EAX + 0x20);
      iVar2 = *(int *)(in_EAX + 0x23c);
      fVar1 = (float)*(int *)(in_EAX + 0x3ec) * *(float *)(in_EAX + 0x40) * _DAT_007177dc * fVar3 *
              0.01;
      if (30.0 < *(float *)(in_EAX + 0x48)) {
        *(float *)(iVar2 + 0x2c) = *(float *)(iVar2 + 0x2c) - fVar1;
        *(float *)(in_EAX + 0x28) =
             *(float *)(in_EAX + 0x28) -
             (float)*(int *)(in_EAX + 0x3ec) * *(float *)(in_EAX + 0x40) * _DAT_007177dc * fVar3 *
             0.01;
        return;
      }
      *(float *)(iVar2 + 0x2c) = fVar1 + *(float *)(iVar2 + 0x2c);
      *(float *)(in_EAX + 0x28) =
           (float)*(int *)(in_EAX + 0x3ec) * *(float *)(in_EAX + 0x40) * _DAT_007177dc * fVar3 *
           0.01 + *(float *)(in_EAX + 0x28);
      if (2.5 < *(float *)(in_EAX + 0x22c)) {
        FUN_004ac4a0(1);
        return;
      }
    }
  }
  return;
}

