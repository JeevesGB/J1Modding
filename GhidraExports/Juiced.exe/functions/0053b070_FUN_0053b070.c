// FUN_0053b070 at 0053b070

void __thiscall FUN_0053b070(int param_1,undefined4 *param_2,float *param_3,float *param_4)

{
  int iVar1;
  float *pfVar2;
  byte *pbVar3;
  float *pfVar4;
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
  
  pfVar2 = param_3;
  if ((((param_3[1] <= (float)param_2[6]) && ((float)param_2[4] <= param_4[1])) &&
      (*param_3 <= (float)param_2[5])) && ((float)param_2[3] <= *param_4)) {
    pbVar3 = (byte *)param_2[1];
    if ((*pbVar3 & 1) == 0) {
      local_30 = param_2[1];
      local_2c = param_2[3];
      local_24 = *(undefined4 *)(local_30 + 0x14);
      local_28 = param_2[4];
      local_34 = *(undefined4 *)(local_30 + 4);
      local_20 = *(undefined4 *)(local_30 + 0x18);
      local_38 = *param_2;
      local_8 = local_24;
      local_4 = local_20;
      FUN_0053b070(&local_38,param_3,param_4);
      local_30 = param_2[1];
      local_34 = *(undefined4 *)(local_30 + 8);
      local_2c = *(undefined4 *)(local_30 + 0x14);
      local_24 = param_2[5];
      local_28 = param_2[4];
      local_20 = *(undefined4 *)(local_30 + 0x18);
      local_38 = *param_2;
      local_8 = local_24;
      local_4 = local_20;
      FUN_0053b070(&local_38,param_3,param_4);
      local_2c = param_2[3];
      local_30 = param_2[1];
      local_24 = *(undefined4 *)(local_30 + 0x14);
      local_28 = *(undefined4 *)(local_30 + 0x18);
      local_34 = *(undefined4 *)(local_30 + 0xc);
      local_20 = param_2[6];
      local_38 = *param_2;
      local_8 = local_24;
      local_4 = local_20;
      FUN_0053b070(&local_38,param_3,param_4);
      local_30 = param_2[1];
      local_38 = *param_2;
      local_2c = *(undefined4 *)(local_30 + 0x14);
      local_34 = *(undefined4 *)(local_30 + 0x10);
      local_28 = *(undefined4 *)(local_30 + 0x18);
      local_24 = param_2[5];
      local_20 = param_2[6];
      local_1c = local_38;
      local_8 = local_24;
      local_4 = local_20;
      FUN_0053b070(&local_38,param_3,param_4);
    }
    else {
      param_3 = (float *)0x0;
      if (*(int *)(pbVar3 + 0xc) != 0) {
        do {
          iVar1 = *(int *)(*(int *)(pbVar3 + 0x10) + (int)param_3 * 4);
          pfVar4 = (float *)(*(int *)(param_1 + 0x28) + iVar1 * 0x20);
          if ((((((*pfVar2 < *(float *)(*(int *)(param_1 + 0x28) + iVar1 * 0x20)) ||
                 (*pfVar2 < pfVar4[8])) && ((*pfVar4 < *param_4 || (pfVar4[8] < *param_4)))) &&
               ((pfVar2[1] < pfVar4[2] || (pfVar2[1] < pfVar4[10])))) &&
              ((pfVar4[2] < param_4[1] || (pfVar4[10] < param_4[1])))) &&
             ((*(byte *)(iVar1 + *(int *)(param_1 + 0x2c)) & 0x80) == 0)) {
            FUN_004f30c0();
            pbVar3 = (byte *)(iVar1 + *(int *)(param_1 + 0x2c));
            *pbVar3 = *pbVar3 | 0x80;
          }
          pbVar3 = (byte *)param_2[1];
          param_3 = (float *)((int)param_3 + 1);
        } while (param_3 < *(uint *)(pbVar3 + 0xc));
        return;
      }
    }
  }
  return;
}

