// FUN_00575ca0 at 00575ca0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

int FUN_00575ca0(int *param_1,undefined4 *param_2)

{
  FILE *_File;
  char *pcVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  char **ppcVar6;
  char *pcVar7;
  bool bVar8;
  int local_460;
  int aiStack_45c [2];
  long local_454;
  undefined4 local_450;
  undefined4 local_44c;
  undefined4 local_448;
  undefined4 local_444;
  undefined4 local_440;
  char *local_43c [4];
  undefined1 *local_42c;
  char *local_428;
  long lStack_424;
  char acStack_420 [10];
  undefined1 uStack_416;
  char acStack_415 [2];
  undefined1 uStack_413;
  long lStack_388;
  long lStack_384;
  long lStack_380;
  int iStack_37c;
  long lStack_378;
  char *local_374;
  long lStack_370;
  long lStack_36c;
  long lStack_368;
  long lStack_364;
  long lStack_360;
  long lStack_35c;
  long lStack_358;
  long lStack_354;
  long lStack_350;
  char cStack_34c;
  char cStack_34b;
  char acStack_24c [256];
  undefined1 local_14c [32];
  undefined1 local_12c [32];
  char local_10c [32];
  char local_ec [52];
  char local_b8 [52];
  char local_84 [52];
  char local_50 [76];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  _File = *(FILE **)(*param_1 + 0x43c);
  aiStack_45c[1] = 0;
  local_454 = 0;
  local_450 = 0;
  local_44c = 0;
  local_448 = 0;
  ppcVar6 = local_43c;
  for (iVar3 = 0x3c; iVar3 != 0; iVar3 = iVar3 + -1) {
    *ppcVar6 = (char *)0x0;
    ppcVar6 = ppcVar6 + 1;
  }
  local_444 = 0;
  local_43c[0] = local_10c;
  local_440 = 0;
  local_43c[1] = local_ec;
  local_43c[2] = local_84;
  local_43c[3] = local_14c;
  local_42c = local_12c;
  local_428 = local_50;
  local_374 = local_b8;
  local_460 = 0;
  local_10c[0] = '\0';
  local_ec[0] = '\0';
  local_84[0] = '\0';
  local_14c[0] = 0;
  local_12c[0] = 0;
  local_50[0] = '\0';
  local_b8[0] = '\0';
  do {
    iVar3 = FID_conflict__getc(_File);
    if (iVar3 == -1) {
      *param_2 = 1;
      return 0;
    }
  } while (iVar3 != 0x5b);
  iVar3 = FID_conflict__fscanf(_File,L"搥੝",aiStack_45c + 1);
  if (iVar3 != 1) {
    *param_2 = 1;
    return 0;
  }
LAB_00575e10:
  iVar3 = FUN_00575bf0(aiStack_45c,&cStack_34c);
  pcVar4 = local_428;
  if (iVar3 == 0) {
    if (aiStack_45c[0] == 0) {
      iVar3 = 7;
      bVar8 = true;
      pcVar1 = acStack_24c;
      pcVar7 = "userid";
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar8 = *pcVar1 == *pcVar7;
        pcVar1 = pcVar1 + 1;
        pcVar7 = pcVar7 + 1;
      } while (bVar8);
      if (bVar8) {
        local_454 = _atol(&cStack_34c);
      }
      else {
        iVar3 = 5;
        bVar8 = true;
        pcVar1 = acStack_24c;
        pcVar7 = "nick";
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar8 = *pcVar1 == *pcVar7;
          pcVar1 = pcVar1 + 1;
          pcVar7 = pcVar7 + 1;
        } while (bVar8);
        if (bVar8) goto code_r0x00575ded;
        iVar3 = 0xb;
        bVar8 = true;
        pcVar1 = acStack_24c;
        pcVar7 = "uniquenick";
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar8 = *pcVar1 == *pcVar7;
          pcVar1 = pcVar1 + 1;
          pcVar7 = pcVar7 + 1;
        } while (bVar8);
        pcVar1 = local_43c[1];
        if (bVar8) {
LAB_00576133:
          _strncpy(pcVar1,&cStack_34c,0x33);
          pcVar1[0x32] = '\0';
        }
        else {
          iVar3 = 6;
          bVar8 = true;
          pcVar1 = acStack_24c;
          pcVar7 = "email";
          do {
            if (iVar3 == 0) break;
            iVar3 = iVar3 + -1;
            bVar8 = *pcVar1 == *pcVar7;
            pcVar1 = pcVar1 + 1;
            pcVar7 = pcVar7 + 1;
          } while (bVar8);
          pcVar1 = local_43c[2];
          if (bVar8) goto LAB_00576133;
          iVar3 = 10;
          bVar8 = true;
          pcVar1 = acStack_24c;
          pcVar7 = "firstname";
          do {
            if (iVar3 == 0) break;
            iVar3 = iVar3 + -1;
            bVar8 = *pcVar1 == *pcVar7;
            pcVar1 = pcVar1 + 1;
            pcVar7 = pcVar7 + 1;
          } while (bVar8);
          if (bVar8) {
code_r0x00575ded:
            iVar3 = FUN_00407e3f();
            return iVar3;
          }
          iVar3 = 9;
          bVar8 = true;
          pcVar1 = acStack_24c;
          pcVar7 = "lastname";
          do {
            if (iVar3 == 0) break;
            iVar3 = iVar3 + -1;
            bVar8 = *pcVar1 == *pcVar7;
            pcVar1 = pcVar1 + 1;
            pcVar7 = pcVar7 + 1;
          } while (bVar8);
          if (bVar8) goto code_r0x00575ded;
          iVar3 = 9;
          bVar8 = true;
          pcVar1 = acStack_24c;
          pcVar7 = "homepage";
          do {
            if (iVar3 == 0) break;
            iVar3 = iVar3 + -1;
            bVar8 = *pcVar1 == *pcVar7;
            pcVar1 = pcVar1 + 1;
            pcVar7 = pcVar7 + 1;
          } while (bVar8);
          if (bVar8) {
            _strncpy(local_428,&cStack_34c,0x4c);
            pcVar4[0x4b] = '\0';
          }
          else {
            iVar3 = 7;
            bVar8 = true;
            pcVar4 = acStack_24c;
            pcVar1 = "icquin";
            do {
              if (iVar3 == 0) break;
              iVar3 = iVar3 + -1;
              bVar8 = *pcVar4 == *pcVar1;
              pcVar4 = pcVar4 + 1;
              pcVar1 = pcVar1 + 1;
            } while (bVar8);
            if (bVar8) {
              lStack_424 = _atol(&cStack_34c);
            }
            else {
              iVar3 = 8;
              bVar8 = true;
              pcVar4 = acStack_24c;
              pcVar1 = "zipcode";
              do {
                if (iVar3 == 0) break;
                iVar3 = iVar3 + -1;
                bVar8 = *pcVar4 == *pcVar1;
                pcVar4 = pcVar4 + 1;
                pcVar1 = pcVar1 + 1;
              } while (bVar8);
              if (bVar8) {
                _strncpy(acStack_420,&cStack_34c,0xb);
                uStack_416 = 0;
              }
              else {
                iVar3 = 0xc;
                bVar8 = true;
                pcVar4 = acStack_24c;
                pcVar1 = "countrycode";
                do {
                  if (iVar3 == 0) break;
                  iVar3 = iVar3 + -1;
                  bVar8 = *pcVar4 == *pcVar1;
                  pcVar4 = pcVar4 + 1;
                  pcVar1 = pcVar1 + 1;
                } while (bVar8);
                if (bVar8) {
                  _strncpy(acStack_415,&cStack_34c,3);
                  uStack_413 = 0;
                }
                else {
                  iVar3 = 9;
                  bVar8 = true;
                  pcVar4 = acStack_24c;
                  pcVar1 = "birthday";
                  do {
                    if (iVar3 == 0) break;
                    iVar3 = iVar3 + -1;
                    bVar8 = *pcVar4 == *pcVar1;
                    pcVar4 = pcVar4 + 1;
                    pcVar1 = pcVar1 + 1;
                  } while (bVar8);
                  if (bVar8) {
                    lStack_388 = _atol(&cStack_34c);
                  }
                  else {
                    iVar3 = 0xb;
                    bVar8 = true;
                    pcVar4 = acStack_24c;
                    pcVar1 = "birthmonth";
                    do {
                      if (iVar3 == 0) break;
                      iVar3 = iVar3 + -1;
                      bVar8 = *pcVar4 == *pcVar1;
                      pcVar4 = pcVar4 + 1;
                      pcVar1 = pcVar1 + 1;
                    } while (bVar8);
                    if (bVar8) {
                      lStack_384 = _atol(&cStack_34c);
                    }
                    else {
                      iVar3 = 10;
                      bVar8 = true;
                      pcVar4 = acStack_24c;
                      pcVar1 = "birthyear";
                      do {
                        if (iVar3 == 0) break;
                        iVar3 = iVar3 + -1;
                        bVar8 = *pcVar4 == *pcVar1;
                        pcVar4 = pcVar4 + 1;
                        pcVar1 = pcVar1 + 1;
                      } while (bVar8);
                      if (bVar8) {
                        lStack_380 = _atol(&cStack_34c);
                      }
                      else {
                        iVar3 = 4;
                        bVar8 = true;
                        pcVar4 = acStack_24c;
                        pcVar1 = "sex";
                        do {
                          if (iVar3 == 0) break;
                          iVar3 = iVar3 + -1;
                          bVar8 = *pcVar4 == *pcVar1;
                          pcVar4 = pcVar4 + 1;
                          pcVar1 = pcVar1 + 1;
                        } while (bVar8);
                        if (bVar8) {
                          iVar3 = _toupper((int)cStack_34c);
                          if (iVar3 == 0x4d) {
                            iStack_37c = 0x500;
                          }
                          else {
                            iVar3 = _toupper((uint)(cStack_34b == 'F'));
                            iStack_37c = 0x502 - (uint)(iVar3 != 0);
                          }
                        }
                        else {
                          iVar3 = 0xb;
                          bVar8 = true;
                          pcVar4 = acStack_24c;
                          pcVar1 = "publicmask";
                          do {
                            if (iVar3 == 0) break;
                            iVar3 = iVar3 + -1;
                            bVar8 = *pcVar4 == *pcVar1;
                            pcVar4 = pcVar4 + 1;
                            pcVar1 = pcVar1 + 1;
                          } while (bVar8);
                          if (bVar8) {
                            lStack_378 = _atol(&cStack_34c);
                          }
                          else {
                            iVar3 = 8;
                            bVar8 = true;
                            pcVar4 = acStack_24c;
                            pcVar1 = "aimname";
                            do {
                              if (iVar3 == 0) break;
                              iVar3 = iVar3 + -1;
                              bVar8 = *pcVar4 == *pcVar1;
                              pcVar4 = pcVar4 + 1;
                              pcVar1 = pcVar1 + 1;
                            } while (bVar8);
                            pcVar1 = local_374;
                            if (bVar8) goto LAB_00576133;
                            iVar3 = 4;
                            bVar8 = true;
                            pcVar4 = acStack_24c;
                            pcVar1 = "pic";
                            do {
                              if (iVar3 == 0) break;
                              iVar3 = iVar3 + -1;
                              bVar8 = *pcVar4 == *pcVar1;
                              pcVar4 = pcVar4 + 1;
                              pcVar1 = pcVar1 + 1;
                            } while (bVar8);
                            if (bVar8) {
                              lStack_370 = _atol(&cStack_34c);
                            }
                            else {
                              iVar3 = 0xd;
                              bVar8 = true;
                              pcVar4 = acStack_24c;
                              pcVar1 = "occupationid";
                              do {
                                if (iVar3 == 0) break;
                                iVar3 = iVar3 + -1;
                                bVar8 = *pcVar4 == *pcVar1;
                                pcVar4 = pcVar4 + 1;
                                pcVar1 = pcVar1 + 1;
                              } while (bVar8);
                              if (bVar8) {
                                lStack_36c = _atol(&cStack_34c);
                              }
                              else {
                                iVar3 = 0xb;
                                bVar8 = true;
                                pcVar4 = acStack_24c;
                                pcVar1 = "industryid";
                                do {
                                  if (iVar3 == 0) break;
                                  iVar3 = iVar3 + -1;
                                  bVar8 = *pcVar4 == *pcVar1;
                                  pcVar4 = pcVar4 + 1;
                                  pcVar1 = pcVar1 + 1;
                                } while (bVar8);
                                if (bVar8) {
                                  lStack_368 = _atol(&cStack_34c);
                                }
                                else {
                                  iVar3 = 9;
                                  bVar8 = true;
                                  pcVar4 = acStack_24c;
                                  pcVar1 = "incomeid";
                                  do {
                                    if (iVar3 == 0) break;
                                    iVar3 = iVar3 + -1;
                                    bVar8 = *pcVar4 == *pcVar1;
                                    pcVar4 = pcVar4 + 1;
                                    pcVar1 = pcVar1 + 1;
                                  } while (bVar8);
                                  if (bVar8) {
                                    lStack_364 = _atol(&cStack_34c);
                                  }
                                  else {
                                    iVar3 = 10;
                                    bVar8 = true;
                                    pcVar4 = acStack_24c;
                                    pcVar1 = "marriedid";
                                    do {
                                      if (iVar3 == 0) break;
                                      iVar3 = iVar3 + -1;
                                      bVar8 = *pcVar4 == *pcVar1;
                                      pcVar4 = pcVar4 + 1;
                                      pcVar1 = pcVar1 + 1;
                                    } while (bVar8);
                                    if (bVar8) {
                                      lStack_360 = _atol(&cStack_34c);
                                    }
                                    else {
                                      iVar3 = 0xb;
                                      bVar8 = true;
                                      pcVar4 = acStack_24c;
                                      pcVar1 = "childcount";
                                      do {
                                        if (iVar3 == 0) break;
                                        iVar3 = iVar3 + -1;
                                        bVar8 = *pcVar4 == *pcVar1;
                                        pcVar4 = pcVar4 + 1;
                                        pcVar1 = pcVar1 + 1;
                                      } while (bVar8);
                                      if (bVar8) {
                                        lStack_35c = _atol(&cStack_34c);
                                      }
                                      else {
                                        iVar3 = 0xb;
                                        bVar8 = true;
                                        pcVar4 = acStack_24c;
                                        pcVar1 = "interests1";
                                        do {
                                          if (iVar3 == 0) break;
                                          iVar3 = iVar3 + -1;
                                          bVar8 = *pcVar4 == *pcVar1;
                                          pcVar4 = pcVar4 + 1;
                                          pcVar1 = pcVar1 + 1;
                                        } while (bVar8);
                                        if (bVar8) {
                                          lStack_358 = _atol(&cStack_34c);
                                        }
                                        else {
                                          iVar3 = 0xb;
                                          bVar8 = true;
                                          pcVar4 = acStack_24c;
                                          pcVar1 = "ownership1";
                                          do {
                                            if (iVar3 == 0) break;
                                            iVar3 = iVar3 + -1;
                                            bVar8 = *pcVar4 == *pcVar1;
                                            pcVar4 = pcVar4 + 1;
                                            pcVar1 = pcVar1 + 1;
                                          } while (bVar8);
                                          if (bVar8) {
                                            lStack_354 = _atol(&cStack_34c);
                                          }
                                          else {
                                            iVar3 = 0xb;
                                            bVar8 = true;
                                            pcVar4 = acStack_24c;
                                            pcVar1 = "conntypeid";
                                            do {
                                              if (iVar3 == 0) break;
                                              iVar3 = iVar3 + -1;
                                              bVar8 = *pcVar4 == *pcVar1;
                                              pcVar4 = pcVar4 + 1;
                                              pcVar1 = pcVar1 + 1;
                                            } while (bVar8);
                                            if (bVar8) {
                                              lStack_350 = _atol(&cStack_34c);
                                            }
                                            else {
                                              iVar3 = 6;
                                              bVar8 = true;
                                              pcVar4 = acStack_24c;
                                              pcVar1 = "valid";
                                              do {
                                                if (iVar3 == 0) break;
                                                iVar3 = iVar3 + -1;
                                                bVar8 = *pcVar4 == *pcVar1;
                                                pcVar4 = pcVar4 + 1;
                                                pcVar1 = pcVar1 + 1;
                                              } while (bVar8);
                                              if (bVar8) {
                                                local_460 = _atol(&cStack_34c);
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
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_00575e10;
    }
    piVar2 = (int *)FUN_00576910(param_1);
    if (piVar2 != (int *)0x0) {
      piVar5 = aiStack_45c;
      for (iVar3 = 7; piVar5 = (int *)((int)piVar5 + 4), iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar2 = *piVar5;
        piVar2 = piVar2 + 1;
      }
      if (local_460 != 0) {
        FUN_0057ab00(local_43c);
      }
    }
    *param_2 = 0;
    iVar3 = 0;
  }
  return iVar3;
}

