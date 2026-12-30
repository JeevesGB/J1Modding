// FUN_0047aa60 at 0047aa60

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0047aa60(int param_1,int param_2)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  uint uVar9;
  int *piVar10;
  undefined4 unaff_EDI;
  bool bVar11;
  int unaff_retaddr;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uStack_110;
  int local_104;
  uint uStack_100;
  int aiStack_f8 [6];
  int aiStack_e0 [4];
  undefined1 auStack_d0 [4];
  byte abStack_cc [64];
  undefined1 auStack_8c [128];
  int iStack_c;
  int local_4;
  
  local_4 = DAT_0070374c;
  FUN_005a9a30(param_2,"GAMESPY",0);
  if ((DAT_0075e020 != (int *)0x0) && (DAT_0075df5c != (int *)0x0)) {
    iVar3 = FUN_005a9910("m_friend_name");
    iVar4 = FUN_005a9910("m_state");
    iVar5 = FUN_005a9910("m_friend_icon");
    local_104 = FUN_005a9910("m_voice_icon");
    if ((iVar3 != 0) && (((iVar4 != 0 && (iVar5 != 0)) && (local_104 != 0)))) {
      if (DAT_0075df5c != (int *)0x0) {
        (**(code **)(*DAT_0075df5c + 0x18))();
      }
      uVar9 = 0;
      if (*(int *)(iVar3 + 0x120) - *(int *)(iVar3 + 0x11c) >> 2 != 0) {
        do {
          iVar4 = *DAT_0075e020;
          iVar5 = thunk_FUN_01057540();
          (**(code **)(iVar4 + 0x14))(*(undefined4 *)(iVar5 + 0x24));
          uVar9 = uVar9 + 1;
        } while (uVar9 < (uint)(*(int *)(iVar3 + 0x120) - *(int *)(iVar3 + 0x11c) >> 2));
      }
      FUN_005aeb60();
      FUN_005aeb60();
      FUN_005aeb60();
      FUN_005aeb60();
      uStack_100 = 0;
      if (DAT_0075df5c[5] - DAT_0075df5c[4] >> 2 != 0) {
        do {
          uVar9 = uStack_100;
          piVar10 = DAT_0075df5c;
          if (uStack_100 < (uint)(DAT_0075df5c[5] - DAT_0075df5c[4] >> 2)) {
            (**(code **)(*DAT_0075df5c + 8))(*(undefined4 *)(DAT_0075df5c[4] + uStack_100 * 4));
            uStack_110 = *(undefined4 *)(piVar10[4] + uVar9 * 4);
            uVar15 = unaff_EDI;
            uVar16 = unaff_ESI;
          }
          else {
            uStack_110 = 0xffffffff;
            uVar15 = unaff_EDI;
            uVar16 = unaff_ESI;
          }
          uVar14 = uStack_110;
          uVar6 = (**(code **)(*DAT_0075df5c + 0x1c))(uStack_110);
          uStack_100 = uVar6;
          if ((DAT_0075e010 != 0) && (*(int *)(unaff_retaddr + 0x18) != 0)) {
            iVar4 = FUN_004edd90();
            if (iVar4 == 0) {
              FUN_004edce0(uVar6);
            }
            else if (*(int *)(unaff_retaddr + 0x18) != 0) {
              *(undefined4 *)(iVar4 + 0x28) = 0;
            }
          }
          pbVar7 = (byte *)(**(code **)(*DAT_0075e020 + 0x1c))(uVar6);
          pbVar8 = abStack_cc;
          sVar2 = *(short *)pbVar7;
          while (sVar2 != 0) {
            *pbVar8 = *pbVar7;
            pbVar7 = pbVar7 + 2;
            pbVar8 = pbVar8 + 1;
            sVar2 = *(short *)pbVar7;
          }
          iVar4 = *(int *)(local_4 + 0x10);
          *pbVar8 = 0;
          iVar5 = local_4;
          if (iVar4 != 0) {
            pbVar7 = &DAT_0075de90;
            pbVar8 = abStack_cc;
            do {
              bVar1 = *pbVar8;
              bVar11 = bVar1 < *pbVar7;
              if (bVar1 != *pbVar7) {
LAB_0047ac74:
                iVar4 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
                goto LAB_0047ac79;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar8[1];
              bVar11 = bVar1 < pbVar7[1];
              if (bVar1 != pbVar7[1]) goto LAB_0047ac74;
              pbVar8 = pbVar8 + 2;
              pbVar7 = pbVar7 + 2;
            } while (bVar1 != 0);
            iVar4 = 0;
LAB_0047ac79:
            if (iVar4 == 0) {
              (**(code **)(*DAT_0075e020 + 0x14))(*(undefined4 *)(local_4 + 0x14));
              (**(code **)(*DAT_0075e020 + 0x10))(uVar6);
              *(undefined4 *)(iVar5 + 0x14) = uVar6;
            }
          }
          uStack_100 = *(int *)(unaff_retaddr + 0x40);
          iVar4 = FUN_005b2e30(auStack_8c);
          iVar4 = iVar4 + -10;
          uVar13 = uVar6;
          (**(code **)(*DAT_0075e020 + 0x1c))(uVar6,iVar4);
          FUN_005a8db0(uVar13,iVar4);
          FUN_00409510();
          FUN_005aeea0(iVar3,aiStack_e0,uVar6,auStack_d0,0,0xffffffff);
          if (aiStack_e0[0] != 0) {
            FUN_0059ade0();
          }
          unaff_ESI = uVar16;
          iVar4 = (**(code **)(*DAT_0075df5c + 0x54))(uVar16);
          if (iVar4 == 0) {
            iVar4 = (**(code **)(*DAT_0075df5c + 0x50))(uVar16);
            if (iVar4 == 0) {
              puVar12 = &DAT_007664e0;
            }
            else {
              puVar12 = &DAT_007647e0;
            }
          }
          else {
            puVar12 = &DAT_007664f0;
          }
          FUN_005aeea0(unaff_ESI,puVar12,0,0,0,0xffffffff);
          FUN_00409510();
          FUN_005aeea0(unaff_EBP,&local_104,0,0,0,0xffffffff);
          if (local_104 != 0) {
            FUN_0059ade0();
          }
          unaff_EDI = uVar15;
          iVar4 = (**(code **)(*DAT_0075df5c + 0x44))(uVar15);
          if (((iVar4 != 0) || (iVar4 = (**(code **)(*DAT_0075df5c + 0x48))(uVar15), iVar4 != 0)) ||
             ((iVar4 = (**(code **)(*DAT_0075df5c + 0x3c))(uVar15), iVar4 != 0 ||
              ((iVar4 = (**(code **)(*DAT_0075df5c + 0x40))(uVar15), iVar4 != 0 ||
               (iVar4 = (**(code **)(*DAT_0075df5c + 0x50))(uVar15), iVar4 != 0)))))) {
            thunk_FUN_0106b890();
          }
          FUN_00409510();
          FUN_005aeea0(unaff_EBP,aiStack_f8,0,0,0,0xffffffff);
          if (aiStack_f8[0] != 0) {
            FUN_0059ade0();
          }
          if (DAT_0075e024 != 0) {
            iVar4 = FUN_0055be40(uStack_110);
            if (iVar4 == 0) {
              iVar4 = (**(code **)(*DAT_0075df5c + 0x5c))(uVar14);
              if (iVar4 != 0) {
                thunk_FUN_01067840(*(undefined4 *)(iStack_c + 0x40));
              }
            }
            else {
              thunk_FUN_0106b890();
            }
          }
          (**(code **)(*DAT_0075df5c + 0xc))(uVar14);
          uStack_100 = uStack_100 + 1;
        } while (uStack_100 < (uint)(DAT_0075df5c[5] - DAT_0075df5c[4] >> 2));
      }
      piVar10 = DAT_0075df5c;
      if ((DAT_0075df5c[5] - DAT_0075df5c[4] & 0xfffffffcU) != 0) {
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      if ((piVar10[5] - piVar10[4] & 0xfffffffcU) != 0) {
        *(undefined4 *)(param_1 + 0x18) = 0;
      }
      FUN_005af510(0);
      FUN_005af510(0);
      FUN_005af510(0);
      FUN_005af510(0);
      if ((*(int *)(param_1 + 0x14) != -1) &&
         (uVar9 = 0, *(int *)(iVar3 + 0x120) - *(int *)(iVar3 + 0x11c) >> 2 != 0)) {
        do {
          if (((int)uVar9 < 0) ||
             (*(int *)(iVar3 + 0x120) - *(int *)(iVar3 + 0x11c) >> 2 <= (int)uVar9)) {
            iVar4 = 0;
          }
          else {
            iVar4 = *(int *)(*(int *)(iVar3 + 0x11c) + uVar9 * 4);
          }
          iVar4 = (**(code **)(*DAT_0075e020 + 0x18))
                            (*(undefined4 *)(iVar4 + 0x24),*(undefined4 *)(param_1 + 0x14));
          if (iVar4 != 0) {
            FUN_005af510(0);
            FUN_005af510(0);
            FUN_005af510(0);
            FUN_005af510(0);
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < (uint)(*(int *)(iVar3 + 0x120) - *(int *)(iVar3 + 0x11c) >> 2));
      }
      if (((*(int *)(iVar3 + 0x120) - *(int *)(iVar3 + 0x11c) & 0xfffffffcU) == 0) &&
         (DAT_0075df5c[3] != 0)) {
        iVar3 = FUN_005a9910("FRIENDS_LIST_EMPTY");
        if (iVar3 != 0) {
          *(undefined4 *)(iVar3 + 0x128) = 1;
        }
        FUN_005a9a30(param_2,"FRIENDS_LIST_EMPTY",0);
        FUN_005aa0c0(&DAT_00766540);
      }
      else {
        piVar10 = *(int **)(param_2 + 0x5c);
        if (piVar10 != *(int **)(param_2 + 0x60)) {
          do {
            iVar3 = *piVar10;
            iVar4 = FUN_005cbe06(iVar3 + 0x38,"FRIENDS_LIST_EMPTY");
            if (iVar4 == 0) {
              *(undefined4 *)(iVar3 + 0x58) = 1;
            }
            piVar10 = piVar10 + 1;
          } while (piVar10 != *(int **)(param_2 + 0x60));
        }
      }
    }
  }
  return;
}

