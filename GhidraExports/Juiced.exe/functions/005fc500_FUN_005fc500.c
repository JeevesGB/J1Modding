// FUN_005fc500 at 005fc500

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint __thiscall FUN_005fc500(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  byte *pbVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  int local_5c;
  byte *local_2c;
  uint local_24;
  uint local_20;
  uint local_1c;
  byte local_18 [16];
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  local_2c = *(byte **)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x54) = 0;
  local_1c = 0x10d;
  local_5c = 0;
  local_20 = 0;
  local_24 = 0;
  bVar16 = true;
  bVar18 = false;
  bVar1 = false;
  bVar2 = false;
  bVar19 = false;
  bVar4 = false;
  bVar5 = false;
  bVar20 = false;
  bVar3 = false;
  iVar13 = 0;
  if (*local_2c == 0) {
LAB_005fcdcd:
    *(uint *)(param_1 + 0x44) = local_20;
    *(uint *)(param_1 + 0x48) = local_24;
    *(int *)(param_1 + 0x40) = iVar13;
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  else {
    do {
      pbVar9 = local_2c;
      iVar13 = 3;
      for (; (*local_2c != 0 && (*local_2c != 0x5f)); local_2c = local_2c + 1) {
      }
      uVar8 = (int)local_2c - (int)pbVar9;
      if (0xf < uVar8) goto LAB_005fcdc6;
      pbVar14 = local_18;
      for (uVar11 = uVar8 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
        *(undefined4 *)pbVar14 = *(undefined4 *)pbVar9;
        pbVar9 = pbVar9 + 4;
        pbVar14 = pbVar14 + 4;
      }
      for (uVar11 = uVar8 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
        *pbVar14 = *pbVar9;
        pbVar9 = pbVar9 + 1;
        pbVar14 = pbVar14 + 1;
      }
      local_18[uVar8] = 0;
      if (*local_2c != 0) {
        local_2c = local_2c + 1;
      }
      if (bVar16) {
        iVar13 = 0;
        uVar8 = 0;
        do {
          pbVar14 = *(byte **)((int)&PTR_DAT_006cf9e8 + uVar8);
          pbVar9 = local_18;
          do {
            bVar7 = *pbVar9;
            bVar16 = bVar7 < *pbVar14;
            if (bVar7 != *pbVar14) {
LAB_005fc5ec:
              iVar10 = (1 - (uint)bVar16) - (uint)(bVar16 != 0);
              goto LAB_005fc5f3;
            }
            if (bVar7 == 0) break;
            bVar7 = pbVar9[1];
            bVar16 = bVar7 < pbVar14[1];
            if (bVar7 != pbVar14[1]) goto LAB_005fc5ec;
            pbVar9 = pbVar9 + 2;
            pbVar14 = pbVar14 + 2;
          } while (bVar7 != 0);
          iVar10 = 0;
LAB_005fc5f3:
          if (iVar10 == 0) break;
          uVar8 = uVar8 + 0x44;
          iVar13 = iVar13 + 1;
        } while (uVar8 < 0x1650);
        if (iVar13 == 0x54) goto LAB_005fcdc6;
        iVar10 = *(int *)(param_1 + 0x38);
        uVar8 = *(uint *)(&DAT_006cf9f0 + (iVar13 * 0x11 + iVar10) * 4);
        if (uVar8 < 0xfffffffb) {
          if (uVar8 == 0xfffffffa) {
            local_1c = 0x10c;
          }
          else if (uVar8 == 0) {
            local_1c = 0x102;
          }
          else if (uVar8 == 1) {
            local_1c = 0x103;
          }
          else if (uVar8 == 2) {
            local_1c = 0x104;
          }
          else if (uVar8 == 3) {
            local_1c = 0x105;
          }
          else if (uVar8 == 4) {
            local_1c = 0x106;
          }
          else if (uVar8 == 5) {
            local_1c = 0x107;
          }
        }
        else if (uVar8 == 0xfffffffb) {
          local_1c = 0x10b;
        }
        else if (uVar8 == 0xfffffffc) {
          local_1c = 0x10a;
        }
        else if (uVar8 == 0xfffffffd) {
          local_1c = 0x108;
        }
        else if (uVar8 == 0xfffffffe) {
          local_1c = 0x109;
        }
        else if (uVar8 == 0xffffffff) {
          *(undefined4 *)(param_1 + 0x54) = 0x7e7;
          goto LAB_005fcdc6;
        }
        local_5c = (&DAT_006cf9ec)[iVar13 * 0x11];
        bVar16 = false;
        if ((((5 < iVar10) && (iVar10 < 10)) && (0x102 < local_1c)) && (local_1c < 0x108)) {
          bVar18 = true;
        }
        if (((((3 < iVar10) && (iVar10 < 6)) || ((5 < iVar10 && (iVar10 < 0xf)))) &&
            ((0x102 < local_1c && (local_1c < 0x108)))) && (local_5c != 0x1f)) {
          bVar1 = true;
        }
        if (9 < iVar10) {
          if ((iVar10 < 0xf) && (local_5c == 0x1f)) {
            bVar2 = true;
          }
          if ((((9 < iVar10) && (iVar10 < 0xf)) && (0x102 < local_1c)) && (local_1c < 0x108)) {
            bVar3 = true;
          }
        }
        if ((((3 < iVar10) && (iVar10 < 6)) || ((9 < iVar10 && (iVar10 < 0xf)))) &&
           (local_5c == 0x1f)) {
          bVar19 = true;
        }
        if (((0xc < iVar10) && (iVar10 < 0xf)) && (local_5c == 0x1f)) {
          bVar4 = true;
        }
        if (((-1 < iVar10) && (iVar10 < 6)) && (local_5c == 0x1f)) {
          bVar5 = true;
        }
        if (((local_5c == 0x28) || (local_5c == 0x2c)) || (local_5c == 0x5e)) {
          bVar20 = true;
        }
        *(undefined4 *)(param_1 + 0x54) = 0x7e8;
      }
      else {
        if (bVar1) {
          iVar10 = 4;
          bVar17 = true;
          pbVar9 = local_18;
          pbVar14 = &DAT_006d1ae0;
          do {
            if (iVar10 == 0) break;
            iVar10 = iVar10 + -1;
            bVar17 = *pbVar9 == *pbVar14;
            pbVar9 = pbVar9 + 1;
            pbVar14 = pbVar14 + 1;
          } while (bVar17);
          if (bVar17) {
            local_20 = local_20 | 0x100000;
            bVar18 = false;
            bVar1 = false;
            goto LAB_005fcd66;
          }
        }
        if (bVar2) {
          iVar10 = 9;
          bVar17 = true;
          pbVar9 = local_18;
          pbVar14 = (byte *)"centroid";
          do {
            if (iVar10 == 0) break;
            iVar10 = iVar10 + -1;
            bVar17 = *pbVar9 == *pbVar14;
            pbVar9 = pbVar9 + 1;
            pbVar14 = pbVar14 + 1;
          } while (bVar17);
          if (bVar17) {
            local_20 = local_20 | 0x400000;
            bVar2 = false;
            goto LAB_005fcd66;
          }
        }
        if (bVar18) {
          bVar18 = true;
          iVar10 = iVar13;
          pbVar9 = local_18;
          pbVar14 = &DAT_006d1ad0;
          do {
            if (iVar10 == 0) break;
            iVar10 = iVar10 + -1;
            bVar18 = *pbVar9 == *pbVar14;
            pbVar9 = pbVar9 + 1;
            pbVar14 = pbVar14 + 1;
          } while (bVar18);
          if (bVar18) {
            local_20 = 0x3000000;
          }
          else {
            bVar18 = true;
            iVar10 = iVar13;
            pbVar9 = local_18;
            pbVar14 = &DAT_006d1acc;
            do {
              if (iVar10 == 0) break;
              iVar10 = iVar10 + -1;
              bVar18 = *pbVar9 == *pbVar14;
              pbVar9 = pbVar9 + 1;
              pbVar14 = pbVar14 + 1;
            } while (bVar18);
            if (bVar18) {
              local_20 = 0x2000000;
            }
            else {
              bVar18 = true;
              iVar10 = iVar13;
              pbVar9 = local_18;
              pbVar14 = &DAT_006d1ac8;
              do {
                if (iVar10 == 0) break;
                iVar10 = iVar10 + -1;
                bVar18 = *pbVar9 == *pbVar14;
                pbVar9 = pbVar9 + 1;
                pbVar14 = pbVar14 + 1;
              } while (bVar18);
              if (bVar18) {
                local_20 = 0x1000000;
              }
              else {
                bVar18 = true;
                iVar10 = iVar13;
                pbVar9 = local_18;
                pbVar14 = &DAT_006d1ac4;
                do {
                  if (iVar10 == 0) break;
                  iVar10 = iVar10 + -1;
                  bVar18 = *pbVar9 == *pbVar14;
                  pbVar9 = pbVar9 + 1;
                  pbVar14 = pbVar14 + 1;
                } while (bVar18);
                if (bVar18) {
                  local_20 = 0xf000000;
                }
                else {
                  bVar18 = true;
                  iVar10 = iVar13;
                  pbVar9 = local_18;
                  pbVar14 = &DAT_006d1ac0;
                  do {
                    if (iVar10 == 0) break;
                    iVar10 = iVar10 + -1;
                    bVar18 = *pbVar9 == *pbVar14;
                    pbVar9 = pbVar9 + 1;
                    pbVar14 = pbVar14 + 1;
                  } while (bVar18);
                  if (bVar18) {
                    local_20 = 0xe000000;
                  }
                  else {
                    bVar18 = true;
                    pbVar9 = local_18;
                    pbVar14 = &DAT_006d1abc;
                    do {
                      if (iVar13 == 0) break;
                      iVar13 = iVar13 + -1;
                      bVar18 = *pbVar9 == *pbVar14;
                      pbVar9 = pbVar9 + 1;
                      pbVar14 = pbVar14 + 1;
                    } while (bVar18);
                    if (!bVar18) goto LAB_005fcdc6;
                    local_20 = 0xd000000;
                  }
                }
              }
            }
          }
          bVar18 = false;
        }
        else {
          if (bVar19) {
            uVar8 = 0;
            bVar19 = true;
            iVar10 = iVar13;
            pbVar9 = local_18;
            pbVar14 = &DAT_006d1ab8;
            do {
              if (iVar10 == 0) break;
              iVar10 = iVar10 + -1;
              bVar19 = *pbVar9 == *pbVar14;
              pbVar9 = pbVar9 + 1;
              pbVar14 = pbVar14 + 1;
            } while (bVar19);
            if (bVar19) {
              uVar8 = 0x10000000;
            }
            else {
              iVar10 = 5;
              bVar19 = true;
              pbVar9 = local_18;
              pbVar14 = &DAT_006f6a10;
              do {
                if (iVar10 == 0) break;
                iVar10 = iVar10 + -1;
                bVar19 = *pbVar9 == *pbVar14;
                pbVar9 = pbVar9 + 1;
                pbVar14 = pbVar14 + 1;
              } while (bVar19);
              if (bVar19) {
                uVar8 = 0x18000000;
              }
              else {
                iVar10 = 7;
                bVar19 = true;
                pbVar9 = local_18;
                pbVar14 = (byte *)"volume";
                do {
                  if (iVar10 == 0) break;
                  iVar10 = iVar10 + -1;
                  bVar19 = *pbVar9 == *pbVar14;
                  pbVar9 = pbVar9 + 1;
                  pbVar14 = pbVar14 + 1;
                } while (bVar19);
                if (bVar19) {
                  uVar8 = 0x20000000;
                }
              }
            }
            local_24 = local_24 | uVar8;
            bVar19 = false;
            if (uVar8 != 0) {
              bVar4 = false;
              bVar5 = false;
              goto LAB_005fcd66;
            }
          }
          if (bVar3) {
            bVar17 = true;
            pbVar9 = local_18;
            pbVar14 = &DAT_006d1ab4;
            do {
              if (iVar13 == 0) break;
              iVar13 = iVar13 + -1;
              bVar17 = *pbVar9 == *pbVar14;
              pbVar9 = pbVar9 + 1;
              pbVar14 = pbVar14 + 1;
            } while (bVar17);
            if (bVar17) {
              local_20 = local_20 | 0x200000;
              bVar3 = false;
              goto LAB_005fcd66;
            }
          }
          if (bVar4) {
            pbVar9 = local_18;
            if (local_18[0] == 0) {
LAB_005fc967:
              uVar8 = 0;
            }
            else {
              do {
                iVar13 = _isalpha((int)(char)*pbVar9);
                if (iVar13 == 0) break;
                pbVar9 = pbVar9 + 1;
              } while (*pbVar9 != 0);
              if (*pbVar9 == 0) goto LAB_005fc967;
              uVar8 = _atol((char *)pbVar9);
            }
            if (0xf < uVar8) goto LAB_005fcb02;
            bVar7 = *pbVar9;
            pbVar14 = pbVar9;
            if (bVar7 != 0) {
              *pbVar9 = 0;
              pbVar14 = pbVar9 + 1;
            }
            bVar6 = *pbVar14;
            if (bVar6 != 0) {
              do {
                iVar13 = _isdigit((int)(char)bVar6);
                if (iVar13 == 0) break;
                pbVar14 = pbVar14 + 1;
                bVar6 = *pbVar14;
              } while (bVar6 != 0);
              if (*pbVar14 == 0) goto LAB_005fc9a6;
LAB_005fcafa:
              *pbVar9 = bVar7;
              goto LAB_005fcb02;
            }
LAB_005fc9a6:
            iVar13 = 9;
            uVar11 = 0;
            bVar17 = true;
            pbVar14 = local_18;
            pbVar15 = (byte *)"position";
            do {
              if (iVar13 == 0) break;
              iVar13 = iVar13 + -1;
              bVar17 = *pbVar14 == *pbVar15;
              pbVar14 = pbVar14 + 1;
              pbVar15 = pbVar15 + 1;
            } while (bVar17);
            if (bVar17) {
              if (uVar8 == 0) goto LAB_005fcafa;
            }
            else {
              iVar13 = 0xc;
              bVar17 = true;
              pbVar14 = local_18;
              pbVar15 = (byte *)"blendweight";
              do {
                if (iVar13 == 0) break;
                iVar13 = iVar13 + -1;
                bVar17 = *pbVar14 == *pbVar15;
                pbVar14 = pbVar14 + 1;
                pbVar15 = pbVar15 + 1;
              } while (bVar17);
              if (bVar17) {
                uVar11 = 1;
              }
              else {
                iVar13 = 0xd;
                bVar17 = true;
                pbVar14 = local_18;
                pbVar15 = (byte *)"blendindices";
                do {
                  if (iVar13 == 0) break;
                  iVar13 = iVar13 + -1;
                  bVar17 = *pbVar14 == *pbVar15;
                  pbVar14 = pbVar14 + 1;
                  pbVar15 = pbVar15 + 1;
                } while (bVar17);
                if (bVar17) {
                  uVar11 = 2;
                }
                else {
                  iVar13 = 7;
                  bVar17 = true;
                  pbVar14 = local_18;
                  pbVar15 = (byte *)"normal";
                  do {
                    if (iVar13 == 0) break;
                    iVar13 = iVar13 + -1;
                    bVar17 = *pbVar14 == *pbVar15;
                    pbVar14 = pbVar14 + 1;
                    pbVar15 = pbVar15 + 1;
                  } while (bVar17);
                  if (bVar17) {
                    uVar11 = 3;
                  }
                  else {
                    uVar11 = 6;
                    bVar17 = true;
                    uVar12 = uVar11;
                    pbVar14 = local_18;
                    pbVar15 = (byte *)"psize";
                    do {
                      if (uVar12 == 0) break;
                      uVar12 = uVar12 - 1;
                      bVar17 = *pbVar14 == *pbVar15;
                      pbVar14 = pbVar14 + 1;
                      pbVar15 = pbVar15 + 1;
                    } while (bVar17);
                    if (bVar17) {
                      uVar11 = 4;
                    }
                    else {
                      iVar13 = 9;
                      bVar17 = true;
                      pbVar14 = local_18;
                      pbVar15 = (byte *)"texcoord";
                      do {
                        if (iVar13 == 0) break;
                        iVar13 = iVar13 + -1;
                        bVar17 = *pbVar14 == *pbVar15;
                        pbVar14 = pbVar14 + 1;
                        pbVar15 = pbVar15 + 1;
                      } while (bVar17);
                      if (bVar17) {
                        uVar11 = 5;
                      }
                      else {
                        iVar13 = 8;
                        bVar17 = true;
                        pbVar14 = local_18;
                        pbVar15 = (byte *)"tangent";
                        do {
                          if (iVar13 == 0) break;
                          iVar13 = iVar13 + -1;
                          bVar17 = *pbVar14 == *pbVar15;
                          pbVar14 = pbVar14 + 1;
                          pbVar15 = pbVar15 + 1;
                        } while (bVar17);
                        if (!bVar17) {
                          iVar13 = 9;
                          bVar17 = true;
                          pbVar14 = local_18;
                          pbVar15 = (byte *)"binormal";
                          do {
                            if (iVar13 == 0) break;
                            iVar13 = iVar13 + -1;
                            bVar17 = *pbVar14 == *pbVar15;
                            pbVar14 = pbVar14 + 1;
                            pbVar15 = pbVar15 + 1;
                          } while (bVar17);
                          if (bVar17) {
                            uVar11 = 7;
                          }
                          else {
                            iVar13 = 0xb;
                            bVar17 = true;
                            pbVar14 = local_18;
                            pbVar15 = (byte *)"tessfactor";
                            do {
                              if (iVar13 == 0) break;
                              iVar13 = iVar13 + -1;
                              bVar17 = *pbVar14 == *pbVar15;
                              pbVar14 = pbVar14 + 1;
                              pbVar15 = pbVar15 + 1;
                            } while (bVar17);
                            if (bVar17) {
                              uVar11 = 8;
                            }
                            else {
                              uVar11 = 10;
                              bVar17 = true;
                              uVar12 = uVar11;
                              pbVar14 = local_18;
                              pbVar15 = (byte *)"positiont";
                              do {
                                if (uVar12 == 0) break;
                                uVar12 = uVar12 - 1;
                                bVar17 = *pbVar14 == *pbVar15;
                                pbVar14 = pbVar14 + 1;
                                pbVar15 = pbVar15 + 1;
                              } while (bVar17);
                              if (bVar17) {
                                uVar11 = 9;
                              }
                              else {
                                iVar13 = 6;
                                bVar17 = true;
                                pbVar14 = local_18;
                                pbVar15 = (byte *)"color";
                                do {
                                  if (iVar13 == 0) break;
                                  iVar13 = iVar13 + -1;
                                  bVar17 = *pbVar14 == *pbVar15;
                                  pbVar14 = pbVar14 + 1;
                                  pbVar15 = pbVar15 + 1;
                                } while (bVar17);
                                if (!bVar17) {
                                  iVar13 = 4;
                                  bVar17 = true;
                                  pbVar14 = local_18;
                                  pbVar15 = &DAT_006d1a50;
                                  do {
                                    if (iVar13 == 0) break;
                                    iVar13 = iVar13 + -1;
                                    bVar17 = *pbVar14 == *pbVar15;
                                    pbVar14 = pbVar14 + 1;
                                    pbVar15 = pbVar15 + 1;
                                  } while (bVar17);
                                  if (bVar17) {
                                    uVar11 = 0xb;
                                  }
                                  else {
                                    iVar13 = 6;
                                    bVar17 = true;
                                    pbVar14 = local_18;
                                    pbVar15 = (byte *)"depth";
                                    do {
                                      if (iVar13 == 0) break;
                                      iVar13 = iVar13 + -1;
                                      bVar17 = *pbVar14 == *pbVar15;
                                      pbVar14 = pbVar14 + 1;
                                      pbVar15 = pbVar15 + 1;
                                    } while (bVar17);
                                    if (bVar17) {
                                      uVar11 = 0xc;
                                    }
                                    else {
                                      iVar13 = 7;
                                      bVar17 = true;
                                      pbVar14 = local_18;
                                      pbVar15 = (byte *)"sample";
                                      do {
                                        if (iVar13 == 0) break;
                                        iVar13 = iVar13 + -1;
                                        bVar17 = *pbVar14 == *pbVar15;
                                        pbVar14 = pbVar14 + 1;
                                        pbVar15 = pbVar15 + 1;
                                      } while (bVar17);
                                      if (!bVar17) goto LAB_005fcafa;
                                      uVar11 = 0xd;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            local_24 = local_24 | (uVar8 & 0xf) << 0x10 | uVar11;
            bVar4 = false;
          }
          else {
LAB_005fcb02:
            if (!bVar5) {
              if (bVar20) {
                iVar13 = 3;
                bVar20 = true;
                iVar10 = iVar13;
                pbVar9 = local_18;
                pbVar14 = &DAT_006d1a4c;
                do {
                  if (iVar10 == 0) break;
                  iVar10 = iVar10 + -1;
                  bVar20 = *pbVar9 == *pbVar14;
                  pbVar9 = pbVar9 + 1;
                  pbVar14 = pbVar14 + 1;
                } while (bVar20);
                if (bVar20) {
                  local_24 = 1;
                }
                else {
                  bVar20 = true;
                  iVar10 = iVar13;
                  pbVar9 = local_18;
                  pbVar14 = &DAT_006d1a48;
                  do {
                    if (iVar10 == 0) break;
                    iVar10 = iVar10 + -1;
                    bVar20 = *pbVar9 == *pbVar14;
                    pbVar9 = pbVar9 + 1;
                    pbVar14 = pbVar14 + 1;
                  } while (bVar20);
                  if (bVar20) {
                    local_24 = 2;
                  }
                  else {
                    bVar20 = true;
                    iVar10 = iVar13;
                    pbVar9 = local_18;
                    pbVar14 = &DAT_006d1a44;
                    do {
                      if (iVar10 == 0) break;
                      iVar10 = iVar10 + -1;
                      bVar20 = *pbVar9 == *pbVar14;
                      pbVar9 = pbVar9 + 1;
                      pbVar14 = pbVar14 + 1;
                    } while (bVar20);
                    if (bVar20) {
                      local_24 = 3;
                    }
                    else {
                      bVar20 = true;
                      iVar10 = iVar13;
                      pbVar9 = local_18;
                      pbVar14 = &DAT_006d1a40;
                      do {
                        if (iVar10 == 0) break;
                        iVar10 = iVar10 + -1;
                        bVar20 = *pbVar9 == *pbVar14;
                        pbVar9 = pbVar9 + 1;
                        pbVar14 = pbVar14 + 1;
                      } while (bVar20);
                      if (bVar20) {
                        local_24 = 4;
                      }
                      else {
                        bVar20 = true;
                        iVar10 = iVar13;
                        pbVar9 = local_18;
                        pbVar14 = &DAT_006d1a3c;
                        do {
                          if (iVar10 == 0) break;
                          iVar10 = iVar10 + -1;
                          bVar20 = *pbVar9 == *pbVar14;
                          pbVar9 = pbVar9 + 1;
                          pbVar14 = pbVar14 + 1;
                        } while (bVar20);
                        if (bVar20) {
                          local_24 = 5;
                        }
                        else {
                          bVar20 = true;
                          pbVar9 = local_18;
                          pbVar14 = &DAT_006d1a38;
                          do {
                            if (iVar13 == 0) break;
                            iVar13 = iVar13 + -1;
                            bVar20 = *pbVar9 == *pbVar14;
                            pbVar9 = pbVar9 + 1;
                            pbVar14 = pbVar14 + 1;
                          } while (bVar20);
                          if (!bVar20) goto LAB_005fcdc6;
                          local_24 = 6;
                        }
                      }
                    }
                  }
                }
                bVar20 = false;
                goto LAB_005fcd66;
              }
              goto LAB_005fcdc6;
            }
            pbVar9 = local_18;
            if (local_18[0] == 0) {
LAB_005fcb39:
              uVar8 = 0;
            }
            else {
              do {
                iVar13 = _isalpha((int)(char)*pbVar9);
                if (iVar13 == 0) break;
                pbVar9 = pbVar9 + 1;
              } while (*pbVar9 != 0);
              if (*pbVar9 == 0) goto LAB_005fcb39;
              uVar8 = _atol((char *)pbVar9);
            }
            if (0xf < uVar8) goto LAB_005fcdc6;
            if (*pbVar9 != 0) {
              *pbVar9 = 0;
              pbVar9 = pbVar9 + 1;
            }
            bVar7 = *pbVar9;
            if (bVar7 != 0) {
              do {
                iVar13 = _isdigit((int)(char)bVar7);
                if (iVar13 == 0) break;
                pbVar9 = pbVar9 + 1;
                bVar7 = *pbVar9;
              } while (bVar7 != 0);
              if (*pbVar9 != 0) goto LAB_005fcdc6;
            }
            iVar13 = 9;
            local_24 = 0;
            bVar19 = true;
            pbVar9 = local_18;
            pbVar14 = (byte *)"position";
            do {
              if (iVar13 == 0) break;
              iVar13 = iVar13 + -1;
              bVar19 = *pbVar9 == *pbVar14;
              pbVar9 = pbVar9 + 1;
              pbVar14 = pbVar14 + 1;
            } while (bVar19);
            if (!bVar19) {
              iVar13 = 0xc;
              bVar19 = true;
              pbVar9 = local_18;
              pbVar14 = (byte *)"blendweight";
              do {
                if (iVar13 == 0) break;
                iVar13 = iVar13 + -1;
                bVar19 = *pbVar9 == *pbVar14;
                pbVar9 = pbVar9 + 1;
                pbVar14 = pbVar14 + 1;
              } while (bVar19);
              if (bVar19) {
                local_24 = 1;
              }
              else {
                iVar13 = 0xd;
                bVar19 = true;
                pbVar9 = local_18;
                pbVar14 = (byte *)"blendindices";
                do {
                  if (iVar13 == 0) break;
                  iVar13 = iVar13 + -1;
                  bVar19 = *pbVar9 == *pbVar14;
                  pbVar9 = pbVar9 + 1;
                  pbVar14 = pbVar14 + 1;
                } while (bVar19);
                if (bVar19) {
                  local_24 = 2;
                }
                else {
                  iVar13 = 7;
                  bVar19 = true;
                  pbVar9 = local_18;
                  pbVar14 = (byte *)"normal";
                  do {
                    if (iVar13 == 0) break;
                    iVar13 = iVar13 + -1;
                    bVar19 = *pbVar9 == *pbVar14;
                    pbVar9 = pbVar9 + 1;
                    pbVar14 = pbVar14 + 1;
                  } while (bVar19);
                  if (bVar19) {
                    local_24 = 3;
                  }
                  else {
                    iVar13 = 6;
                    bVar19 = true;
                    pbVar9 = local_18;
                    pbVar14 = (byte *)"psize";
                    do {
                      if (iVar13 == 0) break;
                      iVar13 = iVar13 + -1;
                      bVar19 = *pbVar9 == *pbVar14;
                      pbVar9 = pbVar9 + 1;
                      pbVar14 = pbVar14 + 1;
                    } while (bVar19);
                    if (bVar19) {
                      local_24 = 4;
                    }
                    else {
                      iVar13 = 9;
                      bVar19 = true;
                      pbVar9 = local_18;
                      pbVar14 = (byte *)"texcoord";
                      do {
                        if (iVar13 == 0) break;
                        iVar13 = iVar13 + -1;
                        bVar19 = *pbVar9 == *pbVar14;
                        pbVar9 = pbVar9 + 1;
                        pbVar14 = pbVar14 + 1;
                      } while (bVar19);
                      if (bVar19) {
                        local_24 = 5;
                      }
                      else {
                        local_24 = 8;
                        bVar19 = true;
                        uVar11 = local_24;
                        pbVar9 = local_18;
                        pbVar14 = (byte *)"tangent";
                        do {
                          if (uVar11 == 0) break;
                          uVar11 = uVar11 - 1;
                          bVar19 = *pbVar9 == *pbVar14;
                          pbVar9 = pbVar9 + 1;
                          pbVar14 = pbVar14 + 1;
                        } while (bVar19);
                        if (bVar19) {
                          local_24 = 6;
                        }
                        else {
                          iVar13 = 9;
                          bVar19 = true;
                          pbVar9 = local_18;
                          pbVar14 = (byte *)"binormal";
                          do {
                            if (iVar13 == 0) break;
                            iVar13 = iVar13 + -1;
                            bVar19 = *pbVar9 == *pbVar14;
                            pbVar9 = pbVar9 + 1;
                            pbVar14 = pbVar14 + 1;
                          } while (bVar19);
                          if (bVar19) {
                            local_24 = 7;
                          }
                          else {
                            iVar13 = 0xb;
                            bVar19 = true;
                            pbVar9 = local_18;
                            pbVar14 = (byte *)"tessfactor";
                            do {
                              if (iVar13 == 0) break;
                              iVar13 = iVar13 + -1;
                              bVar19 = *pbVar9 == *pbVar14;
                              pbVar9 = pbVar9 + 1;
                              pbVar14 = pbVar14 + 1;
                            } while (bVar19);
                            if (!bVar19) {
                              local_24 = 10;
                              bVar19 = true;
                              uVar11 = local_24;
                              pbVar9 = local_18;
                              pbVar14 = (byte *)"positiont";
                              do {
                                if (uVar11 == 0) break;
                                uVar11 = uVar11 - 1;
                                bVar19 = *pbVar9 == *pbVar14;
                                pbVar9 = pbVar9 + 1;
                                pbVar14 = pbVar14 + 1;
                              } while (bVar19);
                              if (bVar19) {
                                local_24 = 9;
                              }
                              else {
                                iVar13 = 6;
                                bVar19 = true;
                                pbVar9 = local_18;
                                pbVar14 = (byte *)"color";
                                do {
                                  if (iVar13 == 0) break;
                                  iVar13 = iVar13 + -1;
                                  bVar19 = *pbVar9 == *pbVar14;
                                  pbVar9 = pbVar9 + 1;
                                  pbVar14 = pbVar14 + 1;
                                } while (bVar19);
                                if (!bVar19) {
                                  iVar13 = 4;
                                  bVar19 = true;
                                  pbVar9 = local_18;
                                  pbVar14 = &DAT_006d1a50;
                                  do {
                                    if (iVar13 == 0) break;
                                    iVar13 = iVar13 + -1;
                                    bVar19 = *pbVar9 == *pbVar14;
                                    pbVar9 = pbVar9 + 1;
                                    pbVar14 = pbVar14 + 1;
                                  } while (bVar19);
                                  if (bVar19) {
                                    local_24 = 0xb;
                                  }
                                  else {
                                    iVar13 = 6;
                                    bVar19 = true;
                                    pbVar9 = local_18;
                                    pbVar14 = (byte *)"depth";
                                    do {
                                      if (iVar13 == 0) break;
                                      iVar13 = iVar13 + -1;
                                      bVar19 = *pbVar9 == *pbVar14;
                                      pbVar9 = pbVar9 + 1;
                                      pbVar14 = pbVar14 + 1;
                                    } while (bVar19);
                                    if (bVar19) {
                                      local_24 = 0xc;
                                    }
                                    else {
                                      iVar13 = 7;
                                      bVar19 = true;
                                      pbVar9 = local_18;
                                      pbVar14 = (byte *)"sample";
                                      do {
                                        if (iVar13 == 0) break;
                                        iVar13 = iVar13 + -1;
                                        bVar19 = *pbVar9 == *pbVar14;
                                        pbVar9 = pbVar9 + 1;
                                        pbVar14 = pbVar14 + 1;
                                      } while (bVar19);
                                      if (!bVar19) goto LAB_005fcdc6;
                                      local_24 = 0xd;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            local_24 = (uVar8 & 0xf) << 0x10 | local_24;
            bVar5 = false;
          }
          bVar19 = false;
        }
      }
LAB_005fcd66:
    } while (*local_2c != 0);
    if (local_5c == 0x28) {
      if (!bVar20) {
        uVar8 = FUN_0040a032();
        return uVar8;
      }
LAB_005fcdc1:
      iVar13 = local_5c;
      if (!bVar5) goto LAB_005fcdcd;
    }
    else if (local_5c == 0x2c) {
      if (bVar20) goto LAB_005fcdc1;
      if (*(int *)(&DAT_006d1088 + *(int *)(param_1 + 0x38) * 4) != -1) {
        local_5c = 0x2d;
        local_1c = 0x10c;
        goto LAB_005fcdb7;
      }
    }
    else {
LAB_005fcdb7:
      if ((local_5c != 0x5e) || (!bVar20)) goto LAB_005fcdc1;
    }
LAB_005fcdc6:
    local_1c = 0x10d;
  }
  return local_1c;
}

