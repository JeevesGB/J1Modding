// FUN_006a4560 at 006a4560

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006a4560(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  short sVar1;
  code *pcVar2;
  int iVar3;
  short *psVar4;
  byte *pbVar5;
  short *psVar6;
  int *piVar7;
  short sVar8;
  int iVar9;
  int local_94;
  int local_90;
  int local_8c;
  short local_88 [64];
  undefined4 local_8;
  
  pcVar2 = *(code **)(*(int *)(param_1 + 0x170) + 8);
  iVar3 = *(int *)(*(int *)(param_1 + 0x170) + 0xc + *(int *)(param_2 + 0x10) * 4);
  local_8 = DAT_0070374c;
  if (param_7 != 0) {
    local_8c = (int)local_88 - param_4;
    psVar6 = (short *)(param_4 + 2);
    local_90 = param_7;
    do {
      psVar4 = local_88;
      iVar9 = 2;
      piVar7 = (int *)(param_3 + 8 + param_5 * 4);
      do {
        pbVar5 = (byte *)(piVar7[-2] + param_6);
        *psVar4 = *pbVar5 - 0x80;
        psVar4[1] = pbVar5[1] - 0x80;
        psVar4[2] = pbVar5[2] - 0x80;
        psVar4[3] = pbVar5[3] - 0x80;
        psVar4[4] = pbVar5[4] - 0x80;
        psVar4[5] = pbVar5[5] - 0x80;
        psVar4[6] = pbVar5[6] - 0x80;
        psVar4[7] = pbVar5[7] - 0x80;
        pbVar5 = (byte *)(piVar7[-1] + param_6);
        psVar4[8] = *pbVar5 - 0x80;
        psVar4[9] = pbVar5[1] - 0x80;
        psVar4[10] = pbVar5[2] - 0x80;
        psVar4[0xb] = pbVar5[3] - 0x80;
        psVar4[0xc] = pbVar5[4] - 0x80;
        psVar4[0xd] = pbVar5[5] - 0x80;
        psVar4[0xe] = pbVar5[6] - 0x80;
        psVar4[0xf] = pbVar5[7] - 0x80;
        pbVar5 = (byte *)(*piVar7 + param_6);
        psVar4[0x10] = *pbVar5 - 0x80;
        psVar4[0x11] = pbVar5[1] - 0x80;
        psVar4[0x12] = pbVar5[2] - 0x80;
        psVar4[0x13] = pbVar5[3] - 0x80;
        psVar4[0x14] = pbVar5[4] - 0x80;
        psVar4[0x15] = pbVar5[5] - 0x80;
        psVar4[0x16] = pbVar5[6] - 0x80;
        psVar4[0x17] = pbVar5[7] - 0x80;
        pbVar5 = (byte *)(piVar7[1] + param_6);
        psVar4[0x18] = *pbVar5 - 0x80;
        psVar4[0x19] = pbVar5[1] - 0x80;
        psVar4[0x1a] = pbVar5[2] - 0x80;
        psVar4[0x1b] = pbVar5[3] - 0x80;
        psVar4[0x1c] = pbVar5[4] - 0x80;
        psVar4[0x1d] = pbVar5[5] - 0x80;
        psVar4[0x1e] = pbVar5[6] - 0x80;
        psVar4[0x1f] = pbVar5[7] - 0x80;
        psVar4 = psVar4 + 0x20;
        piVar7 = piVar7 + 4;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      (*pcVar2)(local_88);
      local_94 = 0;
      psVar4 = (short *)(iVar3 + 6);
      do {
        sVar1 = psVar4[-3];
        sVar8 = local_88[local_94];
        if (sVar8 < 0) {
          sVar8 = (sVar1 >> 1) - sVar8;
          if (sVar8 < sVar1) {
            sVar8 = 0;
          }
          else {
            sVar8 = -(sVar8 / sVar1);
          }
        }
        else {
          sVar8 = sVar8 + (sVar1 >> 1);
          if (sVar8 < sVar1) {
            sVar8 = 0;
          }
          else {
            sVar8 = sVar8 / sVar1;
          }
        }
        psVar6[-1] = sVar8;
        sVar1 = *(short *)((iVar3 - (int)local_88) + local_8c + (int)psVar6);
        sVar8 = *(short *)(local_8c + (int)psVar6);
        if (sVar8 < 0) {
          sVar8 = (sVar1 >> 1) - sVar8;
          if (sVar8 < sVar1) {
            sVar8 = 0;
          }
          else {
            sVar8 = -(sVar8 / sVar1);
          }
        }
        else {
          sVar8 = sVar8 + (sVar1 >> 1);
          if (sVar8 < sVar1) {
            sVar8 = 0;
          }
          else {
            sVar8 = sVar8 / sVar1;
          }
        }
        sVar1 = psVar4[-1];
        *psVar6 = sVar8;
        sVar8 = *(short *)(local_8c + 2 + (int)psVar6);
        if (sVar8 < 0) {
          sVar8 = (sVar1 >> 1) - sVar8;
          if (sVar8 < sVar1) {
            sVar8 = 0;
          }
          else {
            sVar8 = -(sVar8 / sVar1);
          }
        }
        else {
          sVar8 = sVar8 + (sVar1 >> 1);
          if (sVar8 < sVar1) {
            sVar8 = 0;
          }
          else {
            sVar8 = sVar8 / sVar1;
          }
        }
        sVar1 = *psVar4;
        psVar6[1] = sVar8;
        sVar8 = *(short *)(local_8c + 4 + (int)psVar6);
        if (sVar8 < 0) {
          sVar8 = (sVar1 >> 1) - sVar8;
          if (sVar8 < sVar1) {
            sVar8 = 0;
          }
          else {
            sVar8 = -(sVar8 / sVar1);
          }
        }
        else {
          sVar8 = sVar8 + (sVar1 >> 1);
          if (sVar8 < sVar1) {
            sVar8 = 0;
          }
          else {
            sVar8 = sVar8 / sVar1;
          }
        }
        psVar6[2] = sVar8;
        local_94 = local_94 + 4;
        psVar6 = psVar6 + 4;
        psVar4 = psVar4 + 4;
      } while (local_94 < 0x40);
      local_8c = local_8c + -0x80;
      param_6 = param_6 + 8;
      local_90 = local_90 + -1;
    } while (local_90 != 0);
  }
  return;
}

