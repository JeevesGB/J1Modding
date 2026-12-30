// FUN_0043a9c0 at 0043a9c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0043a9c0(int param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  
  iVar4 = *(int *)(param_2 + 0x88);
  DAT_0075e0e8 = 2;
  if (((float)*(int *)(*(int *)(DAT_0075dcd4 + 4) + 0xc) < 10000.0) &&
     (s_CMSCalendar_00714d44[0] != '\0')) {
    pcVar6 = s_CMSCalendar_00714d44;
    iVar5 = 0;
    do {
      if ((*(int *)(pcVar6 + -4) == 0) && (iVar3 = FUN_005cbe06(param_2,pcVar6), iVar3 == 0)) {
        if (*(int *)(pcVar6 + 0x44) == 0) {
LAB_0043aa71:
          puVar2 = (undefined4 *)(&DAT_00714d64)[iVar5 * 0x13];
          if (puVar2 == (undefined4 *)0x0) {
            iVar3 = *(int *)(param_2 + 0x40);
            if (*(int *)(iVar3 + 0xbc) == 0) {
              pcVar6 = s_CMSCalendarHelp_00714d68 + iVar5 * 0x4c;
              *(undefined4 *)(iVar3 + 0xbc) = 5;
              iVar3 = iVar3 - (int)pcVar6;
              do {
                cVar1 = *pcVar6;
                pcVar6[iVar3 + 0xc0] = cVar1;
                pcVar6 = pcVar6 + 1;
              } while (cVar1 != '\0');
            }
          }
          else {
            iVar3 = puVar2[2];
            uVar16 = 0;
            uVar15 = 0;
            uVar14 = 0;
            uVar13 = 0;
            uVar12 = 0;
            uVar11 = 0;
            if (iVar3 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
              __break();
            }
            uVar8 = 0;
            uVar9 = 0;
            if (iVar3 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
              __break();
            }
            uVar10 = 0;
            FUN_00429820(*puVar2,puVar2[1]);
            FUN_005a7f40(0,uVar8,uVar9,iVar3,uVar10,uVar11,uVar12,uVar13,uVar14,uVar15,uVar16);
          }
          (&DAT_00714d40)[iVar5 * 0x13] = 1;
          break;
        }
        iVar3 = 0xc;
        do {
          if (*(int *)(*(int *)(iVar3 + *(int *)(SUB_0075dc74 + 0x80)) + 0x60) != 0)
          goto LAB_0043aa71;
          iVar3 = iVar3 + 4;
        } while (iVar3 < 0x2c);
      }
      pcVar6 = pcVar6 + 0x4c;
      iVar5 = iVar5 + 1;
    } while (*pcVar6 != '\0');
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_005a9a30(param_2,&DAT_006ee37c,1);
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  if (iVar4 == 5) {
    iVar4 = FUN_005a9910(&DAT_006eec5c);
    if (iVar4 != 0) {
      if (DAT_0075dcdc != 0) {
        *(undefined4 *)(DAT_0075dcdc + 0xe8) = 0;
      }
      iVar4 = FUN_005af7a0();
      if (iVar4 != 0) {
        iVar4 = iVar4 + 0x28;
        iVar5 = FUN_005cbe06("suspension",iVar4);
        if (iVar5 == 0) {
          FUN_005a86c0("CLICK",0x3f800000);
          DAT_00714c2c = 0;
          FUN_004363d0();
          iVar4 = *(int *)(param_2 + 0x40);
          if (*(int *)(iVar4 + 0xbc) == 0) {
            pcVar6 = "performtype";
            *(undefined4 *)(iVar4 + 0xbc) = 7;
            do {
              cVar1 = *pcVar6;
              pcVar6[iVar4 + -0x6ef9d0] = cVar1;
              pcVar6 = pcVar6 + 1;
            } while (cVar1 != '\0');
          }
        }
        else {
          iVar5 = FUN_005cbe06(&DAT_006efaa8,iVar4);
          if (iVar5 == 0) {
            FUN_005a86c0("CLICK",0x3f800000);
            DAT_00714c2c = 0;
            FUN_004363d0();
            iVar4 = *(int *)(param_2 + 0x40);
            if (*(int *)(iVar4 + 0xbc) == 0) {
              pcVar6 = "suspensionmenu";
              *(undefined4 *)(iVar4 + 0xbc) = 7;
              do {
                cVar1 = *pcVar6;
                pcVar6[iVar4 + -0x6ef9c0] = cVar1;
                pcVar6 = pcVar6 + 1;
              } while (cVar1 != '\0');
            }
          }
          else {
            iVar5 = FUN_005cbe06("induction",iVar4);
            if (iVar5 == 0) {
              FUN_005a86c0("CLICK",0x3f800000);
              DAT_00714c2c = 8;
              FUN_004363d0();
              iVar4 = *(int *)(param_2 + 0x40);
              if (*(int *)(iVar4 + 0xbc) == 0) {
                pcVar6 = "performtype";
                *(undefined4 *)(iVar4 + 0xbc) = 7;
                do {
                  cVar1 = *pcVar6;
                  pcVar6[iVar4 + -0x6ef9d0] = cVar1;
                  pcVar6 = pcVar6 + 1;
                } while (cVar1 != '\0');
              }
            }
            else {
              iVar5 = FUN_005cbe06("exhaust",iVar4);
              if (iVar5 == 0) {
                FUN_005a86c0("CLICK",0x3f800000);
                DAT_00714c2c = 1;
                FUN_004363d0();
                iVar4 = *(int *)(param_2 + 0x40);
                if (*(int *)(iVar4 + 0xbc) == 0) {
                  pcVar6 = "performtype";
                  *(undefined4 *)(iVar4 + 0xbc) = 7;
                  do {
                    cVar1 = *pcVar6;
                    pcVar6[iVar4 + -0x6ef9d0] = cVar1;
                    pcVar6 = pcVar6 + 1;
                  } while (cVar1 != '\0');
                }
              }
              else {
                iVar5 = FUN_005cbe06("nitro",iVar4);
                if (iVar5 == 0) {
                  FUN_005a86c0("CLICK",0x3f800000);
                  DAT_00714c2c = 2;
                  FUN_004363d0();
                  iVar4 = *(int *)(param_2 + 0x40);
                  if (*(int *)(iVar4 + 0xbc) == 0) {
                    pcVar6 = "performtype";
                    *(undefined4 *)(iVar4 + 0xbc) = 7;
                    do {
                      cVar1 = *pcVar6;
                      pcVar6[iVar4 + -0x6ef9d0] = cVar1;
                      pcVar6 = pcVar6 + 1;
                    } while (cVar1 != '\0');
                  }
                }
                else {
                  iVar5 = FUN_005cbe06("turbo",iVar4);
                  if (iVar5 == 0) {
                    FUN_005a86c0("CLICK",0x3f800000);
                    DAT_00714c2c = 3;
                    FUN_004363d0();
                    iVar4 = *(int *)(param_2 + 0x40);
                    if (*(int *)(iVar4 + 0xbc) == 0) {
                      pcVar6 = "performtype";
                      *(undefined4 *)(iVar4 + 0xbc) = 7;
                      do {
                        cVar1 = *pcVar6;
                        pcVar6[iVar4 + -0x6ef9d0] = cVar1;
                        pcVar6 = pcVar6 + 1;
                      } while (cVar1 != '\0');
                    }
                  }
                  else {
                    iVar5 = FUN_005cbe06("brake",iVar4);
                    if (iVar5 == 0) {
                      FUN_005a86c0("CLICK",0x3f800000);
                      DAT_00714c2c = 5;
                      FUN_004363d0();
                      iVar4 = *(int *)(param_2 + 0x40);
                      if (*(int *)(iVar4 + 0xbc) == 0) {
                        pcVar6 = "performtype";
                        *(undefined4 *)(iVar4 + 0xbc) = 7;
                        do {
                          cVar1 = *pcVar6;
                          pcVar6[iVar4 + -0x6ef9d0] = cVar1;
                          pcVar6 = pcVar6 + 1;
                        } while (cVar1 != '\0');
                      }
                    }
                    else {
                      iVar5 = FUN_005cbe06(&DAT_006efa54,iVar4);
                      if (iVar5 == 0) {
                        FUN_005a86c0("CLICK",0x3f800000);
                        DAT_00714c2c = 6;
                        FUN_004363d0();
                        iVar4 = *(int *)(param_2 + 0x40);
                        if (*(int *)(iVar4 + 0xbc) == 0) {
                          pcVar6 = "performtype";
                          *(undefined4 *)(iVar4 + 0xbc) = 7;
                          do {
                            cVar1 = *pcVar6;
                            pcVar6[iVar4 + -0x6ef9d0] = cVar1;
                            pcVar6 = pcVar6 + 1;
                          } while (cVar1 != '\0');
                        }
                      }
                      else {
                        iVar5 = FUN_005cbe06("gears",iVar4);
                        if (iVar5 == 0) {
                          FUN_005a86c0("CLICK",0x3f800000);
                          iVar4 = *(int *)(param_2 + 0x40);
                          DAT_00714c2c = 9;
                          if (*(int *)(iVar4 + 0xbc) == 0) {
                            pcVar6 = "gearboxmenu";
                            *(undefined4 *)(iVar4 + 0xbc) = 7;
                            do {
                              cVar1 = *pcVar6;
                              pcVar6[iVar4 + -0x6ef980] = cVar1;
                              pcVar6 = pcVar6 + 1;
                            } while (cVar1 != '\0');
                          }
                        }
                        else {
                          iVar4 = FUN_005cbe06(&DAT_006efa38,iVar4);
                          if (iVar4 == 0) {
                            FUN_005a86c0("CLICK",0x3f800000);
                            FUN_004363d0();
                            iVar4 = *(int *)(param_2 + 0x40);
                            if (*(int *)(iVar4 + 0xbc) == 0) {
                              pcVar6 = "enginechip";
                              *(undefined4 *)(iVar4 + 0xbc) = 7;
                              do {
                                cVar1 = *pcVar6;
                                pcVar6[iVar4 + -0x6ef96c] = cVar1;
                                pcVar6 = pcVar6 + 1;
                              } while (cVar1 != '\0');
                            }
                          }
                          else {
                            FUN_005a86c0("CLICK",0x3f800000);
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
  else if (iVar4 == 6) {
    _DAT_00720dd8 = 1;
    iVar4 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar4 + 0xbc) == 0) {
      pcVar6 = "car_stats2";
      *(undefined4 *)(iVar4 + 0xbc) = 5;
      do {
        cVar1 = *pcVar6;
        pcVar6[iVar4 + -0x6efc68] = cVar1;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
    }
    piVar7 = *(int **)(param_2 + 0x5c);
    if (piVar7 != *(int **)(param_2 + 0x60)) {
      do {
        iVar4 = *piVar7;
        iVar5 = FUN_005cbe06(iVar4 + 0x38,&DAT_006ee37c);
        if (iVar5 == 0) {
          *(undefined4 *)(iVar4 + 0x58) = 1;
        }
        piVar7 = piVar7 + 1;
      } while (piVar7 != *(int **)(param_2 + 0x60));
    }
    *(undefined4 *)(param_1 + 0xc) = 1;
  }
  else if (iVar4 == 0xc) {
    FUN_005a86c0("CLICK",0x3f800000);
    iVar4 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar4 + 0xbc) == 0) {
      *(undefined4 *)(iVar4 + 0xbc) = 7;
      pcVar6 = "custmenu";
      do {
        cVar1 = *pcVar6;
        pcVar6[iVar4 + -0x6efc84] = cVar1;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
    }
  }
  FUN_0041d2ec();
  return;
}

