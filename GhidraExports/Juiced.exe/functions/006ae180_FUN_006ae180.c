// FUN_006ae180 at 006ae180

void FUN_006ae180(int param_1)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int local_20;
  
  psVar3 = (short *)(param_1 + 4);
  local_20 = 8;
  do {
    iVar5 = (int)psVar3[-2] + (int)psVar3[5];
    iVar8 = (int)psVar3[-2] - (int)psVar3[5];
    iVar6 = (int)psVar3[-1] + (int)psVar3[4];
    iVar10 = (int)psVar3[-1] - (int)psVar3[4];
    iVar7 = (int)psVar3[3] + (int)*psVar3;
    iVar11 = (int)*psVar3 - (int)psVar3[3];
    iVar9 = (int)psVar3[2] + (int)psVar3[1];
    iVar4 = (int)psVar3[1] - (int)psVar3[2];
    sVar2 = (short)iVar9 + (short)iVar5;
    iVar5 = iVar5 - iVar9;
    sVar1 = (short)iVar7 + (short)iVar6;
    iVar6 = iVar6 - iVar7;
    psVar3[-2] = (sVar1 + sVar2) * 4;
    psVar3[2] = (sVar2 - sVar1) * 4;
    iVar7 = (iVar6 + iVar5) * 0x1151;
    *psVar3 = (short)(iVar5 * 0x187e + 0x400 + iVar7 >> 0xb);
    psVar3[4] = (short)(iVar7 + iVar6 * -0x3b21 + 0x400 >> 0xb);
    iVar9 = (iVar11 + iVar8 + iVar4 + iVar10) * 0x25a1;
    iVar5 = (iVar4 + iVar8) * -0x1ccd;
    iVar6 = (iVar11 + iVar10) * -0x5203;
    iVar7 = iVar9 + (iVar4 + iVar10) * -0x3ec5;
    iVar9 = iVar9 + (iVar11 + iVar8) * -0xc7c;
    psVar3[5] = (short)(iVar4 * 0x98e + iVar7 + 0x400 + iVar5 >> 0xb);
    psVar3[3] = (short)(iVar11 * 0x41b3 + iVar9 + 0x400 + iVar6 >> 0xb);
    psVar3[1] = (short)(iVar10 * 0x6254 + iVar7 + 0x400 + iVar6 >> 0xb);
    psVar3[-1] = (short)(iVar8 * 0x300b + iVar9 + 0x400 + iVar5 >> 0xb);
    psVar3 = psVar3 + 8;
    local_20 = local_20 + -1;
  } while (local_20 != 0);
  psVar3 = (short *)(param_1 + 0x20);
  param_1 = 8;
  do {
    iVar5 = (int)psVar3[-0x10] + (int)psVar3[0x28];
    iVar8 = (int)psVar3[-0x10] - (int)psVar3[0x28];
    iVar6 = (int)psVar3[-8] + (int)psVar3[0x20];
    iVar11 = (int)psVar3[-8] - (int)psVar3[0x20];
    iVar7 = (int)psVar3[0x18] + (int)*psVar3;
    iVar12 = (int)*psVar3 - (int)psVar3[0x18];
    iVar9 = (int)psVar3[0x10] + (int)psVar3[8];
    iVar4 = (int)psVar3[8] - (int)psVar3[0x10];
    iVar10 = iVar9 + iVar5;
    iVar5 = iVar5 - iVar9;
    iVar9 = iVar7 + iVar6;
    iVar6 = iVar6 - iVar7;
    psVar3[-0x10] = (short)(iVar9 + 2 + iVar10 >> 2);
    psVar3[0x10] = (short)((iVar10 - iVar9) + 2 >> 2);
    iVar7 = (iVar6 + iVar5) * 0x1151;
    *psVar3 = (short)(iVar5 * 0x187e + 0x4000 + iVar7 >> 0xf);
    psVar3[0x20] = (short)(iVar7 + iVar6 * -0x3b21 + 0x4000 >> 0xf);
    iVar9 = (iVar12 + iVar8 + iVar4 + iVar11) * 0x25a1;
    iVar5 = (iVar4 + iVar8) * -0x1ccd;
    iVar6 = (iVar12 + iVar11) * -0x5203;
    iVar7 = iVar9 + (iVar4 + iVar11) * -0x3ec5;
    iVar9 = iVar9 + (iVar12 + iVar8) * -0xc7c;
    psVar3[0x28] = (short)(iVar4 * 0x98e + iVar7 + 0x4000 + iVar5 >> 0xf);
    psVar3[0x18] = (short)(iVar12 * 0x41b3 + iVar9 + 0x4000 + iVar6 >> 0xf);
    psVar3[8] = (short)(iVar11 * 0x6254 + iVar7 + 0x4000 + iVar6 >> 0xf);
    psVar3[-8] = (short)(iVar8 * 0x300b + iVar9 + 0x4000 + iVar5 >> 0xf);
    psVar3 = psVar3 + 1;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return;
}

