// FUN_0053f220 at 0053f220

/* WARNING: Removing unreachable block (ram,0x0053f23c) */

undefined4
FUN_0053f220(float *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  byte *pbVar1;
  undefined4 *puVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  undefined4 uVar6;
  uint uVar7;
  int unaff_EDI;
  float local_134;
  undefined4 local_130;
  undefined4 local_120;
  undefined4 local_110;
  undefined4 local_fc;
  undefined4 local_ec;
  undefined4 local_dc;
  undefined4 *local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  float local_b4;
  undefined4 local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_9c;
  float local_98;
  float local_94;
  undefined4 local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_7c;
  float local_78;
  float local_74;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  float local_2c;
  undefined4 local_20;
  undefined4 local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  *(undefined4 *)(unaff_EDI + 0x904) = *(undefined4 *)(unaff_EDI + 0x900);
  local_d8 = *(undefined4 **)(unaff_EDI + 0x30);
  local_c4 = local_d8[2];
  local_cc = *local_d8;
  local_d4 = local_d8[0x16];
  local_c8 = local_d8[1];
  local_c0 = local_d8[3];
  uVar7 = 0;
  local_d0 = 0;
  local_8 = local_c4;
  local_4 = local_c0;
  FUN_0053b070(&local_d8,param_2,param_3);
  local_130 = 0;
  local_134 = 0.0;
  uVar6 = 0;
  if (*(int *)(unaff_EDI + 0x904) - *(int *)(unaff_EDI + 0x900) >> 2 != 0) {
    do {
      pbVar1 = (byte *)(*(int *)(*(int *)(unaff_EDI + 0x900) + uVar7 * 4) +
                       *(int *)(unaff_EDI + 0x2c));
      *pbVar1 = *pbVar1 & 0x7f;
      iVar4 = *(int *)(*(int *)(unaff_EDI + 0x900) + uVar7 * 4);
      puVar2 = (undefined4 *)
               (*(int *)(unaff_EDI + 0xc) +
               (uint)*(byte *)(iVar4 + *(int *)(unaff_EDI + 0x2c)) * 0x18);
      iVar4 = iVar4 * 0x20;
      local_b4 = *(float *)(iVar4 + 8 + *(int *)(unaff_EDI + 0x28));
      pfVar5 = (float *)(iVar4 + *(int *)(unaff_EDI + 0x28));
      local_4c = *pfVar5;
      local_6c = *pfVar5;
      local_3c = pfVar5[4];
      local_68 = pfVar5[1] + (float)puVar2[4];
      local_5c = pfVar5[8];
      local_38 = pfVar5[5];
      local_98 = pfVar5[9] + (float)puVar2[4];
      local_34 = pfVar5[6];
      local_54 = pfVar5[10];
      local_a8 = pfVar5[1] + (float)puVar2[5];
      local_60 = local_b0;
      local_50 = local_10;
      local_40 = local_ec;
      local_94 = pfVar5[10];
      local_ac = *pfVar5;
      local_30 = local_120;
      local_a4 = pfVar5[2];
      local_9c = pfVar5[8];
      local_b0 = local_fc;
      local_10 = local_20;
      local_88 = pfVar5[9] + (float)puVar2[5];
      local_84 = pfVar5[10];
      local_7c = pfVar5[4];
      local_120 = local_dc;
      local_ec = local_110;
      local_78 = pfVar5[5];
      local_74 = pfVar5[6];
      local_90 = local_20;
      local_d8 = (undefined4 *)(local_6c - *param_1);
      fVar3 = (float)local_d8 * local_3c +
              (local_68 - param_1[1]) * local_38 + local_34 * (local_b4 - param_1[2]);
      if (fVar3 < 0.0 != (fVar3 == 0.0)) {
        local_8c = local_9c;
        local_64 = local_b4;
        local_58 = local_98;
        local_48 = local_a8;
        local_44 = local_b4;
        local_2c = local_9c;
        iVar4 = FUN_00538b10(unaff_EDI);
        if ((iVar4 != 0) && (local_134 < *(float *)(unaff_EDI + 0x8cc))) {
          local_134 = *(float *)(unaff_EDI + 0x8cc);
          *param_4 = *(undefined4 *)(unaff_EDI + 0x8bc);
          param_4[1] = *(undefined4 *)(unaff_EDI + 0x8c0);
          param_4[2] = *(undefined4 *)(unaff_EDI + 0x8c4);
          param_4[3] = *(undefined4 *)(unaff_EDI + 0x8c8);
          if (param_5 != (undefined4 *)0x0) {
            *param_5 = *puVar2;
          }
          local_130 = 1;
        }
        iVar4 = FUN_00538b10(unaff_EDI);
        if ((iVar4 != 0) && (local_134 < *(float *)(unaff_EDI + 0x8cc))) {
          local_134 = *(float *)(unaff_EDI + 0x8cc);
          *param_4 = *(undefined4 *)(unaff_EDI + 0x8bc);
          param_4[1] = *(undefined4 *)(unaff_EDI + 0x8c0);
          param_4[2] = *(undefined4 *)(unaff_EDI + 0x8c4);
          param_4[3] = *(undefined4 *)(unaff_EDI + 0x8c8);
          if (param_5 != (undefined4 *)0x0) {
            *param_5 = *puVar2;
          }
          local_130 = 1;
        }
      }
      uVar7 = uVar7 + 1;
      uVar6 = local_130;
    } while (uVar7 < (uint)(*(int *)(unaff_EDI + 0x904) - *(int *)(unaff_EDI + 0x900) >> 2));
  }
  return uVar6;
}

