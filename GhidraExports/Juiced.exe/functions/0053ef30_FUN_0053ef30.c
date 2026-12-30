// FUN_0053ef30 at 0053ef30

int FUN_0053ef30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                undefined4 *param_5)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  int unaff_EDI;
  int local_a0;
  float local_9c;
  int local_98;
  int local_94;
  int local_90;
  undefined4 local_8c;
  int local_88 [3];
  undefined4 local_7c;
  undefined4 *local_78;
  undefined4 local_74;
  undefined4 local_70;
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
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_8;
  undefined4 local_4;
  
  local_88[2] = DAT_0075e02c + 1;
  if (DAT_0075e02c == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  uVar7 = 0;
  local_98 = 0;
  local_94 = 0;
  local_90 = DAT_0075e02c;
  if (DAT_0075e02c == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e02c = DAT_0075e02c + 2;
  local_8c = 0;
  if (local_88[2] == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  local_88[0] = 0;
  local_88[1] = 0;
  if (local_88[2] != DAT_007181d4) {
    local_7c = 0;
    EnterCriticalSection(DAT_0079c9b8);
    local_78 = *(undefined4 **)(unaff_EDI + 0x30);
    local_64 = local_78[2];
    local_6c = *local_78;
    local_74 = local_78[0x16];
    local_68 = local_78[1];
    local_60 = local_78[3];
    local_70 = 0;
    local_8 = local_64;
    local_4 = local_60;
    FUN_0053a7a0(&local_78,param_2,param_3,0,&local_98,local_88);
    local_a0 = 0;
    local_9c = 0.0;
    iVar4 = 0;
    if (local_94 - local_98 >> 2 != 0) {
      do {
        pbVar1 = (byte *)(*(int *)(local_98 + uVar7 * 4) + *(int *)(unaff_EDI + 0x20));
        *pbVar1 = *pbVar1 & 0x7f;
        iVar2 = *(int *)(unaff_EDI + 0x14);
        iVar3 = *(int *)(local_98 + uVar7 * 4);
        iVar4 = *(int *)(unaff_EDI + 0x1c) + iVar3 * 0x1c;
        puVar6 = (undefined4 *)(*(int *)(iVar4 + 4) * 0x10 + iVar2);
        puVar8 = (undefined4 *)(*(int *)(*(int *)(unaff_EDI + 0x1c) + iVar3 * 0x1c) * 0x10 + iVar2);
        puVar5 = (undefined4 *)(*(int *)(iVar4 + 8) * 0x10 + iVar2);
        local_5c = *puVar8;
        local_58 = puVar8[1];
        local_54 = puVar8[2];
        local_50 = puVar8[3];
        local_4c = *puVar6;
        local_48 = puVar6[1];
        local_44 = puVar6[2];
        local_40 = puVar6[3];
        local_3c = *puVar5;
        local_38 = puVar5[1];
        local_34 = puVar5[2];
        local_30 = puVar5[3];
        local_2c = *(undefined4 *)(iVar4 + 0xc);
        local_28 = *(undefined4 *)(iVar4 + 0x10);
        local_24 = *(undefined4 *)(iVar4 + 0x14);
        local_20 = *(undefined4 *)(iVar4 + 0x18);
        iVar4 = FUN_00538b10(unaff_EDI);
        if (iVar4 != 0) {
          if (local_a0 == 0) {
            local_9c = *(float *)(unaff_EDI + 0x8cc);
            *param_4 = *(undefined4 *)(unaff_EDI + 0x8bc);
            param_4[1] = *(undefined4 *)(unaff_EDI + 0x8c0);
            param_4[2] = *(undefined4 *)(unaff_EDI + 0x8c4);
            param_4[3] = *(undefined4 *)(unaff_EDI + 0x8c8);
            if (param_5 != (undefined4 *)0x0) {
              *param_5 = *(undefined4 *)
                          (*(int *)(unaff_EDI + 0xc) +
                          (uint)*(byte *)(*(int *)(local_98 + uVar7 * 4) +
                                         *(int *)(unaff_EDI + 0x20)) * 0x18);
            }
            local_a0 = 1;
          }
          else if (local_9c < *(float *)(unaff_EDI + 0x8cc)) {
            local_9c = *(float *)(unaff_EDI + 0x8cc);
            *param_4 = *(undefined4 *)(unaff_EDI + 0x8bc);
            param_4[1] = *(undefined4 *)(unaff_EDI + 0x8c0);
            param_4[2] = *(undefined4 *)(unaff_EDI + 0x8c4);
            param_4[3] = *(undefined4 *)(unaff_EDI + 0x8c8);
            if (param_5 != (undefined4 *)0x0) {
              *param_5 = *(undefined4 *)
                          (*(int *)(unaff_EDI + 0xc) +
                          (uint)*(byte *)(*(int *)(local_98 + uVar7 * 4) +
                                         *(int *)(unaff_EDI + 0x20)) * 0x18);
            }
          }
        }
        uVar7 = uVar7 + 1;
        iVar4 = local_a0;
      } while (uVar7 < (uint)(local_94 - local_98 >> 2));
    }
    LeaveCriticalSection(DAT_0079c9b8);
    if (local_88[0] != 0) {
      FUN_0059ade0();
    }
    if (local_98 != 0) {
      FUN_0059ade0();
    }
    return iVar4;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

