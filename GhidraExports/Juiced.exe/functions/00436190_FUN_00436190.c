// FUN_00436190 at 00436190

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00436190(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  float unaff_ESI;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float afStack_90 [2];
  undefined *puStack_88;
  undefined4 uStack_84;
  float fStack_80;
  float fStack_70;
  float afStack_68 [2];
  float fStack_60;
  float afStack_58 [10];
  float fStack_30;
  
  fStack_80 = 0.0;
  uStack_84 = 0;
  puStack_88 = &DAT_0075e8ac;
  afStack_90[0] = 0.0;
  iVar1 = FUN_005b3a00(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(iVar1 + -4);
  }
  pfVar6 = afStack_68;
  (**(code **)(*piVar2 + 4))(afStack_58,pfVar6);
  iVar4 = *(int *)(*(int *)(param_1 + 0xc) + 0xc);
  if (iVar4 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(iVar4 + -4);
  }
  (**(code **)(*piVar2 + 4))(&fStack_80,afStack_90);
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
  fStack_30 = ((afStack_90[0] - fStack_80) * _DAT_00724354) / (fStack_70 - fStack_60);
  afStack_58[0] =
       (((float)pfVar6 - (float)puStack_88) * _DAT_00724350) / (unaff_ESI - afStack_68[0]);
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

