// FUN_00406319 at 00406319

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_00406319(int param_1,float param_2,float param_3,float param_4,float param_5,undefined4 param_6,
            undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
            undefined4 param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
            undefined4 param_15,undefined1 *param_16)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int in_EAX;
  float *pfVar4;
  undefined4 *puVar5;
  int iVar6;
  int unaff_EBP;
  int *unaff_EDI;
  bool bVar7;
  float10 fVar8;
  float fVar9;
  
  unaff_EDI[0x34] = in_EAX;
  if (*(int *)(*(int *)(param_1 + 0x34) + 0x20) != unaff_EBP) {
    unaff_EDI[0x34] = unaff_EBP;
  }
  *(int *)(*unaff_EDI + 0x22c) = unaff_EBP;
  *(int *)(*unaff_EDI + 0x230) = unaff_EBP;
  *(int *)(*unaff_EDI + 0x224) = unaff_EBP;
  *(int *)(*unaff_EDI + 0x228) = unaff_EBP;
  unaff_EDI[0x66] = 1;
  if ((unaff_EDI[2] == unaff_EBP) || (*(int *)(unaff_EDI[2] + 0x168) == unaff_EBP)) {
    iVar6 = *unaff_EDI;
    FUN_005341c0();
    param_2 = *(float *)(iVar6 + 0x44);
    param_3 = *(float *)(iVar6 + 0x54);
    param_4 = *(float *)(iVar6 + 100);
    iVar6 = *unaff_EDI;
    FUN_005341c0();
    param_2 = *(float *)(iVar6 + 0x40) * 3000.0 + param_2;
    param_3 = *(float *)(iVar6 + 0x50) * 3000.0 + param_3;
    param_4 = *(float *)(iVar6 + 0x60) * 3000.0 + param_4;
  }
  else {
    pfVar4 = (float *)FUN_00407b20();
    param_2 = *pfVar4;
    param_4 = pfVar4[2];
    param_3 = pfVar4[1] + 100.0;
    param_5 = pfVar4[3];
  }
  (**(code **)(*(int *)*unaff_EDI + 0x60))(&param_2);
  if (unaff_EDI[2] == unaff_EBP) {
    unaff_EDI[0x67] = 0x41200000;
  }
  else {
    iVar6 = *(int *)(unaff_EDI[2] + 0x168);
    fVar8 = (float10)FUN_00407c80(*(float *)(iVar6 + 0x198) * *(float *)(iVar6 + 0x198) +
                                  *(float *)(iVar6 + 0x19c) * *(float *)(iVar6 + 0x19c) +
                                  *(float *)(iVar6 + 0x1a0) * *(float *)(iVar6 + 0x1a0));
    unaff_EDI[0x67] = (int)(float)fVar8;
  }
  FUN_00403800();
  iVar6 = *unaff_EDI;
  FUN_005341c0();
  param_9 = *(undefined4 *)(iVar6 + 0x44);
  param_10 = *(undefined4 *)(iVar6 + 0x54);
  param_11 = *(undefined4 *)(iVar6 + 100);
  thunk_FUN_004069dd(unaff_EDI + 0x5a);
  switch(unaff_EDI[6]) {
  case 3:
  case 4:
    FUN_004027b0(unaff_EDI);
    break;
  case 5:
  case 6:
    FUN_004033e0();
    break;
  default:
    FUN_00402040(unaff_EDI);
    break;
  case 8:
    FUN_00403e40();
    break;
  case 9:
    FUN_00405be0();
    break;
  case 10:
    FUN_00405300();
    break;
  case 0xb:
    FUN_00403f30();
    (**(code **)(*(int *)*unaff_EDI + 0x28))();
    break;
  case 0xc:
    FUN_004047c0();
    break;
  case 0xd:
    FUN_00404e40(unaff_EDI);
    break;
  case 0xe:
    unaff_EDI[0x34] = (int)param_16;
    FUN_00406da0();
    break;
  case 0xf:
    unaff_EDI[0x34] = (int)param_16;
    FUN_00407310();
  }
  iVar6 = *unaff_EDI;
  *(int *)(iVar6 + 0x14) = unaff_EDI[9];
  *(int *)(iVar6 + 0x24) = unaff_EDI[10];
  *(int *)(iVar6 + 0x34) = unaff_EDI[0xb];
  FUN_00534170();
  thunk_FUN_01058ef0(*unaff_EDI);
  puVar5 = (undefined4 *)FUN_00407b20();
  param_3 = (float)*puVar5;
  param_4 = (float)puVar5[1];
  param_5 = (float)puVar5[2];
  param_6 = puVar5[3];
  param_16 = (undefined1 *)0x0;
  iVar6 = FUN_00422d10();
  if (iVar6 == 0) {
    unaff_EDI[0x69] = 0;
  }
  else {
    unaff_EDI[0x69] = 1;
    param_16 = (undefined1 *)0x3f000000;
  }
  iVar6 = *unaff_EDI;
  FUN_005341c0();
  param_11 = *(undefined4 *)(iVar6 + 0x44);
  param_12 = *(undefined4 *)(iVar6 + 0x54);
  param_13 = *(undefined4 *)(iVar6 + 100);
  iVar6 = FUN_00422cd0();
  puVar5 = (undefined4 *)0x0;
  if (iVar6 == 0) {
    unaff_EDI[0x68] = 0;
  }
  else {
    unaff_EDI[0x68] = 1;
    unaff_EDI[0x69] = 1;
    param_16 = (undefined1 *)0x3f400000;
  }
  if (unaff_EDI[0x66] == 0) {
    *(undefined4 *)(*unaff_EDI + 0x234) = 0;
  }
  else if (*(int *)(*unaff_EDI + 0x234) == 0) {
    *(undefined4 *)(*unaff_EDI + 0x234) = 1;
    if ((int *)unaff_EDI[0x65] != (int *)0x0) {
      (**(code **)(*(int *)unaff_EDI[0x65] + 0x10))();
    }
  }
  if (unaff_EDI[0x2c] != 0) {
    if ((unaff_EDI[0x66] != 0) && ((int *)unaff_EDI[0x65] != (int *)0x0)) {
      (**(code **)(*(int *)unaff_EDI[0x65] + 0x10))();
    }
    bVar7 = DAT_0075e840 != 0;
    unaff_EDI[0x35] = 0;
    unaff_EDI[0x2c] = 0;
    if (bVar7) {
      (**(code **)(**(int **)(*(int *)(SUB_0075dc74 + 0x50) + 0x1c) + 0x2c))();
    }
  }
  fVar9 = (float)param_16;
  if (unaff_EDI[0x69] == 0) {
    fVar9 = 0.0;
  }
  FUN_00486ff0(fVar9);
  FUN_00405fa0();
  iVar6 = *(int *)(unaff_EDI[2] + 0x434);
  iVar2 = *(int *)(iVar6 + 0xc);
  if (iVar2 != 0) {
    piVar1 = (int *)(iVar2 + 4);
    *piVar1 = *piVar1 + 1;
    puVar5 = *(undefined4 **)(iVar6 + 0xc);
  }
  if (*(int *)(unaff_EDI[2] + 400) == 0) {
    *(int *)(puVar5[0x16] + 0x17c) = unaff_EDI[0x37];
  }
  else {
    *(float *)(puVar5[0x16] + 0x17c) = *(float *)(unaff_EDI[2] + 0x194) * 0.7;
  }
  FUN_00422bf0();
  if (unaff_EDI[0x36] == 0) {
    unaff_EDI[4] = 0;
  }
  else if (unaff_EDI[0x68] == 0) {
    iVar6 = unaff_EDI[2];
    if (iVar6 != 0) {
      *(undefined4 *)(iVar6 + 0x49c) = *(undefined4 *)(iVar6 + 0x4ac);
      *(undefined4 *)(iVar6 + 0x4a0) = *(undefined4 *)(iVar6 + 0x4b0);
    }
    if ((int *)unaff_EDI[99] != (int *)0x0) {
      (**(code **)(*(int *)unaff_EDI[99] + 0x2c))(*(undefined4 *)(puVar5[0x16] + 0x19c));
      iVar6 = *unaff_EDI;
      FUN_005341c0();
      param_16 = (undefined1 *)(ABS(*(float *)(iVar6 + 0x54) - (float)unaff_EDI[0x5a]) * 0.001);
      FUN_00407ec0(0,0x3f800000);
      unaff_EDI[4] = (int)(1.0 - (float)param_16);
      unaff_EDI[4] = (int)((1.0 - (float)param_16) * *(float *)(puVar5[0x16] + 0x19c));
    }
    if ((int *)unaff_EDI[100] != (int *)0x0) {
      (**(code **)(*(int *)unaff_EDI[100] + 0x2c))(*(undefined4 *)(puVar5[0x16] + 0x19c));
    }
    if ((int *)unaff_EDI[0x65] != (int *)0x0) {
      param_16 = (undefined1 *)(*(float *)(puVar5[0x16] + 0x19c) * 0.2);
      iVar6 = *(int *)(unaff_EDI[2] + 0x440);
      if (iVar6 != 0) {
        param_16 = (undefined1 *)
                   ((1.0 - *(float *)(unaff_EDI[2] + 0x448)) *
                    *(float *)(*(int *)(iVar6 + 100) + 0xec) * *(float *)(puVar5[0x16] + 0x18c) *
                    0.8 + (float)param_16);
      }
      (**(code **)(*(int *)unaff_EDI[0x65] + 0x28))(param_16);
    }
  }
  else {
    if ((int *)unaff_EDI[99] != (int *)0x0) {
      (**(code **)(*(int *)unaff_EDI[99] + 0x2c))(0);
    }
    if ((int *)unaff_EDI[100] != (int *)0x0) {
      (**(code **)(*(int *)unaff_EDI[100] + 0x2c))(0);
    }
    if ((int *)unaff_EDI[0x65] != (int *)0x0) {
      (**(code **)(*(int *)unaff_EDI[0x65] + 0x28))(0);
    }
    iVar6 = unaff_EDI[2];
    unaff_EDI[4] = 0;
    if (iVar6 != 0) {
      *(undefined4 *)(iVar6 + 0x49c) = *(undefined4 *)(iVar6 + 0x4a4);
      *(undefined4 *)(iVar6 + 0x4a0) = *(undefined4 *)(iVar6 + 0x4a8);
    }
  }
  if (unaff_EDI[3] != 0) {
    if ((float)unaff_EDI[5] != (float)unaff_EDI[4]) {
      unaff_EDI[5] = (int)((float)unaff_EDI[5] -
                          ((float)unaff_EDI[5] - (float)unaff_EDI[4]) * _DAT_00710474);
    }
    fVar9 = (float)unaff_EDI[5];
    if (0.0 <= fVar9) {
      if (1.0 < fVar9) {
        fVar9 = 1.0;
      }
    }
    else {
      fVar9 = 0.0;
    }
    unaff_EDI[5] = (int)fVar9;
    (**(code **)(*(int *)unaff_EDI[3] + 0x1c))(unaff_EDI[5]);
  }
  puVar5[1] = puVar5[1] + -1;
  uVar3 = puVar5[1];
  if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
    if ((int)uVar3 < 0) {
      (**(code **)*puVar5)(0);
    }
    else {
      (**(code **)*puVar5)(1);
    }
  }
  if (unaff_EDI[6] == 0xe) {
    if (DAT_0075dc64 == 0) {
      FUN_0059bb60(&LAB_004016c0);
      DAT_0075dc64 = 1;
      return;
    }
  }
  else if (DAT_0075dc64 != 0) {
    param_16 = &LAB_004016c0;
    FUN_005bb310();
    DAT_0075dc64 = 0;
  }
  return;
}

