// FUN_004c24b0 at 004c24b0

void FUN_004c24b0(int param_1)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_ESI;
  
  iVar1 = *(int *)(DAT_00727c20 + 8 + param_1 * 4);
  if (param_1 != 0) {
    FUN_005a9aa0(unaff_ESI,&DAT_006f40ac,0);
    FUN_005a9a30(unaff_ESI,"CrewInfoBG",0);
    uVar3 = FUN_005a9910("CD_Leader");
    FUN_005b2d00(uVar3);
    iVar4 = FUN_005a9910("CD_Name");
    FUN_0049a580();
    iVar4 = *(int *)(iVar4 + 0x108);
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
      *(undefined4 *)(iVar4 + 0x18) = 1;
      *(undefined4 *)(iVar4 + 0x1c) = 0;
      *(undefined4 *)(iVar4 + 0x20) = 0;
      *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
    }
    iVar4 = FUN_005a9910("CD_Crew");
    FUN_005b2390();
    iVar4 = *(int *)(iVar4 + 0x108);
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
      *(undefined4 *)(iVar4 + 0x18) = 1;
      *(undefined4 *)(iVar4 + 0x1c) = 0;
      *(undefined4 *)(iVar4 + 0x20) = 0;
      *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
    }
    iVar4 = FUN_005a9910("CD_Location");
    FUN_005b2390();
    iVar4 = *(int *)(iVar4 + 0x108);
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
      *(undefined4 *)(iVar4 + 0x18) = 1;
      *(undefined4 *)(iVar4 + 0x1c) = 0;
      *(undefined4 *)(iVar4 + 0x20) = 0;
      *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
    }
    iVar4 = FUN_005a9910("CD_Respects");
    FUN_004bc050();
    FUN_005b2390();
    iVar4 = *(int *)(iVar4 + 0x108);
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
      *(undefined4 *)(iVar4 + 0x18) = 1;
      *(undefined4 *)(iVar4 + 0x1c) = 0;
      *(undefined4 *)(iVar4 + 0x20) = 0;
      *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
    }
    iVar4 = FUN_005a9910("CD_respect_meter");
    fVar2 = (float)*(int *)(iVar1 + 0x70) * 0.00066666666;
    if (1.0 < fVar2) {
      fVar2 = 1.0;
    }
    *(float *)(iVar4 + 0xf0) = fVar2;
  }
  return;
}

