// FUN_0050bfe0 at 0050bfe0

undefined4 FUN_0050bfe0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  float *unaff_EBX;
  int *unaff_ESI;
  float10 fVar7;
  
  FUN_005341c0();
  fVar1 = (float)unaff_ESI[0x19];
  fVar2 = (float)unaff_ESI[0x11];
  fVar3 = *unaff_EBX;
  fVar4 = unaff_EBX[2];
  fVar5 = unaff_EBX[4];
  fVar7 = (float10)(**(code **)(*unaff_ESI + 0x2c))();
  if ((float10)*(float *)(*(int *)(param_1 + 0x40) + 0x150) <
      fVar7 * (float10)(((fVar2 - fVar3) * (fVar2 - fVar3) + (fVar1 - fVar4) * (fVar1 - fVar4)) -
                       fVar5 * fVar5)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0050c04f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar6 = (**(code **)(*unaff_ESI + 0x58))();
  return uVar6;
}

