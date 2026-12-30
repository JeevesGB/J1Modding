// FUN_0047e730 at 0047e730

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0047e730(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined2 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uStack_2b0;
  int local_2ac;
  short *psStack_2a8;
  int iStack_2a4;
  int local_2a0;
  uint local_29c;
  int local_298;
  int local_294;
  uint local_290;
  undefined4 local_28c;
  char *pcStack_288;
  undefined4 local_284;
  uint local_280;
  int iStack_27c;
  undefined4 uStack_278;
  int iStack_274;
  int aiStack_270 [5];
  undefined4 uStack_25c;
  undefined4 uStack_258;
  int iStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined1 auStack_244 [64];
  undefined2 auStack_204 [64];
  undefined2 auStack_184 [64];
  undefined2 auStack_104 [64];
  undefined2 auStack_84 [64];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  FUN_0047e550(param_3);
  if ((*(int *)(*(int *)(param_1 + 0xc) + 0x4c) != 0) && (*(int *)(param_1 + 0x10) == 0)) {
    thunk_FUN_010674c0();
    iVar3 = FUN_005a9910("M_COL1");
    local_2ac = FUN_005a9910("M_COL2");
    iVar4 = FUN_005a9910("M_COL3");
    local_2a0 = iVar4;
    local_284 = FUN_005a9910("M_COL4");
    local_298 = FUN_005a9910("M_RANK");
    *(undefined4 *)(iVar3 + 0x158) = 1;
    *(undefined4 *)(local_2ac + 0x158) = 1;
    *(undefined4 *)(local_298 + 0x158) = 1;
    *(undefined4 *)(iVar4 + 0x16c) = 1;
    iVar4 = *(int *)(param_1 + 0xc);
    local_294 = 0;
    if (*(int *)(iVar4 + 0x34) - *(int *)(iVar4 + 0x30) >> 4 == 0) {
      local_280 = 0;
    }
    else {
      local_280 = (*(int **)(iVar4 + 0x30))[1] - **(int **)(iVar4 + 0x30) >> 2;
    }
    local_28c = 0;
    if ((DAT_0075e020[6] - DAT_0075e020[5] & 0xfffffffcU) != 0) {
      if (DAT_0075e020[6] - DAT_0075e020[5] >> 2 == 0) {
        uVar5 = 0xffffffff;
      }
      else {
        uVar5 = *(undefined4 *)DAT_0075e020[5];
      }
      local_28c = (**(code **)(*DAT_0075e020 + 0x34))(uVar5);
    }
    local_290 = 5;
    local_29c = 0;
    if (local_280 != 0) {
      do {
        switch(param_3) {
        case 1:
          iVar4 = FUN_004ed4b0(&psStack_2a8,&uStack_2b0,&uStack_24c,&iStack_27c,&iStack_2a4,
                               &pcStack_288,&local_294);
          psVar2 = psStack_2a8;
          if (((iVar4 != 0) && (iStack_27c != 0)) &&
             (pcStack_288 = &DAT_007157b0 + iStack_27c * 0x40, pcStack_288 != (char *)0x0)) {
            pcVar6 = pcStack_288;
            do {
              cVar1 = *pcVar6;
              pcVar6 = pcVar6 + 1;
            } while (cVar1 != '\0');
            iStack_2a4 = (int)pcVar6 - (int)(&PTR_LAB_007157b1 + iStack_27c * 0x10);
            if (iStack_2a4 != 0) {
              uVar8 = FUN_0059c020();
              puVar7 = auStack_204;
              if (uVar8 < 0x40) {
                iStack_2a4 = *(int *)(param_2 + 0x40);
                iVar4 = FUN_005b2e30(puVar7);
                FUN_005a8db0(iVar4 + -10,puVar7);
              }
              else {
                if (*psVar2 != 0) {
                  iVar10 = (int)psVar2 - (int)auStack_204;
                  iVar4 = 0xf;
                  do {
                    if (iVar4 == 0) break;
                    *puVar7 = *(undefined2 *)(iVar10 + (int)puVar7);
                    puVar7 = puVar7 + 1;
                    iVar4 = iVar4 + -1;
                  } while (*(short *)(iVar10 + (int)puVar7) != 0);
                }
                *puVar7 = 0;
              }
              FUN_005aee00(iVar3,0,0,0,0xffffffff);
              FUN_0044fce0(auStack_244,uStack_24c);
              FUN_005aee50(local_2ac,0,0,0,0xffffffff);
              thunk_FUN_01068ef0();
              FUN_005aee50(local_2a0,0,0,0,0xffffffff);
              FUN_0059c000(&DAT_006ee9c4,uStack_2b0);
              FUN_005aee50(local_298,0,0,0,0xffffffff);
              *(undefined4 *)(param_1 + 0x14) = 0;
              iVar4 = FUN_0059c180();
              if (iVar4 != 0) {
                local_290 = local_29c;
              }
            }
          }
          break;
        case 2:
          iVar4 = thunk_FUN_0106b290(&psStack_2a8,&uStack_2b0,&uStack_248,&iStack_274,aiStack_270,
                                     &iStack_2a4,&local_294);
          psVar2 = psStack_2a8;
          if (iVar4 != 0) {
            uVar8 = FUN_0059c020();
            if (uVar8 < 0x40) {
              iStack_2a4 = *(int *)(param_2 + 0x40);
              puVar7 = auStack_184;
              iVar4 = FUN_005b2e30(puVar7);
              FUN_005a8db0(iVar4 + -10,puVar7);
            }
            else {
              puVar7 = auStack_184;
              if (*psVar2 != 0) {
                iVar10 = (int)psVar2 - (int)puVar7;
                iVar4 = 0xf;
                do {
                  if (iVar4 == 0) break;
                  *puVar7 = *(undefined2 *)((int)puVar7 + iVar10);
                  puVar7 = puVar7 + 1;
                  iVar4 = iVar4 + -1;
                } while (*(short *)((int)puVar7 + iVar10) != 0);
              }
              *puVar7 = 0;
            }
            FUN_005aee00(iVar3,0,0,0,0xffffffff);
            FUN_0059c000(&DAT_006ee9c4,uStack_248);
            FUN_005aee50(local_2ac,0,0,0,0xffffffff);
            iVar4 = iStack_274;
            FUN_0059c000(&DAT_006ee9c4,iStack_274);
            FUN_005aee50(local_2a0,0,0,0,0xffffffff);
            FUN_0059c000(&DAT_006ee9c4,iVar4 + aiStack_270[0]);
            FUN_005aee50(local_284,0,0,0,0xffffffff);
            FUN_0059c000(&DAT_006ee9c4,uStack_2b0);
            FUN_005aee50(local_298,0,0,0,0xffffffff);
            *(undefined4 *)(param_1 + 0x14) = 0;
LAB_0047ed5e:
            iVar4 = FUN_0059c180();
            if (iVar4 != 0) {
              local_290 = local_29c;
            }
          }
          break;
        case 3:
          iVar4 = thunk_FUN_01065060(&uStack_2b0,&psStack_2a8,&uStack_278,&iStack_27c,&local_294);
          psVar2 = psStack_2a8;
          if (((iVar4 != 0) && (iStack_27c != 0)) &&
             (pcStack_288 = &DAT_007157b0 + iStack_27c * 0x40, pcStack_288 != (char *)0x0)) {
            pcVar6 = pcStack_288;
            do {
              cVar1 = *pcVar6;
              pcVar6 = pcVar6 + 1;
            } while (cVar1 != '\0');
            iStack_2a4 = (int)pcVar6 - (int)(&PTR_LAB_007157b1 + iStack_27c * 0x10);
            if (iStack_2a4 != 0) {
              uVar8 = FUN_0059c020();
              if (uVar8 < 0x40) {
                iStack_2a4 = *(int *)(param_2 + 0x40);
                puVar7 = auStack_104;
                iVar4 = FUN_005b2e30(puVar7);
                FUN_005a8db0(iVar4 + -10,puVar7);
              }
              else {
                puVar7 = auStack_104;
                if (*psVar2 != 0) {
                  iVar10 = (int)psVar2 - (int)puVar7;
                  iVar4 = 0xf;
                  do {
                    if (iVar4 == 0) break;
                    *puVar7 = *(undefined2 *)(iVar10 + (int)puVar7);
                    puVar7 = puVar7 + 1;
                    iVar4 = iVar4 + -1;
                  } while (*(short *)(iVar10 + (int)puVar7) != 0);
                }
                *puVar7 = 0;
              }
              FUN_005aee00(iVar3,0,0,0,0xffffffff);
              FUN_004a3a30(uStack_278,auStack_244);
              FUN_005aee50(local_2ac,0,0,0,0xffffffff);
              thunk_FUN_01068ef0();
              FUN_005aee50(local_2a0,0,0,0,0xffffffff);
              FUN_0059c000(&DAT_006ee9c4,uStack_2b0);
              FUN_005aee50(local_298,0,0,0,0xffffffff);
              *(undefined4 *)(param_1 + 0x14) = 0;
              goto LAB_0047ed5e;
            }
          }
          break;
        case 4:
          iVar4 = thunk_FUN_01065230(&uStack_2b0,&psStack_2a8,&iStack_274,aiStack_270,&uStack_278,
                                     &local_294);
          psVar2 = psStack_2a8;
          if (iVar4 != 0) {
            uVar8 = FUN_0059c020();
            if (uVar8 < 0x40) {
              iStack_2a4 = *(int *)(param_2 + 0x40);
              puVar7 = auStack_84;
              iVar4 = FUN_005b2e30(puVar7);
              FUN_005a8db0(iVar4 + -10,puVar7);
            }
            else {
              puVar7 = auStack_84;
              if (*psVar2 != 0) {
                iVar10 = (int)psVar2 - (int)puVar7;
                iVar4 = 0xf;
                do {
                  if (iVar4 == 0) break;
                  *puVar7 = *(undefined2 *)((int)puVar7 + iVar10);
                  puVar7 = puVar7 + 1;
                  iVar4 = iVar4 + -1;
                } while (*(short *)((int)puVar7 + iVar10) != 0);
              }
              *puVar7 = 0;
            }
            FUN_005aee00(iVar3,0,0,0,0xffffffff);
            iVar4 = iStack_274;
            FUN_0059c000(&DAT_006ee9c4,iStack_274);
            FUN_005aee50(local_2ac,0,0,0,0xffffffff);
            FUN_0059c000(&DAT_006ee9c4,iVar4 + aiStack_270[0]);
            FUN_005aee50(local_2a0,0,0,0,0xffffffff);
            FUN_0059c000(&DAT_006f1f3c,uStack_278);
            FUN_005aee50(local_284,0,0,0,0xffffffff);
            FUN_0059c000(&DAT_006ee9c4,uStack_2b0);
            FUN_005aee50(local_298,0,0,0,0xffffffff);
            *(undefined4 *)(param_1 + 0x14) = 0;
            iVar4 = FUN_0059c180();
            if (iVar4 != 0) {
              local_290 = local_29c;
            }
          }
        }
        iVar4 = local_294;
        local_29c = local_29c + 1;
      } while (local_29c < local_280);
      if (local_294 != 0) {
        if (DAT_00765288 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        uStack_25c = 0;
        uStack_258 = 0;
        iStack_254 = DAT_00765288;
        if (DAT_00765288 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        uStack_250 = 0;
        FUN_00429820(DAT_00765280,DAT_00765284);
        puVar9 = (undefined4 *)FUN_004665b0(iVar4);
        FUN_00429880(*puVar9);
        if (aiStack_270[0] != 0) {
          FUN_0059ade0();
        }
        FUN_00409370();
        FUN_00418c85(0xffffffff);
        return;
      }
    }
    if (local_290 < local_280) {
      FUN_005af510(0);
      FUN_005af510(0);
      FUN_005af510(0);
      FUN_005af510(0);
      FUN_005af510(0);
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x10) = 1;
  }
  return;
}

