// FUN_004f72c0 at 004f72c0

float10 __fastcall FUN_004f72c0(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float10 fVar6;
  float10 fVar7;
  
  iVar1 = *(int *)(param_1 + 200);
  if (*(int *)(iVar1 + 0x164) == 0x3f800000) {
    return (float10)0.0;
  }
  fVar2 = *(float *)(iVar1 + 0x15c);
  fVar3 = *(float *)(iVar1 + 0x160);
  fVar4 = (fVar3 - fVar2) * 0.1 + fVar2;
  fVar5 = *(float *)(param_1 + 0x358) * 9.549296;
  if (fVar5 < fVar4) {
    fVar5 = *(float *)(param_1 + 0x358) * 9.549296;
    fVar6 = (float10)FUN_004f35a0(fVar2,fVar5,fVar4);
    fVar7 = (float10)FUN_004f35a0(0,fVar5,fVar3);
    return fVar7 * (float10)(float)fVar6;
  }
  fVar6 = (float10)FUN_004f35a0(0,fVar5,fVar3);
  return fVar6;
}

