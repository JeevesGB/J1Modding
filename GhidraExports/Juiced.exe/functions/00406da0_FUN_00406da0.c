// FUN_00406da0 at 00406da0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00406da0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int *in_EAX;
  float10 fVar12;
  float10 fVar13;
  int iStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  FUN_00458530(0);
  if (in_EAX[0x29] != 0) {
    _DAT_00710468 = 1.0;
    DAT_0079d744 = 0.0;
    _DAT_0079d73c = 0.0;
    DAT_0079d740 = 0.0;
    in_EAX[0x29] = 0;
  }
  iVar5 = *in_EAX;
  *(undefined4 *)(iVar5 + 0xc) = 0;
  *(undefined4 *)(iVar5 + 0x10) = 0;
  *(undefined4 *)(iVar5 + 0x14) = 0;
  *(undefined4 *)(iVar5 + 0x18) = 0;
  *(undefined4 *)(iVar5 + 0x20) = 0;
  *(undefined4 *)(iVar5 + 0x24) = 0;
  *(undefined4 *)(iVar5 + 0x28) = 0;
  *(undefined4 *)(iVar5 + 0x2c) = 0;
  *(undefined4 *)(iVar5 + 0x34) = 0;
  *(undefined4 *)(iVar5 + 8) = 0x3f800000;
  *(undefined4 *)(iVar5 + 0x1c) = 0x3f800000;
  *(undefined4 *)(iVar5 + 0x30) = 0x3f800000;
  *(undefined4 *)(iVar5 + 0x38) = 0x3f800000;
  *(undefined4 *)(iVar5 + 0x3c) = 0;
  *(undefined4 *)(iVar5 + 0x40) = 0;
  *(undefined4 *)(iVar5 + 0x44) = 0;
  *(undefined4 *)(iVar5 + 0x48) = 0;
  *(undefined4 *)(iVar5 + 0x4c) = 0x3f800000;
  *(undefined4 *)(iVar5 + 0x50) = 0;
  *(undefined4 *)(iVar5 + 0x54) = 0;
  *(undefined4 *)(iVar5 + 0x58) = 0;
  *(undefined4 *)(iVar5 + 0x5c) = 0;
  *(undefined4 *)(iVar5 + 0x60) = 0x3f800000;
  *(undefined4 *)(iVar5 + 100) = 0;
  fVar12 = (float10)FUN_00401640();
  fVar13 = (float10)FUN_00401640();
  fVar12 = fVar13 * (float10)0.01 +
           ((float10)_DAT_00710468 - (float10)(float)fVar12 * (float10)0.01);
  if ((float10)0.05 <= fVar12) {
    if ((float10)1.5 < fVar12) {
      fVar12 = (float10)1.5;
    }
  }
  else {
    fVar12 = (float10)0.05;
  }
  _DAT_00710468 = (float)fVar12;
  (**(code **)(*(int *)*in_EAX + 0x1c))(0x49f42400);
  (**(code **)(*(int *)*in_EAX + 0x14))(_DAT_00710468 * 1.1623551,0);
  fVar12 = (float10)FUN_00401640();
  fVar12 = fVar12 * (float10)(float)in_EAX[0x34] * (float10)-0.2375;
  if (fVar12 == (float10)0.0) {
    _DAT_0079d738 = 0.0;
  }
  else {
    if (_DAT_0079d738 != 0.0) {
      fVar12 = fVar12 * (float10)0.05 + (float10)_DAT_0079d738;
    }
    _DAT_0079d738 = (float)fVar12;
  }
  _DAT_0079d74c = _DAT_0079d74c + _DAT_0079d738;
  fVar12 = (float10)FUN_00401640();
  fVar12 = fVar12 * (float10)(float)in_EAX[0x34] * (float10)-0.2375;
  if (fVar12 == (float10)0.0) {
    _DAT_0079d734 = 0.0;
  }
  else {
    if (_DAT_0079d734 != 0.0) {
      fVar12 = fVar12 * (float10)0.05 + (float10)_DAT_0079d734;
    }
    _DAT_0079d734 = (float)fVar12;
  }
  _DAT_0079d74c = _DAT_00710464 * _DAT_0079d74c;
  _DAT_0079d748 = (_DAT_0079d748 + _DAT_0079d734) * _DAT_00710464;
  fVar1 = (float)DAT_00727990;
  if (DAT_00727990 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  DAT_0079d744 = (fVar1 - 400.0) * -0.011780973;
  fVar1 = (float)DAT_00727994;
  if (DAT_00727994 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  DAT_0079d740 = (fVar1 - 400.0) * -0.011780973;
  FUN_00534390(DAT_0079d740);
  FUN_00534440(DAT_0079d744);
  iVar5 = *in_EAX;
  fVar12 = (float10)FUN_00401640();
  if (DAT_0075dc5c != 0) {
    fVar12 = (float10)_DAT_00710460;
  }
  if (DAT_0075dc60 != 0) {
    fVar12 = -(float10)_DAT_00710460;
  }
  fVar13 = fVar12 * fVar12;
  if (fVar13 == (float10)0.0) {
    _DAT_0079d728 = 0.0;
  }
  else {
    if (_DAT_0079d728 != 0.0) {
      fVar13 = fVar13 * (float10)0.05 + (float10)_DAT_0079d728;
    }
    _DAT_0079d728 = (float)fVar13;
  }
  if ((float10)0.0 <= fVar12) {
    if (fVar12 <= (float10)0.0) {
      fVar1 = 0.0;
    }
    else {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = -1.0;
  }
  _DAT_0079d730 =
       (_DAT_0079d728 * fVar1 * (float)in_EAX[0x34] * 2200.0 + _DAT_0079d730) * _DAT_00710464;
  fVar12 = (float10)FUN_00401640();
  fVar13 = fVar12 * fVar12;
  if (fVar13 == (float10)0.0) {
    _DAT_0079d724 = 0.0;
  }
  else {
    if (_DAT_0079d724 != 0.0) {
      fVar13 = fVar13 * (float10)0.05 + (float10)_DAT_0079d724;
    }
    _DAT_0079d724 = (float)fVar13;
  }
  if ((float10)0.0 <= fVar12) {
    if (fVar12 <= (float10)0.0) {
      fVar1 = 0.0;
    }
    else {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = -1.0;
  }
  _DAT_0079d72c =
       (fVar1 * _DAT_0079d724 * (float)in_EAX[0x34] * 350.0 + _DAT_0079d72c) * _DAT_00710464;
  fVar6 = _DAT_0079d730 * *(float *)(iVar5 + 0x10);
  fVar7 = _DAT_0079d72c * *(float *)(iVar5 + 8);
  fVar1 = *(float *)(iVar5 + 0x14);
  fVar8 = _DAT_0079d72c * *(float *)(iVar5 + 0x18);
  fVar9 = _DAT_0079d730 * *(float *)(iVar5 + 0x20);
  fVar2 = *(float *)(iVar5 + 0x24);
  fVar10 = _DAT_0079d72c * *(float *)(iVar5 + 0x28);
  fVar11 = _DAT_0079d730 * *(float *)(iVar5 + 0x30);
  fVar3 = *(float *)(iVar5 + 0x34);
  fVar12 = (float10)FUN_00401640();
  fVar4 = (float)in_EAX[0x34];
  fVar13 = (float10)FUN_00401640();
  fVar13 = fVar13 * (float10)0.1 + (float10)_DAT_0079d73c;
  if ((float10)-1.5707964 <= fVar13) {
    if ((float10)1.5707964 < fVar13) {
      fVar13 = (float10)1.5707964;
    }
  }
  else {
    fVar13 = (float10)-1.5707964;
  }
  _DAT_0079d73c = (float)fVar13;
  FUN_005344f0((float)fVar13);
  fVar1 = fStack_20 + fVar7 + fVar6 + fVar1;
  in_EAX[0xc] = iStack_24;
  fVar2 = fStack_1c +
          (float)(fVar12 * (float10)fVar4 * (float10)7500.0 + (float10)(fVar9 + fVar8 + fVar2));
  fVar3 = fStack_18 + fVar11 + fVar10 + fVar3;
  in_EAX[9] = (int)fVar1;
  in_EAX[10] = (int)fVar2;
  in_EAX[0xb] = (int)fVar3;
  iVar5 = *in_EAX;
  *(float *)(iVar5 + 0x14) = fVar1;
  *(float *)(iVar5 + 0x34) = fVar3;
  *(float *)(iVar5 + 0x24) = fVar2;
  FUN_00534170();
  return;
}

