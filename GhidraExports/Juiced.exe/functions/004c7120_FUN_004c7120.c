// FUN_004c7120 at 004c7120

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004c7120(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float unaff_EDI;
  float *pfVar7;
  float afStack_90 [4];
  float afStack_80 [2];
  float fStack_70;
  float afStack_68 [2];
  float fStack_60;
  float afStack_58 [10];
  float fStack_30;
  
  afStack_80[1] = 0.0;
  afStack_80[0] = 0.0;
  afStack_90[0] = *(float *)(param_3 + 0x10);
  afStack_90[1] = 0.0;
  iVar1 = FUN_005b3a00();
  *(int *)(param_3 + 0x30 + param_2 * 4) = iVar1;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(iVar1 + -4);
  }
  pfVar6 = afStack_58;
  (**(code **)(*piVar2 + 4))(pfVar6,afStack_68);
  iVar1 = *(int *)(*(int *)(param_3 + 0x40 + param_2 * 4) + 0x10);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(iVar1 + -4);
  }
  (**(code **)(*piVar2 + 4))(afStack_80,afStack_90);
  iVar1 = *(int *)(param_3 + 0x30 + param_2 * 4);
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
  fStack_30 = ((afStack_90[0] - afStack_80[0]) * _DAT_00724604) / (fStack_70 - fStack_60);
  afStack_58[0] = (((float)pfVar6 - afStack_90[2]) * _DAT_00724600) / (unaff_EDI - afStack_68[0]);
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

