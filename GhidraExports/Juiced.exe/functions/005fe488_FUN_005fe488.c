// FUN_005fe488 at 005fe488

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int __thiscall FUN_005fe488(undefined4 *param_1,int param_2,int param_3)

{
  byte *pbVar1;
  bool bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  char *pcVar15;
  undefined4 local_40;
  byte *local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 *local_28;
  int local_24;
  int local_20;
  uint local_1c;
  byte local_18 [16];
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  pbVar1 = *(byte **)(param_2 + 8);
  bVar3 = *pbVar1;
  local_20 = 0;
  local_1c = 0;
  local_30 = 0;
  local_40 = 0;
  bVar12 = true;
  bVar2 = false;
  bVar14 = false;
  pbVar9 = pbVar1;
  pbVar8 = pbVar1;
  local_34 = pbVar1;
  local_2c = param_2;
  while (pbVar7 = pbVar9, local_28 = param_1, local_24 = param_3, bVar3 != 0) {
    while ((*pbVar7 != 0 && (*pbVar7 != 0x5f))) {
      pbVar7 = pbVar7 + 1;
      local_34 = pbVar7;
    }
    uVar4 = (int)pbVar7 - (int)pbVar8;
    if (0xf < uVar4) goto LAB_005fe86b;
    pbVar9 = local_18;
    for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pbVar9 = *(undefined4 *)pbVar8;
      pbVar8 = pbVar8 + 4;
      pbVar9 = pbVar9 + 4;
    }
    iVar5 = 3;
    bVar3 = *pbVar7;
    for (uVar6 = uVar4 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pbVar9 = *pbVar8;
      pbVar8 = pbVar8 + 1;
      pbVar9 = pbVar9 + 1;
    }
    local_18[uVar4] = 0;
    if (bVar3 != 0) {
      pbVar7 = pbVar7 + 1;
      local_34 = pbVar7;
    }
    iVar10 = 0;
    if (bVar12) {
      pbVar8 = local_18;
      if (local_18[0] == 0) {
LAB_005fe59e:
        local_1c = 0xffffffff;
      }
      else {
        do {
          iVar5 = _isalpha((int)(char)*pbVar8);
          if (iVar5 == 0) break;
          pbVar8 = pbVar8 + 1;
        } while (*pbVar8 != 0);
        if (*pbVar8 == 0) goto LAB_005fe59e;
        local_1c = _atol((char *)pbVar8);
      }
      if (*pbVar8 != 0) {
        *pbVar8 = 0;
        pbVar8 = pbVar8 + 1;
      }
      bVar3 = *pbVar8;
      if (bVar3 != 0) {
        do {
          iVar5 = _isdigit((int)(char)bVar3);
          if (iVar5 == 0) break;
          pbVar8 = pbVar8 + 1;
          bVar3 = *pbVar8;
        } while (bVar3 != 0);
        if (*pbVar8 != 0) goto LAB_005fe86b;
      }
      uVar4 = 0;
      do {
        pbVar9 = *(byte **)((int)&PTR_DAT_006d10c8 + uVar4);
        pbVar8 = local_18;
        do {
          bVar3 = *pbVar8;
          bVar12 = bVar3 < *pbVar9;
          if (bVar3 != *pbVar9) {
LAB_005fe5fc:
            iVar5 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
            goto LAB_005fe601;
          }
          if (bVar3 == 0) break;
          bVar3 = pbVar8[1];
          bVar12 = bVar3 < pbVar9[1];
          if (bVar3 != pbVar9[1]) goto LAB_005fe5fc;
          pbVar8 = pbVar8 + 2;
          pbVar9 = pbVar9 + 2;
        } while (bVar3 != 0);
        iVar5 = 0;
LAB_005fe601:
        if (iVar5 == 0) break;
        uVar4 = uVar4 + 0x48;
        iVar10 = iVar10 + 1;
      } while (uVar4 < 0x5e8);
      if (iVar10 != 0x15) {
        iVar5 = local_28[0xe];
        uVar4 = *(uint *)(&DAT_006d10d0 + (iVar5 + iVar10 * 0x12) * 4);
        if (uVar4 != 0xffffffff) {
          if ((int)uVar4 < 0) {
            if (local_1c == 0xffffffff) {
              if (local_24 == 0) goto LAB_005fe86b;
              local_1c = *(uint *)(local_24 + 0x18);
            }
            else if (local_24 != 0) {
              local_1c = local_1c + *(int *)(local_24 + 0x18);
            }
            uVar4 = -uVar4;
          }
          else if (local_24 != 0) goto LAB_005fe86b;
          if (local_1c == 0xffffffff) {
            if (uVar4 == 0) {
              local_1c = 0;
LAB_005fe691:
              local_20 = (&DAT_006d10cc)[iVar10 * 0x12];
              local_40 = (&DAT_006d110c)[iVar10 * 0x12];
              if (local_20 == 2) {
                uVar4 = local_1c & 0x1fff;
                if (uVar4 < 0x800) {
                  local_20 = 2;
                }
                else if (uVar4 < 0x1000) {
                  local_20 = 0xb;
                }
                else if (uVar4 < 0x1800) {
                  local_20 = 0xc;
                }
                else if (uVar4 < 0x2000) {
                  local_20 = 0xd;
                }
                local_1c = local_1c & 0x7ff;
              }
              else if (local_20 == -3) {
                local_20 = 4;
LAB_005fe70b:
                local_1c = 0;
              }
              else if (local_20 == -4) {
                local_20 = 4;
                local_1c = 2;
              }
              else {
                if (local_20 == -5) {
                  local_20 = 4;
                }
                else {
                  if (local_20 == -6) {
                    local_20 = 0x11;
                    goto LAB_005fe70b;
                  }
                  if (local_20 != -7) goto LAB_005fe751;
                  local_20 = 0x11;
                }
                local_1c = 1;
              }
LAB_005fe751:
              bVar12 = false;
              if ((5 < iVar5) && (iVar5 < 10)) {
                bVar2 = true;
              }
              pbVar9 = local_34;
              if (((3 < iVar5) && (iVar5 < 6)) || ((0xc < iVar5 && (iVar5 < 0xf)))) {
                bVar14 = true;
              }
              goto LAB_005fe784;
            }
          }
          else if (((local_24 != 0) && (*(int *)(local_24 + 0x28) != 0)) || (local_1c < uVar4))
          goto LAB_005fe691;
        }
      }
LAB_005fe86b:
      iVar5 = local_24;
      param_1 = local_28;
      if (local_28[0x1e] != 0) {
        iVar10 = FUN_005fe017(*local_28,local_28[0x1f],local_2c,pbVar1,local_24,&local_20,&local_30,
                              &local_1c);
        if (-1 < iVar10) {
          iVar10 = FUN_005f890c(0x2c);
          if (iVar10 == 0) {
            iVar10 = 0;
          }
          else {
            iVar10 = FUN_0064a282(local_20,local_30,local_1c,local_40,0);
          }
          if (iVar10 == 0) {
            return 0;
          }
          if (iVar5 != 0) {
            *(undefined4 *)(iVar10 + 0x28) = *(undefined4 *)(iVar5 + 0x28);
            *(undefined4 *)(iVar5 + 0x28) = 0;
            return iVar10;
          }
          return iVar10;
        }
        goto LAB_005fe974;
      }
      if (local_24 == 0) {
        pcVar15 = "invalid register \'%s\'";
      }
      else {
        if (*(int *)(local_24 + 0x28) == 0) {
          FUN_005fb3c6(*local_28,local_2c,0x7d5,"invalid register \'%s[%u]\'",pbVar1,
                       *(undefined4 *)(local_24 + 0x18));
          goto LAB_005fe974;
        }
        if (*(int *)(*(int *)(local_24 + 0x28) + 0x10) == -1) goto LAB_005fe974;
        pcVar15 = "invalid register \'%s[...]\'";
      }
      FUN_005fb3c6(*local_28,local_2c,0x7d5,pcVar15,pbVar1);
      goto LAB_005fe974;
    }
    pbVar9 = pbVar7;
    if (!bVar2) {
LAB_005fe839:
      if (bVar14) {
        iVar5 = 4;
        bVar14 = true;
        pbVar8 = local_18;
        pbVar11 = &DAT_006d1898;
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar14 = *pbVar8 == *pbVar11;
          pbVar8 = pbVar8 + 1;
          pbVar11 = pbVar11 + 1;
        } while (bVar14);
        if (bVar14) {
          bVar14 = false;
          local_30 = 0xb000000;
          goto LAB_005fe784;
        }
      }
      goto LAB_005fe86b;
    }
    iVar10 = 5;
    bVar13 = true;
    pbVar8 = local_18;
    pbVar11 = &DAT_006d21fc;
    do {
      if (iVar10 == 0) break;
      iVar10 = iVar10 + -1;
      bVar13 = *pbVar8 == *pbVar11;
      pbVar8 = pbVar8 + 1;
      pbVar11 = pbVar11 + 1;
    } while (bVar13);
    if (bVar13) {
      local_30 = 0x2000000;
    }
    else {
      iVar10 = 4;
      bVar13 = true;
      pbVar8 = local_18;
      pbVar11 = &DAT_006d21f8;
      do {
        if (iVar10 == 0) break;
        iVar10 = iVar10 + -1;
        bVar13 = *pbVar8 == *pbVar11;
        pbVar8 = pbVar8 + 1;
        pbVar11 = pbVar11 + 1;
      } while (bVar13);
      if (bVar13) {
        local_30 = 0x4000000;
      }
      else {
        bVar13 = true;
        iVar10 = iVar5;
        pbVar8 = local_18;
        pbVar11 = &DAT_006d1ac8;
        do {
          if (iVar10 == 0) break;
          iVar10 = iVar10 + -1;
          bVar13 = *pbVar8 == *pbVar11;
          pbVar8 = pbVar8 + 1;
          pbVar11 = pbVar11 + 1;
        } while (bVar13);
        if (bVar13) {
          local_30 = 0x7000000;
        }
        else {
          bVar13 = true;
          iVar10 = iVar5;
          pbVar8 = local_18;
          pbVar11 = &DAT_006d21f4;
          do {
            if (iVar10 == 0) break;
            iVar10 = iVar10 + -1;
            bVar13 = *pbVar8 == *pbVar11;
            pbVar8 = pbVar8 + 1;
            pbVar11 = pbVar11 + 1;
          } while (bVar13);
          if (!bVar13) {
            bVar13 = true;
            iVar10 = iVar5;
            pbVar8 = local_18;
            pbVar11 = &DAT_006d21f0;
            do {
              if (iVar10 == 0) break;
              iVar10 = iVar10 + -1;
              bVar13 = *pbVar8 == *pbVar11;
              pbVar8 = pbVar8 + 1;
              pbVar11 = pbVar11 + 1;
            } while (bVar13);
            if (!bVar13) {
              bVar13 = true;
              iVar10 = iVar5;
              pbVar8 = local_18;
              pbVar11 = &DAT_006d21ec;
              do {
                if (iVar10 == 0) break;
                iVar10 = iVar10 + -1;
                bVar13 = *pbVar8 == *pbVar11;
                pbVar8 = pbVar8 + 1;
                pbVar11 = pbVar11 + 1;
              } while (bVar13);
              if (!bVar13) {
                bVar13 = true;
                pbVar8 = local_18;
                pbVar11 = &DAT_006d21e8;
                do {
                  if (iVar5 == 0) break;
                  iVar5 = iVar5 + -1;
                  bVar13 = *pbVar8 == *pbVar11;
                  pbVar8 = pbVar8 + 1;
                  pbVar11 = pbVar11 + 1;
                } while (bVar13);
                if (!bVar13) goto LAB_005fe839;
              }
              local_30 = 0xa000000;
              goto LAB_005fe830;
            }
          }
          local_30 = 0x9000000;
        }
      }
    }
