// FUN_006adf30 at 006adf30

void FUN_006adf30(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short *psVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  short sVar9;
  short sVar10;
  int iVar11;
  short sVar12;
  int local_1c;
  
  psVar4 = (short *)(param_1 + 4);
  local_1c = 8;
  do {
    sVar7 = psVar4[-2] + psVar4[5];
    sVar12 = psVar4[-2] - psVar4[5];
    sVar3 = psVar4[-1] + psVar4[4];
    sVar5 = psVar4[-1] - psVar4[4];
    sVar9 = psVar4[3] + *psVar4;
    sVar6 = *psVar4 - psVar4[3];
    sVar10 = psVar4[2] + psVar4[1];
    sVar1 = psVar4[2];
    sVar2 = sVar10 + sVar7;
    sVar7 = sVar7 - sVar10;
    psVar4[-2] = sVar9 + sVar3 + sVar2;
    psVar4[2] = sVar2 - (sVar9 + sVar3);
    sVar3 = (short)((uint)(((int)(short)(sVar3 - sVar9) + (int)sVar7) * 0xb5) >> 8);
    psVar4[4] = sVar7 - sVar3;
    *psVar4 = sVar3 + sVar7;
    iVar11 = (int)(short)((psVar4[1] - sVar1) + sVar6);
    iVar8 = (int)(short)(sVar5 + sVar12);
    sVar1 = (short)((uint)((iVar11 - iVar8) * 0x62) >> 8);
    sVar7 = (short)((uint)(iVar11 * 0x8b) >> 8) + sVar1;
    sVar1 = (short)((uint)(iVar8 * 0x14e) >> 8) + sVar1;
    sVar2 = (short)((uint)((short)(sVar6 + sVar5) * 0xb5) >> 8);
    sVar3 = sVar2 + sVar12;
    sVar12 = sVar12 - sVar2;
    psVar4[3] = sVar12 + sVar7;
    psVar4[-1] = sVar3 + sVar1;
    psVar4[1] = sVar12 - sVar7;
    psVar4[5] = sVar3 - sVar1;
    psVar4 = psVar4 + 8;
    local_1c = local_1c + -1;
  } while (local_1c != 0);
  psVar4 = (short *)(param_1 + 0x20);
  param_1 = 8;
  do {
    sVar7 = psVar4[-0x10] + psVar4[0x28];
    sVar12 = psVar4[-0x10] - psVar4[0x28];
    sVar3 = psVar4[-8] + psVar4[0x20];
    sVar5 = psVar4[-8] - psVar4[0x20];
    sVar9 = psVar4[0x18] + *psVar4;
    sVar6 = *psVar4 - psVar4[0x18];
    sVar10 = psVar4[0x10] + psVar4[8];
    sVar1 = psVar4[0x10];
    sVar2 = sVar10 + sVar7;
    sVar7 = sVar7 - sVar10;
    psVar4[-0x10] = sVar9 + sVar3 + sVar2;
    psVar4[0x10] = sVar2 - (sVar9 + sVar3);
    sVar3 = (short)((uint)(((int)(short)(sVar3 - sVar9) + (int)sVar7) * 0xb5) >> 8);
    psVar4[0x20] = sVar7 - sVar3;
    *psVar4 = sVar3 + sVar7;
    iVar11 = (int)(short)(sVar6 + (psVar4[8] - sVar1));
    iVar8 = (int)(short)(sVar5 + sVar12);
    sVar1 = (short)((uint)((iVar11 - iVar8) * 0x62) >> 8);
    sVar7 = (short)((uint)(iVar11 * 0x8b) >> 8) + sVar1;
    sVar1 = (short)((uint)(iVar8 * 0x14e) >> 8) + sVar1;
    sVar2 = (short)((uint)((short)(sVar6 + sVar5) * 0xb5) >> 8);
    sVar3 = sVar2 + sVar12;
    sVar12 = sVar12 - sVar2;
    psVar4[0x18] = sVar12 + sVar7;
    psVar4[-8] = sVar3 + sVar1;
    psVar4[8] = sVar12 - sVar7;
    psVar4[0x28] = sVar3 - sVar1;
    psVar4 = psVar4 + 1;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return;
}

