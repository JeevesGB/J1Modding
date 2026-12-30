// FUN_0053ecd0 at 0053ecd0

/* WARNING: Removing unreachable block (ram,0x0053ed06) */

undefined4 FUN_0053ecd0(float *param_1,float *param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_EAX;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int unaff_EBX;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 *local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 *local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  *param_1 = 3.4028235e+38;
  *param_2 = -3.4028235e+38;
  *(undefined4 *)(unaff_EBX + 0x8f4) = *(undefined4 *)(unaff_EBX + 0x8f0);
  local_a0 = in_EAX[1];
  local_a4 = *in_EAX;
  local_9c = *(undefined4 **)(unaff_EBX + 0x30);
  local_90 = *local_9c;
  local_88 = local_9c[2];
  local_8c = local_9c[1];
  local_98 = local_9c[0x16];
  local_84 = local_9c[3];
  uVar8 = 0;
  local_94 = 0;
  local_6c = local_88;
  local_68 = local_84;
  FUN_0053ac30(&local_9c,&local_a4,&local_a4,0);
  local_9c = (undefined4 *)*in_EAX;
  local_94 = in_EAX[1];
  local_7c = 0xc9742400;
  local_98 = 0x49742400;
  local_80 = local_9c;
  local_78 = local_94;
  FUN_0049f780();
  local_a8 = 0;
  uVar5 = 0;
  if (*(int *)(unaff_EBX + 0x8f4) - *(int *)(unaff_EBX + 0x8f0) >> 2 != 0) {
    do {
      pbVar1 = (byte *)(*(int *)(*(int *)(unaff_EBX + 0x8f0) + uVar8 * 4) +
                       *(int *)(unaff_EBX + 0x20));
      *pbVar1 = *pbVar1 & 0x7f;
      iVar2 = *(int *)(unaff_EBX + 0x14);
      iVar3 = *(int *)(*(int *)(unaff_EBX + 0x8f0) + uVar8 * 4);
      iVar4 = *(int *)(unaff_EBX + 0x1c) + iVar3 * 0x1c;
      puVar7 = (undefined4 *)(*(int *)(iVar4 + 4) * 0x10 + iVar2);
      puVar9 = (undefined4 *)(*(int *)(*(int *)(unaff_EBX + 0x1c) + iVar3 * 0x1c) * 0x10 + iVar2);
      puVar6 = (undefined4 *)(*(int *)(iVar4 + 8) * 0x10 + iVar2);
      local_64 = *puVar9;
      local_60 = puVar9[1];
      local_5c = puVar9[2];
      local_58 = puVar9[3];
      local_54 = *puVar7;
      local_50 = puVar7[1];
      local_4c = puVar7[2];
      local_48 = puVar7[3];
      local_44 = *puVar6;
      local_40 = puVar6[1];
      local_3c = puVar6[2];
      local_38 = puVar6[3];
      local_34 = *(undefined4 *)(iVar4 + 0xc);
      local_30 = *(undefined4 *)(iVar4 + 0x10);
      local_2c = *(undefined4 *)(iVar4 + 0x14);
      local_28 = *(undefined4 *)(iVar4 + 0x18);
      iVar4 = FUN_00538b10(unaff_EBX);
      if (iVar4 != 0) {
        if (*(float *)(unaff_EBX + 0x8c0) < *param_1) {
          *param_1 = *(float *)(unaff_EBX + 0x8c0);
        }
        if (*param_2 < *(float *)(unaff_EBX + 0x8c0)) {
          *param_2 = *(float *)(unaff_EBX + 0x8c0);
        }
        local_a8 = 1;
      }
      uVar8 = uVar8 + 1;
      uVar5 = local_a8;
    } while (uVar8 < (uint)(*(int *)(unaff_EBX + 0x8f4) - *(int *)(unaff_EBX + 0x8f0) >> 2));
  }
  return uVar5;
}

