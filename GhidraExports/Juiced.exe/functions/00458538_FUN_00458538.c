// FUN_00458538 at 00458538

void __thiscall FUN_00458538(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  int unaff_EBP;
  
  iVar7 = DAT_0075df6c;
  piVar8 = *(int **)(unaff_EBP + 0x6c);
  iVar2 = *(int *)(unaff_EBP + 0x34);
  if ((DAT_0075df6c == 0) || (DAT_0075df7c == 0)) {
    if (piVar8[0x1a] == 0) {
      if ((*(int *)(iVar2 + 0x20) == 0) ||
         (*(int *)(*(int *)(*(int *)**(undefined4 **)(iVar2 + 0xc) + 0xc) + 0x18) == 0xe)) {
        if (*piVar8 == 3) {
          iVar7 = piVar8[0x16];
          bVar5 = true;
          if (iVar7 != 0) {
            piVar8 = (int *)**(undefined4 **)(iVar2 + 0xc);
            do {
              if (*(int *)(*piVar8 + 0x18) == 0) {
                bVar5 = false;
              }
              piVar8 = piVar8 + 1;
              iVar7 = iVar7 + -1;
            } while (iVar7 != 0);
            if (!bVar5) {
              iVar2 = *(int *)(*(int *)(*(int *)**(undefined4 **)(iVar2 + 0xc) + 0xc) + 0x18);
              if ((iVar2 != 9) && (iVar2 != 10)) {
                iVar2 = *(int *)(param_1 + 8);
                if (*(int *)(iVar2 + 0xbc) != 0) {
                  return;
                }
                pcVar6 = "hud_split";
                *(undefined4 *)(iVar2 + 0xbc) = 2;
                do {
                  cVar1 = *pcVar6;
                  pcVar6[iVar2 + -0x6f04f8] = cVar1;
                  pcVar6 = pcVar6 + 1;
                } while (cVar1 != '\0');
                return;
              }
              iVar2 = *(int *)(param_1 + 8);
              if (*(int *)(iVar2 + 0xbc) != 0) {
                return;
              }
              pcVar6 = "blank_split";
              *(undefined4 *)(iVar2 + 0xbc) = 2;
              do {
                cVar1 = *pcVar6;
                pcVar6[iVar2 + -0x6f04e4] = cVar1;
                pcVar6 = pcVar6 + 1;
              } while (cVar1 != '\0');
              return;
            }
          }
          iVar2 = *(int *)(param_1 + 8);
          if (*(int *)(iVar2 + 0xbc) == 0) {
            pcVar6 = "hud_race_results";
            *(undefined4 *)(iVar2 + 0xbc) = 2;
            do {
              cVar1 = *pcVar6;
              pcVar6[iVar2 + -0x6f0670] = cVar1;
              pcVar6 = pcVar6 + 1;
            } while (cVar1 != '\0');
            return;
          }
        }
        else {
          iVar3 = *(int *)**(undefined4 **)(iVar2 + 0xc);
          if ((*(int *)(iVar3 + 0x18) == 0) && (param_4 == 0)) {
            iVar2 = *(int *)(param_1 + 8);
            if (*(int *)(iVar2 + 0xbc) == 0) {
              pcVar6 = "blank";
              *(undefined4 *)(iVar2 + 0xbc) = 2;
              do {
                cVar1 = *pcVar6;
                pcVar6[iVar2 + -0x6f04f0] = cVar1;
                pcVar6 = pcVar6 + 1;
              } while (cVar1 != '\0');
              return;
            }
          }
          else {
            switch(piVar8[1]) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 9:
              iVar7 = *(int *)(iVar3 + 0x1c);
              *(undefined4 *)(iVar3 + 0x1c) = 0;
              iVar3 = *(int *)(param_1 + 8);
              if (iVar7 == 0) {
                if (*(int *)(*(int *)**(undefined4 **)(iVar2 + 0xc) + 0x18) == 0) {
                  if (*(int *)(iVar3 + 0xbc) == 0) {
                    pcVar6 = "hud_solo";
                    *(undefined4 *)(iVar3 + 0xbc) = 2;
                    do {
                      cVar1 = *pcVar6;
                      pcVar6[iVar3 + -0x6f0528] = cVar1;
                      pcVar6 = pcVar6 + 1;
                    } while (cVar1 != '\0');
                    return;
                  }
                }
                else if (*(int *)(*(int *)(unaff_EBP + 0x6c) + 4) == 3) {
                  if (*(int *)(iVar3 + 0xbc) == 0) {
                    pcVar6 = "hud_race_results";
                    *(undefined4 *)(iVar3 + 0xbc) = 2;
                    do {
                      cVar1 = *pcVar6;
                      pcVar6[iVar3 + -0x6f0670] = cVar1;
                      pcVar6 = pcVar6 + 1;
                    } while (cVar1 != '\0');
                    return;
                  }
                }
                else if (*(int *)(iVar3 + 0xbc) == 0) {
                  pcVar6 = "hud_challenge_results";
                  *(undefined4 *)(iVar3 + 0xbc) = 2;
                  do {
                    cVar1 = *pcVar6;
                    pcVar6[iVar3 + -0x6f0698] = cVar1;
                    pcVar6 = pcVar6 + 1;
                  } while (cVar1 != '\0');
                  return;
                }
              }
              else if (*(int *)(iVar3 + 0xbc) == 0) {
                pcVar6 = "hud_race_complete";
                *(undefined4 *)(iVar3 + 0xbc) = 2;
                do {
                  cVar1 = *pcVar6;
                  pcVar6[iVar3 + -0x6f04d0] = cVar1;
                  pcVar6 = pcVar6 + 1;
                } while (cVar1 != '\0');
                return;
              }
              break;
            default:
              iVar4 = *(int *)(iVar3 + 0x1c);
              *(undefined4 *)(iVar3 + 0x1c) = 0;
              iVar3 = *(int *)(param_1 + 8);
              if (iVar4 == 0) {
                if (*(int *)(*(int *)**(undefined4 **)(iVar2 + 0xc) + 0x18) != 0) {
                  if (*(int *)(iVar3 + 0xbc) == 0) {
                    pcVar6 = "hud_cruise_results";
                    *(undefined4 *)(iVar3 + 0xbc) = 2;
                    do {
                      cVar1 = *pcVar6;
                      pcVar6[iVar3 + -0x6f0684] = cVar1;
                      pcVar6 = pcVar6 + 1;
                    } while (cVar1 != '\0');
                  }
                  FUN_0042b230(100);
                  return;
                }
                if (*(int *)(iVar3 + 0xbc) == 0) {
                  pcVar6 = "hud_cruise";
                  *(undefined4 *)(iVar3 + 0xbc) = 2;
                  do {
                    cVar1 = *pcVar6;
                    pcVar6[iVar3 + -0x6f051c] = cVar1;
                    pcVar6 = pcVar6 + 1;
                  } while (cVar1 != '\0');
                  return;
                }
              }
              else if (iVar7 == 0) {
                if (*(int *)(iVar3 + 0xbc) == 0) {
                  pcVar6 = "hud_race_complete";
                  *(undefined4 *)(iVar3 + 0xbc) = 2;
                  do {
                    cVar1 = *pcVar6;
                    pcVar6[iVar3 + -0x6f04d0] = cVar1;
                    pcVar6 = pcVar6 + 1;
                  } while (cVar1 != '\0');
                  return;
                }
              }
              else if (*(int *)(iVar3 + 0xbc) == 0) {
                pcVar6 = "hud_cruise_results";
                *(undefined4 *)(iVar3 + 0xbc) = 2;
                do {
                  cVar1 = *pcVar6;
                  pcVar6[iVar3 + -0x6f0684] = cVar1;
                  pcVar6 = pcVar6 + 1;
                } while (cVar1 != '\0');
                return;
              }
              break;
            case 5:
            case 7:
            case 8:
              iVar7 = *(int *)(iVar3 + 0x1c);
              *(undefined4 *)(iVar3 + 0x1c) = 0;
              if (iVar7 == 0) {
                if (*(int *)(*(int *)**(undefined4 **)(iVar2 + 0xc) + 0x18) == 0) {
                  *(undefined4 *)(*(int *)(param_1 + 8) + 0xbc) = 0;
                  iVar2 = *(int *)(param_1 + 8);
                  if (*(int *)(iVar2 + 0xbc) == 0) {
                    pcVar6 = "hud_race";
                    *(undefined4 *)(iVar2 + 0xbc) = 2;
                    do {
                      cVar1 = *pcVar6;
                      pcVar6[iVar2 + -0x6f0504] = cVar1;
                      pcVar6 = pcVar6 + 1;
                    } while (cVar1 != '\0');
                    return;
                  }
                }
                else {
                  iVar2 = *(int *)(param_1 + 8);
                  if (*(int *)(iVar2 + 0xbc) == 0) {
                    pcVar6 = "hud_race_results";
                    *(undefined4 *)(iVar2 + 0xbc) = 2;
                    do {
                      cVar1 = *pcVar6;
                      pcVar6[iVar2 + -0x6f0670] = cVar1;
                      pcVar6 = pcVar6 + 1;
                    } while (cVar1 != '\0');
                    return;
                  }
                }
              }
              else {
                iVar2 = *(int *)(param_1 + 8);
                if (*(int *)(iVar2 + 0xbc) == 0) {
                  pcVar6 = "hud_race_complete";
                  *(undefined4 *)(iVar2 + 0xbc) = 2;
                  do {
                    cVar1 = *pcVar6;
                    pcVar6[iVar2 + -0x6f04d0] = cVar1;
                    pcVar6 = pcVar6 + 1;
                  } while (cVar1 != '\0');
                  return;
                }
              }
              break;
            case 6:
              iVar7 = *(int *)(iVar3 + 0x1c);
              *(undefined4 *)(iVar3 + 0x1c) = 0;
              if ((iVar7 == 0) && (*(int *)(*(int *)**(undefined4 **)(iVar2 + 0xc) + 0x18) == 0)) {
                *(undefined4 *)(*(int *)(param_1 + 8) + 0xbc) = 0;
                iVar2 = *(int *)(param_1 + 8);
                if (*(int *)(iVar2 + 0xbc) == 0) {
                  pcVar6 = "hud_sprint";
                  *(undefined4 *)(iVar2 + 0xbc) = 2;
                  do {
                    cVar1 = *pcVar6;
                    pcVar6[iVar2 + -0x6f0510] = cVar1;
                    pcVar6 = pcVar6 + 1;
                  } while (cVar1 != '\0');
                  return;
                }
              }
              else {
                iVar2 = *(int *)(param_1 + 8);
                if (*(int *)(iVar2 + 0xbc) == 0) {
                  pcVar6 = "hud_sprint_results";
                  *(undefined4 *)(iVar2 + 0xbc) = 2;
                  do {
                    cVar1 = *pcVar6;
                    pcVar6[iVar2 + -0x6f04bc] = cVar1;
                    pcVar6 = pcVar6 + 1;
                  } while (cVar1 != '\0');
                  return;
                }
              }
            }
          }
        }
      }
    }
    else {
      iVar2 = *(int *)(param_1 + 8);
      if (*(int *)(iVar2 + 0xbc) == 0) {
        pcVar6 = "hud_replay";
        *(undefined4 *)(iVar2 + 0xbc) = 2;
        do {
          cVar1 = *pcVar6;
          pcVar6[iVar2 + -0x6f04b0] = cVar1;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        return;
      }
    }
  }
  else {
    iVar7 = *(int *)(param_1 + 8);
    if (((*(int *)(iVar7 + 0x34) == 0) && (*(int *)(iVar2 + 0x20) == 0)) &&
       (*(int *)(iVar7 + 0xbc) == 0)) {
      pcVar6 = "hud_spectator";
      *(undefined4 *)(iVar7 + 0xbc) = 2;
      do {
        cVar1 = *pcVar6;
        pcVar6[iVar7 + -0x6f04a0] = cVar1;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      return;
    }
  }
  return;
}

