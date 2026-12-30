// FUN_004ce190 at 004ce190

undefined4 __thiscall FUN_004ce190(int param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar5 = *(int *)(param_2 + 0x88);
  iVar7 = *(int *)(DAT_00727c20 + 4);
  FUN_005a9910(&DAT_006ee37c);
  FUN_005a9910("BackMenu");
  FUN_005af510(0);
  thunk_FUN_010680c0();
  FUN_004b6030(*(undefined4 *)(*(int *)(SUB_0075dc74 + 0x80) + 0x5c),param_2);
  iVar3 = DAT_00727c20;
  iVar6 = *(int *)(DAT_00727c20 + 0x78);
  if (*(int *)(iVar6 + 4) == 0) {
    if (*(int *)(iVar6 + 0x10) == 0) {
      if ((*(int *)(iVar6 + 0xc) == 0) && (*(int *)(iVar6 + 8) == 0)) {
        iVar6 = thunk_FUN_01059b10();
        if ((iVar6 == 0) || (*(short *)(iVar7 + 0x4e) < 4)) {
          if (*(int *)(param_1 + 0xc) == 0) {
            if (*(int *)(param_1 + 0x10) == 1) {
              iVar5 = (**(code **)(**(int **)(SUB_0075dc74 + 100) + 0x24))();
              if ((iVar5 != 0) && (iVar5 = *(int *)(param_2 + 0x40), *(int *)(iVar5 + 0xbc) == 0)) {
                pcVar4 = "autosave";
                *(undefined4 *)(iVar5 + 0xbc) = 5;
                do {
                  cVar1 = *pcVar4;
                  pcVar4[iVar5 + -0x6ee92c] = cVar1;
                  pcVar4 = pcVar4 + 1;
                } while (cVar1 != '\0');
              }
              *(undefined4 *)(param_1 + 0xc) = 1;
              return 1;
            }
            if (iVar5 == 0xc) {
              FUN_005a86c0("CLICK",0x3f800000);
              (**(code **)(**(int **)(SUB_0075dc74 + 100) + 0x24))();
              FUN_00429e20();
              FUN_005a7f40(1);
              return 1;
            }
            if (iVar5 == 5) {
              iVar5 = FUN_005af7a0();
              FUN_005a86c0("CLICK",0x3f800000);
              iVar5 = iVar5 + 0x28;
              iVar7 = FUN_005cbe06("GoRace",iVar5);
              if (iVar7 == 0) {
                iVar5 = *(int *)(param_2 + 0x40);
                if (*(int *)(iVar5 + 0xbc) == 0) {
                  *(undefined4 *)(iVar5 + 0xbc) = 1;
                  pcVar4 = "CMSCalendar";
                  do {
                    cVar1 = *pcVar4;
                    pcVar4[iVar5 + -0x6f3ee8] = cVar1;
                    pcVar4 = pcVar4 + 1;
                  } while (cVar1 != '\0');
                  return 1;
                }
              }
              else {
                iVar7 = FUN_005cbe06("Advice",iVar5);
                if (iVar7 == 0) {
                  FUN_004a5720(*(undefined4 *)(DAT_00727c20 + 0x78));
                  iVar5 = *(int *)(param_2 + 0x40);
                  if (*(int *)(iVar5 + 0xbc) == 0) {
                    pcVar4 = "CMSAdvice";
                    *(undefined4 *)(iVar5 + 0xbc) = 5;
                    do {
                      cVar1 = *pcVar4;
                      pcVar4[iVar5 + -0x6f3e0c] = cVar1;
                      pcVar4 = pcVar4 + 1;
                    } while (cVar1 != '\0');
                    return 1;
                  }
                }
                else {
                  iVar6 = FUN_005cbe06("Dealership",iVar5);
                  iVar7 = DAT_00727c20;
                  if (iVar6 == 0) {
                    *(undefined4 *)(*(int *)(DAT_00727c20 + 4) + 0x4e4) =
                         *(undefined4 *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4) + 0xc);
                    puVar2 = *(undefined4 **)(iVar7 + 0x70);
                    *puVar2 = 1;
                    puVar2[0x9f5] = 0;
                    puVar2[2] = 0;
                    puVar2[0x9f7] = 0;
                    iVar5 = FUN_004b4560();
                    *(undefined4 *)(iVar5 + 0x27d8) = *(undefined4 *)(iVar5 + 0x27e8);
                    iVar5 = *(int *)(param_2 + 0x40);
                    if (*(int *)(iVar5 + 0xbc) == 0) {
                      pcVar4 = "CMSCarDealership";
                      *(undefined4 *)(iVar5 + 0xbc) = 1;
                      do {
                        cVar1 = *pcVar4;
                        pcVar4[iVar5 + -0x6ee9d8] = cVar1;
                        pcVar4 = pcVar4 + 1;
                      } while (cVar1 != '\0');
                      return 1;
                    }
                  }
                  else {
                    iVar7 = FUN_005cbe06("Workshop",iVar5);
                    if (iVar7 == 0) {
                      *(undefined4 *)(*(int *)(DAT_00727c20 + 4) + 0x4e4) =
                           *(undefined4 *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4) + 0xc);
                      thunk_FUN_010695e0();
                      iVar5 = *(int *)(param_2 + 0x40);
                      if (*(int *)(iVar5 + 0xbc) == 0) {
                        pcVar4 = "CMSCarCollection2";
                        *(undefined4 *)(iVar5 + 0xbc) = 1;
                        do {
                          cVar1 = *pcVar4;
                          pcVar4[iVar5 + -0x6efc90] = cVar1;
                          pcVar4 = pcVar4 + 1;
                        } while (cVar1 != '\0');
                        return 1;
                      }
                    }
                    else {
                      iVar7 = FUN_005cbe06("Respect",iVar5);
                      if (iVar7 == 0) {
                        iVar5 = *(int *)(param_2 + 0x40);
                        if (*(int *)(iVar5 + 0xbc) == 0) {
                          *(undefined4 *)(iVar5 + 0xbc) = 1;
                          pcVar4 = "CMSRespectOverview";
                          do {
                            cVar1 = *pcVar4;
                            pcVar4[iVar5 + -0x6f4904] = cVar1;
                            pcVar4 = pcVar4 + 1;
                          } while (cVar1 != '\0');
                          return 1;
                        }
                      }
                      else {
                        iVar7 = FUN_005cbe06(&DAT_006f3c40,iVar5);
                        if (iVar7 == 0) {
                          iVar5 = *(int *)(param_2 + 0x40);
                          if (*(int *)(iVar5 + 0xbc) == 0) {
                            *(undefined4 *)(iVar5 + 0xbc) = 1;
                            pcVar4 = "CMSCrew";
                            do {
                              cVar1 = *pcVar4;
                              pcVar4[iVar5 + -0x6f43f8] = cVar1;
                              pcVar4 = pcVar4 + 1;
                            } while (cVar1 != '\0');
                            return 1;
                          }
                        }
                        else {
                          iVar7 = FUN_005cbe06("Phone",iVar5);
                          if (iVar7 == 0) {
                            iVar5 = *(int *)(param_2 + 0x40);
                            if (*(int *)(iVar5 + 0xbc) == 0) {
                              pcVar4 = "CMSMobilePhone";
                              *(undefined4 *)(iVar5 + 0xbc) = 5;
                              do {
                                cVar1 = *pcVar4;
                                pcVar4[iVar5 + -0x6f3d60] = cVar1;
                                pcVar4 = pcVar4 + 1;
                              } while (cVar1 != '\0');
                              return 1;
                            }
                          }
                          else {
                            iVar5 = FUN_005cbe06("Stats",iVar5);
                            if ((iVar5 == 0) &&
                               (iVar5 = *(int *)(param_2 + 0x40), *(int *)(iVar5 + 0xbc) == 0)) {
                              *(undefined4 *)(iVar5 + 0xbc) = 1;
                              pcVar4 = "CMSStatsMenu";
                              do {
                                cVar1 = *pcVar4;
                                pcVar4[iVar5 + -0x6f48e4] = cVar1;
                                pcVar4 = pcVar4 + 1;
                              } while (cVar1 != '\0');
                              return 1;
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
          else {
            iVar5 = *(int *)(param_2 + 0x40);
            if (*(int *)(iVar5 + 0xbc) == 0) {
              pcVar4 = "menu";
              *(undefined4 *)(iVar5 + 0xbc) = 2;
              do {
                cVar1 = *pcVar4;
                pcVar4[iVar5 + -0x6ee2bc] = cVar1;
                pcVar4 = pcVar4 + 1;
              } while (cVar1 != '\0');
              return 1;
            }
          }
        }
        else {
          FUN_004a5720(*(undefined4 *)(iVar3 + 0x78));
          iVar5 = *(int *)(param_2 + 0x40);
          if (*(int *)(iVar5 + 0xbc) == 0) {
            pcVar4 = "CMSAdvice";
            *(undefined4 *)(iVar5 + 0xbc) = 5;
            do {
              cVar1 = *pcVar4;
              pcVar4[iVar5 + -0x6f3e0c] = cVar1;
              pcVar4 = pcVar4 + 1;
            } while (cVar1 != '\0');
            return 1;
          }
        }
      }
      else {
        *(undefined4 *)(iVar6 + 0xc) = 0;
        iVar5 = *(int *)(param_2 + 0x40);
        if (*(int *)(iVar5 + 0xbc) == 0) {
          pcVar4 = "CMSCalendar";
          *(undefined4 *)(iVar5 + 0xbc) = 1;
          do {
            cVar1 = *pcVar4;
            pcVar4[iVar5 + -0x6f3ee8] = cVar1;
            pcVar4 = pcVar4 + 1;
          } while (cVar1 != '\0');
        }
      }
    }
    else {
      *(undefined4 *)(iVar6 + 0x10) = 0;
      *(undefined4 *)(*(int *)(iVar3 + 4) + 0x4e4) =
           *(undefined4 *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4) + 0xc);
      puVar2 = *(undefined4 **)(iVar3 + 0x70);
      *puVar2 = 1;
      puVar2[0x9f5] = 0;
      puVar2[2] = 0;
      puVar2[0x9f7] = 0;
      iVar5 = FUN_004b4560();
      *(undefined4 *)(iVar5 + 0x27d8) = *(undefined4 *)(iVar5 + 0x27e8);
      iVar5 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar5 + 0xbc) == 0) {
        pcVar4 = "CMSCarDealership";
        *(undefined4 *)(iVar5 + 0xbc) = 1;
        do {
          cVar1 = *pcVar4;
          pcVar4[iVar5 + -0x6ee9d8] = cVar1;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        return 1;
      }
    }
  }
  else {
    *(undefined4 *)(iVar6 + 4) = 0;
    iVar5 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar5 + 0xbc) == 0) {
      pcVar4 = "CMSMobilePhone";
      *(undefined4 *)(iVar5 + 0xbc) = 5;
      do {
        cVar1 = *pcVar4;
        pcVar4[iVar5 + -0x6f3d60] = cVar1;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      return 1;
    }
  }
  return 1;
}

