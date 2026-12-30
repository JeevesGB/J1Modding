// FUN_00407310 at 00407310

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00407310(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int *in_EAX;
  float *pfVar11;
  float unaff_EBX;
  float unaff_EBP;
  float unaff_ESI;
  float10 fVar12;
  float10 fVar13;
  int iStack_14;
  
  if (in_EAX[0x7a] == 0) {
    iVar4 = *in_EAX;
    in_EAX[9] = *(int *)(iVar4 + 0x14);
    in_EAX[10] = *(int *)(iVar4 + 0x24);
    in_EAX[0xb] = *(int *)(iVar4 + 0x34);
    fVar1 = (float)in_EAX[0x79];
    if (0.05 <= fVar1) {
      if (1.5 < fVar1) {
        fVar1 = 1.5;
      }
    }
    else {
      fVar1 = 0.05;
    }
    in_EAX[0x79] = (int)fVar1;
    (**(code **)(*(int *)*in_EAX + 0x1c))(0x49f42400);
    (**(code **)(*(int *)*in_EAX + 0x14))((float)in_EAX[0x79] * 1.1623551,0);
    return;
  }
  FUN_00458530(0);
  FUN_005347b0();
  fVar12 = (float10)FUN_00401640();
  in_EAX[0x79] = (int)(float)((float10)(float)in_EAX[0x79] - fVar12 * (float10)0.01);
  fVar12 = (float10)FUN_00401640();
  in_EAX[0x79] = (int)(float)(fVar12 * (float10)0.01 + (float10)(float)in_EAX[0x79]);
  fVar1 = (float)in_EAX[0x79];
  if (0.05 <= fVar1) {
    if (1.5 < fVar1) {
      fVar1 = 1.5;
    }
  }
  else {
    fVar1 = 0.05;
  }
  in_EAX[0x79] = (int)fVar1;
  (**(code **)(*(int *)*in_EAX + 0x1c))(0x49f42400);
  (**(code **)(*(int *)*in_EAX + 0x14))((float)in_EAX[0x79] * 1.1623551,0);
  fVar12 = (float10)FUN_00401640();
  fVar12 = fVar12 * (float10)(float)in_EAX[0x34] * (float10)-0.2375;
  if (fVar12 == (float10)0.0) {
    _DAT_0079d718 = 0.0;
  }
  else {
    if (_DAT_0079d718 != 0.0) {
      fVar12 = fVar12 * (float10)0.05 + (float10)_DAT_0079d718;
    }
    _DAT_0079d718 = (float)fVar12;
  }
  _DAT_0079d720 = _DAT_0079d720 + _DAT_0079d718;
  fVar12 = (float10)FUN_00401640();
  fVar12 = fVar12 * (float10)(float)in_EAX[0x34] * (float10)-0.2375;
  if (fVar12 == (float10)0.0) {
    _DAT_0079d714 = 0.0;
  }
  else {
    if (_DAT_0079d714 != 0.0) {
      fVar12 = fVar12 * (float10)0.05 + (float10)_DAT_0079d714;
    }
    _DAT_0079d714 = (float)fVar12;
  }
  _DAT_0079d720 = _DAT_0071045c * _DAT_0079d720;
  _DAT_0079d71c = (_DAT_0079d71c + _DAT_0079d714) * _DAT_0071045c;
  in_EAX[0x75] = (int)(_DAT_0079d720 + (float)in_EAX[0x75]);
  fVar1 = _DAT_0079d71c + (float)in_EAX[0x76];
  in_EAX[0x76] = (int)fVar1;
  if (fVar1 < -3.1415927) {
    in_EAX[0x76] = 0x40490fdb;
  }
  if (3.1415927 < (float)in_EAX[0x76]) {
    in_EAX[0x76] = -0x3fb6f025;
  }
  fVar1 = (float)in_EAX[0x75];
  if (-1.5707964 <= fVar1) {
    if (1.5707964 < fVar1) {
      fVar1 = 1.5707964;
    }
  }
  else {
    fVar1 = -1.5707964;
  }
  in_EAX[0x75] = (int)fVar1;
  FUN_00534390(in_EAX[0x76]);
  FUN_00534440(in_EAX[0x75]);
  pfVar11 = (float *)(*in_EAX + 8);
  fVar12 = (float10)FUN_00401640();
  if (DAT_0075dc5c != 0) {
    fVar12 = (float10)_DAT_00710458;
  }
  if (DAT_0075dc60 != 0) {
    fVar12 = -(float10)_DAT_00710458;
  }
  fVar13 = fVar12 * fVar12;
  if (fVar13 == (float10)0.0) {
    _DAT_0079d708 = 0.0;
  }
  else {
    if (_DAT_0079d708 != 0.0) {
      fVar13 = fVar13 * (float10)0.05 + (float10)_DAT_0079d708;
    }
    _DAT_0079d708 = (float)fVar13;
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
  _DAT_0079d710 =
       (fVar1 * _DAT_0079d708 * (float)in_EAX[0x34] * 2200.0 + _DAT_0079d710) * _DAT_0071045c;
  fVar12 = (float10)FUN_00401640();
  fVar13 = fVar12 * fVar12;
  if (fVar13 == (float10)0.0) {
    _DAT_0079d704 = 0.0;
  }
  else {
    if (_DAT_0079d704 != 0.0) {
      fVar13 = fVar13 * (float10)0.05 + (float10)_DAT_0079d704;
    }
    _DAT_0079d704 = (float)fVar13;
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
  _DAT_0079d70c =
       (fVar1 * _DAT_0079d704 * (float)in_EAX[0x34] * 350.0 + _DAT_0079d70c) * _DAT_0071045c;
  fVar5 = _DAT_0079d710 * pfVar11[2];
  fVar6 = _DAT_0079d70c * *pfVar11;
  fVar1 = pfVar11[3];
  fVar7 = _DAT_0079d70c * pfVar11[4];
  fVar8 = _DAT_0079d710 * pfVar11[6];
  fVar2 = pfVar11[7];
  fVar9 = _DAT_0079d70c * pfVar11[8];
  fVar10 = _DAT_0079d710 * pfVar11[10];
  fVar3 = pfVar11[0xb];
  in_EAX[0xc] = iStack_14;
  unaff_ESI = fVar6 + fVar5 + fVar1 + unaff_ESI;
  unaff_EBP = unaff_EBP + fVar8 + fVar7 + fVar2;
  fVar1 = unaff_EBX + fVar10 + fVar9 + fVar3;
  in_EAX[9] = (int)unaff_ESI;
  in_EAX[10] = (int)unaff_EBP;
  in_EAX[0xb] = (int)fVar1;
  iVar4 = *in_EAX;
  *(float *)(iVar4 + 0x14) = unaff_ESI;
  *(float *)(iVar4 + 0x34) = fVar1;
  *(float *)(iVar4 + 0x24) = unaff_EBP;
  FUN_00534170();
  return;
}

