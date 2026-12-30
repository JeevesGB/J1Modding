// FUN_004de1a0 at 004de1a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004de1a0(undefined4 param_1)

{
  int in_EAX;
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  float unaff_ESI;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float fStack_90;
  float local_80 [4];
  float fStack_70;
  float afStack_68 [2];
  float fStack_60;
  float afStack_58 [10];
  float fStack_30;
  
  fStack_90 = 0.0;
  pfVar6 = local_80;
  local_80[0] = 0.0;
  local_80[1] = 0.0;
  local_80[2] = 0.0;
  iVar1 = FUN_005b3a00(*(undefined4 *)(in_EAX + 0x10),0,param_1,pfVar6,0);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(iVar1 + -4);
  }
  (**(code **)(*piVar2 + 4))(afStack_58,afStack_68);
  iVar4 = *(int *)(*(int *)(in_EAX + 0x14) + 0x10);
  if (iVar4 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(iVar4 + -4);
  }
  (**(code **)(*piVar2 + 4))(local_80,&fStack_90);
  if (iVar1 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = iVar1 + -4;
  }
  pfVar5 = (float *)(iVar4 + 8);
  pfVar7 = afStack_58;
  for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar7 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar7 = pfVar7 + 1;
  }
  fStack_30 = ((fStack_90 - local_80[0]) * _DAT_00724620) / (fStack_70 - fStack_60);
  afStack_58[0] = (((float)pfVar6 - unaff_ESI) * _DAT_0072461c) / (local_80[2] - afStack_68[0]);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = iVar1 + -4;
  }
  pfVar6 = afStack_58;
  pfVar5 = (float *)(iVar1 + 8);
  for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar5 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar5 = pfVar5 + 1;
  }
  FUN_00534170();
  return;
}

