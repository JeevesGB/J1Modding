// FUN_005404a0 at 005404a0

void __fastcall FUN_005404a0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int unaff_ESI;
  float10 fVar7;
  
  if (*(float *)(unaff_ESI + 0x1dc) != 0.0) {
    FUN_005341c0();
    fVar3 = *(float *)(param_1 + 0x44);
    fVar4 = *(float *)(param_1 + 0x54);
    fVar5 = *(float *)(param_1 + 100);
    if (*(float *)(unaff_ESI + 0x1e0) != 0.0) {
      FUN_00407a90(*(undefined4 *)(unaff_ESI + 0x1e0));
      fVar7 = (float10)fpatan((float10)*(float *)(*(int *)(unaff_ESI + 0xa8) + 0x40),
                              (float10)*(float *)(*(int *)(unaff_ESI + 0xa8) + 0x48));
      FUN_00407d30((float)fVar7);
    }
    pfVar6 = (float *)FUN_00407c90(-*(float *)(unaff_ESI + 0x1dc));
    fVar1 = *pfVar6;
    fVar2 = pfVar6[1];
    *(float *)(unaff_ESI + 0x30) = fVar5 + pfVar6[2];
    *(float *)(unaff_ESI + 0x10) = fVar3 + fVar1;
    *(float *)(unaff_ESI + 0x20) = fVar4 + fVar2;
    FUN_00534170();
  }
  return;
}

