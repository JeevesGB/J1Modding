// FUN_0049b5b0 at 0049b5b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049b5b0(float param_1)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  undefined4 uVar4;
  int in_EAX;
  int iVar5;
  int iVar6;
  
  fVar1 = *(float *)(*(int *)(in_EAX + 4) + 0x38);
  if ((*(int *)(in_EAX + 0x118) == 0) && (fVar1 == 0.0)) {
    *(float *)(in_EAX + 0xf0) = param_1 + *(float *)(in_EAX + 0xf0);
    *(float *)(in_EAX + 0xf4) = param_1 + *(float *)(in_EAX + 0xf4);
    *(float *)(in_EAX + 0x134) = param_1 + *(float *)(in_EAX + 0x134);
  }
  if (0.0 < *(float *)(in_EAX + 0x6c)) {
    *(float *)(in_EAX + 0x6c) = *(float *)(in_EAX + 0x6c) - param_1;
    fVar2 = *(float *)(in_EAX + 0x6c);
    if (0.0 <= fVar2) {
      if (10.0 < fVar2) {
        fVar2 = 10.0;
      }
    }
    else {
      fVar2 = 0.0;
    }
    *(float *)(in_EAX + 0x6c) = fVar2;
  }
  iVar6 = SUB_0075dc74;
  if (fVar1 != 0.0) goto LAB_0049b973;
  if (*(int *)(in_EAX + 0x58) == 0) {
    *(undefined4 *)(in_EAX + 0x5c) = 0;
    *(undefined4 *)(in_EAX + 0x60) = 0;
  }
  else {
    fVar1 = param_1 + *(float *)(in_EAX + 0x5c);
    *(float *)(in_EAX + 0x5c) = fVar1;
    if (1.5 < fVar1) {
      *(undefined4 *)(in_EAX + 0x60) = 1;
    }
  }
  if (*(int *)(*(int *)(iVar6 + 0x9c) + 0x828) != 0) goto LAB_0049b973;
  if ((*(float *)(in_EAX + 0xbc) != 0.0) &&
     (fVar1 = *(float *)(in_EAX + 0xbc) - param_1, *(float *)(in_EAX + 0xbc) = fVar1, fVar1 < 0.0))
  {
    *(undefined4 *)(in_EAX + 0xbc) = 0;
  }
  fVar1 = *(float *)(in_EAX + 0xa8) - param_1;
  *(float *)(in_EAX + 0xa8) = fVar1;
  uVar4 = DAT_0071771c;
  if (fVar1 < 0.0) {
    if (*(float *)(in_EAX + 0xac) < _DAT_00717714) {
      if (*(int *)(*(int *)(iVar6 + 0x6c) + 4) == 4) {
        *(undefined4 *)(in_EAX + 0xb8) = 0;
      }
      else if ((*(int *)(*(int *)(in_EAX + 0x78) + 0x40) == 1) && (*(int *)(in_EAX + 0x118) != 0)) {
        *(undefined4 *)(in_EAX + 0xb8) = 0;
      }
      else if (*(float *)(*(int *)(in_EAX + 4) + 0x44) <= 0.0) {
        *(undefined4 *)(in_EAX + 0xb8) = 1;
        *(undefined4 *)(*(int *)(in_EAX + 4) + 0x44) = uVar4;
      }
      else {
        *(undefined4 *)(in_EAX + 0xb8) = 0;
      }
    }
    *(undefined4 *)(in_EAX + 0xa8) = DAT_00717710;
    *(undefined4 *)(in_EAX + 0xac) = 0;
  }
  *(float *)(in_EAX + 0xe0) = *(float *)(in_EAX + 0xe0) - param_1;
  fVar1 = *(float *)(in_EAX + 0xe0);
  if (0.0 <= fVar1) {
    if (10.0 < fVar1) {
      fVar1 = 10.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  *(float *)(in_EAX + 0xe0) = fVar1;
  *(float *)(in_EAX + 0xe4) = *(float *)(in_EAX + 0xe4) - param_1;
  fVar1 = *(float *)(in_EAX + 0xe4);
  if (0.0 <= fVar1) {
    if (10.0 < fVar1) {
      fVar1 = 10.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  *(float *)(in_EAX + 0xe4) = fVar1;
  *(float *)(in_EAX + 0xe8) = *(float *)(in_EAX + 0xe8) - param_1;
  fVar1 = *(float *)(in_EAX + 0xe8);
  if (0.0 <= fVar1) {
    if (2.0 < fVar1) {
      fVar1 = 2.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  *(float *)(in_EAX + 0xe8) = fVar1;
  if (*(float *)(in_EAX + 0xb4) == 0.0) {
    if ((*(int *)(iVar6 + 0x94) == 0) || (*(int *)(iVar6 + 0x98) != 0)) {
      if (*(int *)(in_EAX + 0x14c) == 0) goto LAB_0049b8e9;
      fVar1 = param_1 + param_1 + *(float *)(in_EAX + 0xb0);
      *(float *)(in_EAX + 0xb0) = fVar1;
      if (_DAT_00717718 + _DAT_00717718 < fVar1) {
        *(undefined4 *)(in_EAX + 0xb4) = 0x402ccccd;
        *(undefined4 *)(in_EAX + 0xb0) = 0;
      }
      *(undefined4 *)(in_EAX + 0x14c) = 0;
    }
  }
  else {
    if (*(int *)(*(int *)(in_EAX + 8) + 0x170) == 2) {
      param_1 = param_1 + *(float *)(in_EAX + 0xb0);
      *(float *)(in_EAX + 0xb0) = param_1;
      if (param_1 <= _DAT_00717718) goto LAB_0049b8ef;
      *(undefined4 *)(in_EAX + 0xb4) = 0;
    }
LAB_0049b8e9:
    *(undefined4 *)(in_EAX + 0xb0) = 0;
  }
LAB_0049b8ef:
  uVar4 = DAT_0071771c;
  iVar5 = *(int *)(in_EAX + 0x7c);
  piVar3 = *(int **)(in_EAX + 0x78);
  if ((piVar3[iVar5 * 4 + 1] - piVar3[iVar5 * 4] & 0xfffffffcU) == 0) {
    iVar5 = *(int *)(*piVar3 + *(int *)(in_EAX + 0x80) * 4);
  }
  else {
    iVar5 = *(int *)(piVar3[iVar5 * 4] + *(int *)(in_EAX + 0x80) * 4);
  }
  if ((*(float *)(*(int *)(in_EAX + 0xc) + 0x20) < *(float *)(iVar5 + 4) - 1000.0) &&
     (*(int *)(in_EAX + 0x118) == 0)) {
    if (*(float *)(*(int *)(in_EAX + 4) + 0x44) <= 0.0) {
      *(undefined4 *)(in_EAX + 0xb8) = 1;
      *(undefined4 *)(*(int *)(in_EAX + 4) + 0x44) = uVar4;
    }
    else {
      *(undefined4 *)(in_EAX + 0xb8) = 0;
    }
  }
LAB_0049b973:
  iVar5 = *(int *)(iVar6 + 0x6c);
  if ((((*(int *)(iVar5 + 4) == 1) || (*(int *)(iVar5 + 4) == 0)) &&
      (*(int *)(*(int *)(*(int *)(in_EAX + 8) + 0x494) + 0x118) == 0)) &&
     (*(float *)(iVar5 + 0x74) < *(float *)(in_EAX + 0xf4))) {
    *(undefined4 *)(iVar5 + 0x7c) = 2;
    thunk_FUN_0040aa78();
    iVar6 = SUB_0075dc74;
  }
  if ((*(int *)(*(int *)(iVar6 + 0x6c) + 4) == 2) &&
     (*(int *)(*(int *)(*(int *)(in_EAX + 8) + 0x494) + 0x118) == 0)) {
    fVar1 = *(float *)(*(int *)(*(int *)(in_EAX + 8) + 0x168) + 0x1a0);
    *(undefined4 *)(in_EAX + 0x130) = 0;
    fVar1 = fVar1 * 2.235;
    if (*(int *)(in_EAX + 300) == 0) {
      if (*(float *)(*(int *)(iVar6 + 0x6c) + 0x78) < fVar1) {
        *(undefined4 *)(in_EAX + 300) = 1;
        *(undefined4 *)(in_EAX + 0x130) = 1;
      }
      if (10.0 < *(float *)(in_EAX + 0xf0)) {
        *(undefined4 *)(*(int *)(iVar6 + 0x6c) + 0x7c) = 5;
        thunk_FUN_0040aa78();
        return;
      }
    }
    else if (fVar1 < *(float *)(*(int *)(iVar6 + 0x6c) + 0x78)) {
      *(undefined4 *)(*(int *)(iVar6 + 0x6c) + 0x7c) = 4;
      thunk_FUN_0040aa78();
    }
  }
  return;
}