LAB_005fe830:
    bVar2 = false;
LAB_005fe784:
    bVar3 = *pbVar9;
    pbVar8 = pbVar7;
    param_1 = local_28;
    param_3 = local_24;
  }
  if (param_1[0x1e] == 0) {
LAB_005fe99b:
    iVar5 = FUN_005f890c(0x2c);
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_0064a282(local_20,local_30,local_1c,local_40,0);
    }
    if (iVar5 != 0) {
      if (param_3 != 0) {
        *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(param_3 + 0x28);
        *(undefined4 *)(param_3 + 0x28) = 0;
        return iVar5;
      }
      return iVar5;
    }
  }
  else {
    if (*(int *)(param_1[0x1e] + 0xb0) == 0) {
      if ((((((local_20 == 3) || (local_20 == 5)) || (local_20 == 6)) ||
           ((local_20 == 8 || (local_20 == 9)))) ||
          ((local_20 == 4 || ((local_20 == 0xf || (local_20 == 0x12)))))) || (local_20 == 0x13))
      goto LAB_005fe99b;
      pcVar15 = "temporary and constant registers are not allowed in assembly fragments";
    }
    else {
      if ((((local_20 == 3) || (local_20 == 0xf)) || (local_20 == 0x12)) || (local_20 == 0x13))
      goto LAB_005fe99b;
      pcVar15 = 
      "temporary, constant, and output registers are not allowed in vs_3_0 assembly fragments";
    }
    FUN_005fb3c6(*param_1,local_2c,0x7d5,pcVar15);
LAB_005fe974:
    param_1[0x13] = 1;
    iVar5 = FUN_005f890c(0x2c);
    if (iVar5 != 0) {
      iVar5 = FUN_0064a282(0xffffffff,0,0,0,0);
      return iVar5;
    }
  }
  return 0;
}

