// FUN_004869f0 at 004869f0

void __fastcall FUN_004869f0(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *extraout_ECX;
  float10 extraout_ST0;
  float10 extraout_ST1;
  
  iVar5 = *(int *)(param_2 + 0x168);
  piVar1 = (int *)(*(int *)(iVar5 + 200) + 4);
  *piVar1 = *piVar1 + 1;
  uVar2 = *(undefined4 *)(*(int *)(iVar5 + 200) + 0xc4);
  iVar5 = FUN_0048ca80();
  if (iVar5 == 1) {
    uVar4 = 0x3e800000;
  }
  else {
    uVar4 = 0x3dcccccd;
  }
  extraout_ECX[0x30] = (float)extraout_ST1;
  extraout_ECX[0x31] = uVar2;
  extraout_ECX[0x32] = uVar4;
  extraout_ECX[0x33] = (float)extraout_ST0;
  extraout_ECX[0x56] = 0x40000000;
  if (1666.0 < (float)extraout_ECX[0x2b]) {
    extraout_ECX[0x2b] = 0x44d04000;
  }
  extraout_ECX[1] = extraout_ECX[1] + -1;
  uVar3 = extraout_ECX[1];
  extraout_ECX[0x34] = (float)extraout_ECX[0x34] * 1.2;
  if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
    if ((int)uVar3 < 0) {
      (**(code **)*extraout_ECX)(0);
      return;
    }
    (**(code **)*extraout_ECX)(1);
  }
  return;
}

