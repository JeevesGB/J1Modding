// FUN_004f3320 at 004f3320

void FUN_004f3320(void)

{
  undefined4 *puVar1;
  float *unaff_ESI;
  undefined4 *unaff_EDI;
  float10 fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  fVar2 = (float10)FUN_00407960(*unaff_ESI * 0.5);
  fVar3 = (float)fVar2;
  fVar2 = (float10)FUN_004078d0(*unaff_ESI * 0.5);
  fVar9 = (float)fVar2;
  uVar10 = 0;
  uVar11 = 0;
  fVar2 = (float10)FUN_00407960(unaff_ESI[1] * 0.5);
  fVar4 = (float)fVar2;
  fVar2 = (float10)FUN_004078d0(unaff_ESI[1] * 0.5);
  fVar6 = (float)fVar2;
  uVar7 = 0;
  uVar8 = 0;
  fVar2 = (float10)FUN_00407960(unaff_ESI[2] * 0.5);
  fVar5 = (float)fVar2;
  fVar2 = (float10)FUN_004078d0(unaff_ESI[2] * 0.5);
  FUN_004ec250(fVar5,fVar6,uVar7,fVar4,uVar8,fVar9,fVar3,uVar10,uVar11,(float)fVar2,0,0,fVar5);
  puVar1 = (undefined4 *)FUN_004ec250();
  *unaff_EDI = *puVar1;
  unaff_EDI[1] = puVar1[1];
  unaff_EDI[2] = puVar1[2];
  unaff_EDI[3] = puVar1[3];
  return;
}

