// FUN_00561270 at 00561270

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_00561270(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  u_short uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puStack_54;
  uint uStack_50;
  undefined4 local_4c;
  int local_48;
  undefined4 local_44;
  undefined4 *local_40;
  uint local_3c;
  uint local_38;
  undefined4 local_34;
  int local_30;
  undefined4 *local_2c;
  int local_28;
  undefined4 *local_24;
  float local_20;
  undefined4 uStack_1c;
  uint uStack_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_4;
  
  iVar1 = param_3;
  local_4 = DAT_0070374c;
  iVar8 = DAT_0075e02c + 1;
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = iVar8;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  local_30 = 0;
  local_2c = (undefined4 *)0x0;
  local_28 = DAT_0075e02c;
  if (DAT_0075e02c != DAT_007181d4) {
    local_24 = (undefined4 *)0x0;
    DAT_0075e02c = iVar8;
    if (-1 < param_2) {
      if (param_2 < 2) {
        local_4c = 0;
        local_48 = FUN_00597680();
        local_10 = *param_4;
        iVar8 = DAT_0079d29c + local_48 * 0x18;
        local_14 = 2;
        uVar2 = ntohs(*(u_short *)(param_4 + 1));
        uVar2 = htons(uVar2);
        local_14 = CONCAT22(uVar2,(undefined2)local_14);
        *(undefined4 *)(iVar8 + 4) = local_14;
        *(undefined4 *)(iVar8 + 8) = local_10;
        *(undefined4 *)(iVar8 + 0xc) = 0;
        *(undefined4 *)(iVar8 + 0x10) = 0;
        *(undefined4 *)(iVar8 + 0x14) = 1;
        local_40 = param_4;
        local_20 = 1.0 - (float)(int)param_4[7] * 0.0033;
        if (0.0 <= local_20) {
          if (1.0 < local_20) {
            local_20 = 1.0;
          }
        }
        else {
          local_20 = 0.0;
        }
        if ((*(byte *)(param_4 + 5) & 3) == 0) {
          local_3c = 0;
          local_38 = 0;
          local_34 = 0;
          local_44 = 0;
        }
        else {
          uVar3 = FUN_00560920(0x32,0);
          uVar4 = thunk_FUN_0040931e(param_4,uVar3);
          local_40 = (undefined4 *)uVar4;
          uVar3 = FUN_00560920(0x33,0);
          uVar5 = thunk_FUN_0040931e(param_4,uVar3);
          local_40 = (undefined4 *)uVar5;
          uVar3 = FUN_00560920(0x34,0);
          local_40 = (undefined4 *)thunk_FUN_0040931e(param_4,uVar3);
          uVar3 = FUN_00560920(0x35,0);
          local_44 = thunk_FUN_0040931e(param_4,uVar3);
          uStack_50 = 0;
          if (*(int *)(param_3 + 0x464) - *(int *)(param_3 + 0x460) >> 4 != 0) {
            param_3 = 0;
            do {
              puVar6 = (undefined4 *)(param_3 + *(int *)(iVar1 + 0x460));
              uStack_1c = 0;
              if (puVar6[1] == 1) {
                uVar3 = *puVar6;
                puVar6 = (undefined4 *)FUN_005a3c90(4);
                *puVar6 = uVar3;
                puVar6[1] = 1;
                puVar6[2] = 0;
                puVar6[3] = 1;
                puStack_54 = puVar6;
                uVar3 = FUN_00560920(*(int *)(param_3 + *(int *)(iVar1 + 0x460)) + 0x36,0);
                uVar3 = thunk_FUN_0040931e(param_4,uVar3);
                puVar6[4] = uVar3;
              }
              else if (puVar6[1] == 2) {
                iVar8 = puVar6[2];
                puStack_54 = (undefined4 *)*puVar6;
                puVar7 = (undefined4 *)FUN_005a3c90(4);
                *puVar7 = puStack_54;
                puVar7[1] = 2;
                puVar7[2] = iVar8;
                puVar7[3] = 1;
                uStack_18 = iVar8 * 2;
                puStack_54 = puVar7;
                FUN_00560920(*(int *)(param_3 + *(int *)(iVar1 + 0x460)) + 0x36);
                puVar6 = (undefined4 *)FUN_00569e20(param_4);
                puVar7 = puVar7 + 4;
                for (uVar4 = uStack_18 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                  *puVar7 = *puVar6;
                  puVar6 = puVar6 + 1;
                  puVar7 = puVar7 + 1;
                }
                for (uVar4 = uStack_18 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
                  *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
                  puVar6 = (undefined4 *)((int)puVar6 + 1);
                  puVar7 = (undefined4 *)((int)puVar7 + 1);
                }
              }
              if (local_2c == local_24) {
                FUN_00596120(local_2c,&puStack_54,1,1);
              }
              else {
                if (local_2c != (undefined4 *)0x0) {
                  *local_2c = puStack_54;
                }
                local_2c = local_2c + 1;
              }
              uStack_50 = uStack_50 + 1;
              param_3 = param_3 + 0x10;
              uVar4 = local_3c;
              uVar5 = local_38;
            } while (uStack_50 < (uint)(*(int *)(iVar1 + 0x464) - *(int *)(iVar1 + 0x460) >> 4));
          }
          if ((((uVar4 != 0) && (uVar4 < 6)) && (uVar5 != 0)) && (uVar5 < 6)) {
            local_4c = 1;
          }
        }
        iVar8 = FUN_00563cf0(iVar1,&local_4c);
        if (iVar8 == 0) {
          FUN_00563f40(iVar1);
        }
        if (local_30 != 0) {
          FUN_0059ade0();
        }
      }
      else if (param_2 == 4) {
        *(undefined4 *)(param_3 + 0xc) = 1;
        *(undefined4 *)(param_3 + 0x10) = 1;
        return;
      }
    }
    return;
  }
  DAT_0075e02c = iVar8;
                    /* WARNING: Subroutine does not return */
  __break();
}

