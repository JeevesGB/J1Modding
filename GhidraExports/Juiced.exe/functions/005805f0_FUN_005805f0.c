// FUN_005805f0 at 005805f0

void __fastcall
FUN_005805f0(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  float fVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  uint uVar5;
  bool bVar6;
  float10 fVar7;
  float10 extraout_ST0;
  
  uVar5 = (DAT_0075c978 - param_5) + param_6;
  iVar3 = 0;
  while( true ) {
    sVar4 = (short)uVar5;
    if ((*param_2 != 0) && (param_2[1] == param_1)) break;
    iVar3 = iVar3 + 1;
    param_2 = param_2 + 9;
    if (7 < iVar3) {
      iVar3 = FUN_00580470(param_1);
      if (iVar3 != 0) {
        *(short *)(iVar3 + 0xe) = sVar4;
        *(short *)(iVar3 + 0xc) = sVar4 + (short)param_5;
        *(float *)(iVar3 + 0x10) = (float)(uVar5 & 0xffff);
LAB_0058075e:
        FUN_005804f0(param_5,param_3);
      }
      return;
    }
  }
  uVar5 = uVar5 & 0xffff;
  fVar7 = (float10)uVar5;
  if (((float10)(float)param_2[4] <= fVar7) ||
     (sVar2 = FUN_005c9ea0(), fVar7 = extraout_ST0, (ushort)(sVar2 - sVar4) < 0x8000)) {
    if (((float10)(float)param_2[4] < fVar7) &&
       (sVar2 = FUN_005c9ea0(), 0x7fff < (ushort)(sVar4 - sVar2))) {
      uVar5 = uVar5 - 0xffff;
    }
  }
  else {
    uVar5 = uVar5 + 0xffff;
  }
  fVar1 = (float)(int)uVar5 * 0.03125 + (float)param_2[4] * 0.96875;
  param_2[4] = (int)fVar1;
  if (0.0 <= fVar1) {
    if (65535.0 <= fVar1) {
      param_2[4] = (int)(fVar1 - 65535.0);
    }
  }
  else {
    param_2[4] = (int)(fVar1 + 65535.0);
  }
  sVar4 = *(short *)((int)param_2 + 0xe);
  sVar2 = FUN_005c9ea0();
  iVar3 = DAT_007a32ec;
  if ((ushort)(10U - (sVar4 - sVar2)) < 0x8000) {
    if (0x7fff < (ushort)((sVar4 - sVar2) + 5U)) {
      *(short *)((int)param_2 + 0xe) = sVar4 + 1;
    }
  }
  else {
    bVar6 = param_4 == DAT_007a32ec;
    *(short *)((int)param_2 + 0xe) = sVar4 + -1;
    if (bVar6) {
      return;
    }
    param_3 = param_3 + iVar3;
  }
  if (0x7fff < (ushort)((*(short *)((int)param_2 + 0xe) - (short)param_6) + (short)param_5)) {
    return;
  }
  goto LAB_0058075e;
}

