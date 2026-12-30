// FUN_0053a7a0 at 0053a7a0

void __thiscall
FUN_0053a7a0(int param_1,undefined4 *param_2,float *param_3,float *param_4,int param_5,
            undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  int iVar2;
  float *pfVar3;
  byte *pbVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_8;
  undefined4 local_4;
  
  pfVar3 = param_3;
  if ((((param_3[1] <= (float)param_2[6]) && ((float)param_2[4] <= param_4[1])) &&
      (*param_3 <= (float)param_2[5])) && ((float)param_2[3] <= *param_4)) {
    if ((((float)param_2[4] < param_3[1]) && (param_4[1] < (float)param_2[6])) &&
       (((float)param_2[3] < *param_3 &&
        ((*param_4 < (float)param_2[5] && (*(int *)(param_1 + 0x884) != 0)))))) {
      FUN_0053ac00();
      *(undefined4 *)(*(int *)(param_1 + 0x884) + 0xa0) = 1;
    }
    pbVar4 = (byte *)param_2[1];
    if ((*pbVar4 & 1) == 0) {
      local_30 = param_2[1];
      local_2c = param_2[3];
      local_24 = *(undefined4 *)(local_30 + 0x14);
      local_28 = param_2[4];
      local_34 = *(undefined4 *)(local_30 + 4);
      local_38 = *param_2;
      local_20 = *(undefined4 *)(local_30 + 0x18);
      local_8 = local_24;
      local_4 = local_20;
      FUN_0053a7a0(&local_38,param_3,param_4,param_5,param_6,param_7);
      local_30 = param_2[1];
      local_34 = *(undefined4 *)(local_30 + 8);
      local_2c = *(undefined4 *)(local_30 + 0x14);
      local_24 = param_2[5];
      local_28 = param_2[4];
      local_20 = *(undefined4 *)(local_30 + 0x18);
      local_38 = *param_2;
      local_8 = local_24;
      local_4 = local_20;
      FUN_0053a7a0(&local_38,param_3,param_4,param_5,param_6,param_7);
      local_2c = param_2[3];
      local_30 = param_2[1];
      local_24 = *(undefined4 *)(local_30 + 0x14);
      local_28 = *(undefined4 *)(local_30 + 0x18);
      local_34 = *(undefined4 *)(local_30 + 0xc);
      local_20 = param_2[6];
      local_38 = *param_2;
      local_8 = local_24;
      local_4 = local_20;
      FUN_0053a7a0(&local_38,param_3,param_4,param_5,param_6,param_7);
      local_38 = *param_2;
      local_30 = param_2[1];
      local_2c = *(undefined4 *)(local_30 + 0x14);
      local_34 = *(undefined4 *)(local_30 + 0x10);
      local_28 = *(undefined4 *)(local_30 + 0x18);
      local_24 = param_2[5];
      local_20 = param_2[6];
      local_1c = local_38;
      local_8 = local_24;
      local_4 = local_20;
      FUN_0053a7a0(&local_38,param_3,param_4,param_5,param_6,param_7);
    }
    else {
      param_3 = (float *)0x0;
      if (*(int *)(pbVar4 + 4) != 0) {
        do {
          iVar5 = *(int *)(*(int *)(pbVar4 + 8) + (int)param_3 * 4);
          piVar1 = (int *)(*(int *)(param_1 + 0x1c) + iVar5 * 0x1c);
          iVar2 = *(int *)(param_1 + 0x14);
          pfVar6 = (float *)(*piVar1 * 0x10 + iVar2);
          pfVar7 = (float *)(piVar1[1] * 0x10 + iVar2);
          pfVar8 = (float *)(piVar1[2] * 0x10 + iVar2);
          if (((((*pfVar3 < *(float *)(*piVar1 * 0x10 + iVar2)) || (*pfVar3 < *pfVar7)) ||
               (*pfVar3 < *pfVar8)) &&
              (((*pfVar6 < *param_4 || (*pfVar7 < *param_4)) || (*pfVar8 < *param_4)))) &&
             ((((pfVar3[1] < pfVar6[2] || (pfVar3[1] < pfVar7[2])) || (pfVar3[1] < pfVar8[2])) &&
              ((((pfVar6[2] < param_4[1] || (pfVar7[2] < param_4[1])) || (pfVar8[2] < param_4[1]))
               && ((*(byte *)(*(int *)(param_1 + 0x20) + iVar5) & 0x80) == 0)))))) {
            FUN_004f30c0();
            pbVar4 = (byte *)(*(int *)(param_1 + 0x20) + iVar5);
            *pbVar4 = *pbVar4 | 0x80;
          }
          pbVar4 = (byte *)param_2[1];
          param_3 = (float *)((int)param_3 + 1);
        } while (param_3 < *(uint *)(pbVar4 + 4));
      }
      if (param_5 != 0) {
        iVar5 = param_2[1];
        param_3 = (float *)0x0;
        if (*(int *)(iVar5 + 0xc) != 0) {
          do {
            iVar5 = *(int *)(*(int *)(iVar5 + 0x10) + (int)param_3 * 4);
            pfVar6 = (float *)(iVar5 * 0x20 + *(int *)(param_1 + 0x28));
            if ((((*pfVar3 < *(float *)(iVar5 * 0x20 + *(int *)(param_1 + 0x28))) ||
                 (*pfVar3 < pfVar6[8])) &&
                (((*pfVar6 < *param_4 || (pfVar6[8] < *param_4)) &&
                 ((pfVar3[1] < pfVar6[2] || (pfVar3[1] < pfVar6[10])))))) &&
               (((pfVar6[2] < param_4[1] || (pfVar6[10] < param_4[1])) &&
                ((*(byte *)(*(int *)(param_1 + 0x2c) + iVar5) & 0x80) == 0)))) {
              FUN_004f30c0();
              pbVar4 = (byte *)(*(int *)(param_1 + 0x2c) + iVar5);
              *pbVar4 = *pbVar4 | 0x80;
            }
            iVar5 = param_2[1];
            param_3 = (float *)((int)param_3 + 1);
          } while (param_3 < *(uint *)(iVar5 + 0xc));
          return;
        }
      }
    }
  }
  return;
}

