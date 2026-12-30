// FUN_00404849 at 00404849

/* WARNING: Removing unreachable block (ram,0x00404e05) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00404849(void)

{
  float fVar1;
  float fVar2;
  int in_EAX;
  int iVar3;
  undefined4 *unaff_ESI;
  float10 fVar4;
  float fStack00000008;
  float fStack0000000c;
  float in_stack_00000018;
  float in_stack_0000001c;
  float in_stack_00000020;
  float in_stack_00000028;
  float in_stack_0000002c;
  float in_stack_00000030;
  float in_stack_00000038;
  float in_stack_0000003c;
  float in_stack_00000040;
  float in_stack_0000004c;
  float in_stack_00000050;
  float in_stack_00000058;
  float in_stack_00000060;
  float in_stack_00000068;
  float in_stack_0000006c;
  float in_stack_00000070;
  
  unaff_ESI[0x2c] = 1;
  (**(code **)(**(int **)(in_EAX + 4) + 0x10))(1);
  DAT_0079d864 = DAT_0079d864 + 1;
  unaff_ESI[0x29] = 0;
  unaff_ESI[0x3b] = 0xbfc90fdb;
  fStack0000000c = 0.0;
  FUN_005c9ebf((int)ROUND(in_stack_00000038) + DAT_0079d864);
  _rand();
  iVar3 = _rand();
  fVar1 = (float)iVar3;
  if (iVar3 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  fVar1 = fVar1 * 3.051851e-05;
  if (0.25 <= fVar1) {
    if (0.5 <= fVar1) {
      if (0.75 <= fVar1) {
        unaff_ESI[0x39] = 0xc53b8000;
      }
      else {
        unaff_ESI[0x39] = 0x453b8000;
      }
    }
    else {
      unaff_ESI[0x39] = 0xc47a0000;
    }
  }
  else {
    unaff_ESI[0x39] = 0x447a0000;
  }
  iVar3 = _rand();
  fVar1 = (float)iVar3;
  if (iVar3 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  fVar1 = fVar1 * 3.051851e-05;
  if (0.25 <= fVar1) {
    if (0.5 <= fVar1) {
      if (0.75 <= fVar1) {
        unaff_ESI[0x3a] = 0xc53b8000;
      }
      else {
        unaff_ESI[0x3a] = 0x453b8000;
      }
    }
    else {
      unaff_ESI[0x3a] = 0xc47a0000;
    }
  }
  else {
    unaff_ESI[0x3a] = 0x447a0000;
  }
  fVar4 = (float10)FUN_00407960(unaff_ESI[0x3b]);
  fVar4 = ((float10)1.0 - fVar4) * (float10)0.5;
  fVar1 = (float)(fVar4 * (float10)(float)unaff_ESI[0x39] +
                 ((float10)1.0 - fVar4) * (float10)(float)unaff_ESI[0x3a]);
  fVar2 = (float)unaff_ESI[0x3b];
  unaff_ESI[0x3b] = fVar2 + (float)unaff_ESI[0x34];
  if (1.5707964 < fVar2 + (float)unaff_ESI[0x34]) {
    unaff_ESI[0x3b] = 0x3fc90fdb;
  }
  if (0.0 <= fVar1) {
    FUN_0049c2c0(fVar1,&stack0x00000018,&stack0x00000068,0);
  }
  else {
    FUN_0049c3a0(-fVar1,&stack0x00000018,&stack0x00000068);
  }
  in_stack_00000028 = in_stack_00000018 - in_stack_00000038;
  in_stack_0000002c = in_stack_0000001c - in_stack_0000003c;
  in_stack_00000030 = in_stack_00000020 - in_stack_00000040;
  fVar4 = (float10)FUN_00407c80(in_stack_00000028 * in_stack_00000028 +
                                in_stack_0000002c * in_stack_0000002c +
                                in_stack_00000030 * in_stack_00000030);
  fVar4 = (float10)1.0 / (fVar4 + (float10)1.1920929e-07);
  fVar1 = ABS(fVar1);
  in_stack_00000028 =
       (float)((float10)in_stack_00000028 * fVar4 * (float10)fVar1 + (float10)in_stack_00000038);
  fVar2 = (fVar1 - 1000.0) / _DAT_007104b4;
  if (0.0 <= fVar2) {
    if (1.0 < fVar2) {
      fVar2 = 1.0;
    }
  }
  else {
    fVar2 = 0.0;
  }
  fVar2 = 1.0 - fVar2;
  in_stack_0000004c = fVar2 * 0.0;
  in_stack_00000050 = in_stack_00000060 * fVar2;
  in_stack_00000060 = in_stack_00000050 * _DAT_007104b8;
  in_stack_00000018 = in_stack_00000058 * fVar2 * _DAT_007104b8 + in_stack_00000028;
  in_stack_0000001c =
       in_stack_0000004c * _DAT_007104b8 +
       (float)((float10)in_stack_0000002c * fVar4) * fVar1 + in_stack_0000003c;
  in_stack_00000020 =
       in_stack_00000060 + (float)((float10)in_stack_00000030 * fVar4) * fVar1 + in_stack_00000040;
  fVar2 = (float)unaff_ESI[0x5a];
  fStack00000008 = _DAT_007104b0 / (fVar1 + 1.0);
  if (0.0 <= fStack00000008) {
    if (1.0 < fStack00000008) {
      fStack00000008 = 1.0;
    }
  }
  else {
    fStack00000008 = 0.0;
  }
  fVar4 = (float10)FUN_00407960((float)unaff_ESI[0x3b] + 1.5707964);
  fVar4 = (float10)fStack00000008 * (float10)_DAT_007104ac + fVar4 * (float10)_DAT_007104a8 +
          (float10)in_stack_0000001c + (float10)85.0;
  in_stack_0000001c = (float)fVar4;
  if (fVar4 < (float10)(fVar2 + 85.0)) {
    in_stack_0000001c = fVar2 + 85.0;
  }
  if (0.0 <= (float)unaff_ESI[0x3a]) {
    fStack00000008 = 1.4013e-45;
    if ((float)unaff_ESI[0x3a] <= 0.0) {
      fStack00000008 = 0.0;
    }
  }
  else {
    fStack00000008 = -NAN;
  }
  in_stack_00000038 = in_stack_00000070 * _DAT_007104a4;
  in_stack_0000003c = _DAT_007104a4 * 0.0;
  in_stack_00000040 = -in_stack_00000068 * _DAT_007104a4;
  fVar4 = (float10)FUN_00407960((float)unaff_ESI[0x3b] + 1.5707964);
  in_stack_0000006c = (float)((float10)in_stack_0000003c * fVar4);
  in_stack_00000018 =
       (float)((float10)in_stack_00000038 * fVar4 * (float10)(int)fStack00000008 +
              (float10)in_stack_00000018);
  if ((float)unaff_ESI[0x34] == 0.0) {
    fStack0000000c = 1.0;
  }
  in_stack_00000028 = (float)unaff_ESI[9];
  fVar1 = 1.0 - fStack0000000c;
  in_stack_00000038 = in_stack_00000018 * fVar1;
  in_stack_0000003c = fVar1 * (in_stack_0000006c * (float)(int)fStack00000008 + in_stack_0000001c);
  in_stack_00000040 =
       ((float)((float10)in_stack_00000040 * fVar4) * (float)(int)fStack00000008 + in_stack_00000020
       ) * fVar1;
  in_stack_0000002c = (float)unaff_ESI[10] * fStack0000000c;
  in_stack_00000030 = (float)unaff_ESI[0xb] * fStack0000000c;
  in_stack_00000070 = in_stack_00000030 + in_stack_00000040;
  unaff_ESI[0xb] = in_stack_00000070;
  unaff_ESI[9] = in_stack_00000028 * fStack0000000c + in_stack_00000038;
  unaff_ESI[10] = in_stack_0000002c + in_stack_0000003c;
  unaff_ESI[0xc] = unaff_ESI[0xc];
  fVar4 = (float10)FUN_00404660(unaff_ESI);
  unaff_ESI[9] = (float)(fVar4 + (float10)(float)unaff_ESI[9]);
  unaff_ESI[10] = (float)(fVar4 + (float10)(float)unaff_ESI[10]);
  unaff_ESI[0xb] = (float)(fVar4 + (float10)(float)unaff_ESI[0xb]);
  FUN_00403740(unaff_ESI[0x4b],unaff_ESI[0x4c],unaff_ESI[0x4d],unaff_ESI[0x4e]);
  FUN_00405db0(2);
  (**(code **)(*(int *)*unaff_ESI + 0x1c))(0x49f42400);
  unaff_ESI[0x2e] = 0x3f333333;
  (**(code **)(*(int *)*unaff_ESI + 0x14))(0x3f504b45,0);
  return;
}

