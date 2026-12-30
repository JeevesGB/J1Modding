// FUN_005a3680 at 005a3680

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x005a3bd6) */
/* WARNING: Removing unreachable block (ram,0x005a3adc) */
/* WARNING: Removing unreachable block (ram,0x005a3ae0) */
/* WARNING: Removing unreachable block (ram,0x005a3ae6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005a3680(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  bool bVar8;
  undefined4 *puStack_11c;
  char acStack_10c [264];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  DAT_0075e73c = 1;
  GetCurrentDirectoryA(0x100,&DAT_0075cab8);
  DAT_0075e7b0 = param_1;
  _DAT_0075e7b4 = param_3;
  pcVar3 = param_3;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  puVar4 = (undefined4 *)FUN_0059af90();
  bVar8 = DAT_0075e73c != 0;
  if (bVar8) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  pcVar3 = (char *)(**(code **)(*(int *)*puVar4 + 4))(pcVar3 + (1 - (int)(param_3 + 1)),8);
  if (pcVar3 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar8) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (pcVar3 != (char *)0x0) {
    iVar5 = (int)pcVar3 - (int)param_3;
    do {
      cVar1 = *param_3;
      param_3[iVar5] = cVar1;
      param_3 = param_3 + 1;
    } while (cVar1 != '\0');
    iVar5 = DAT_0075e02c + 1;
    if (DAT_0075e02c == DAT_007181d4) {
      DAT_0075e02c = iVar5;
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (DAT_0075e02c == DAT_007181d4) {
      DAT_0075e02c = iVar5;
                    /* WARNING: Subroutine does not return */
      __break();
    }
    puStack_11c = (undefined4 *)0x0;
    DAT_0075e02c = iVar5;
    if (*pcVar3 != '\0') {
LAB_005a3793:
      cVar1 = *pcVar3;
      while ((cVar1 != '\0' && (iVar5 = _isspace((int)cVar1), iVar5 != 0))) {
        cVar1 = pcVar3[1];
        pcVar3 = pcVar3 + 1;
      }
      cVar1 = *pcVar3;
      if (cVar1 == '\"') {
        pcVar3 = pcVar3 + 1;
      }
      if ((*pcVar3 == '-') && (pcVar7 = pcVar3 + 1, pcVar3[1] != '\0')) {
        cVar2 = *pcVar7;
        pcVar6 = acStack_10c;
        while ((cVar2 != '\0' && (iVar5 = _isspace((int)cVar2), iVar5 == 0))) {
          cVar2 = *pcVar7;
          pcVar7 = pcVar7 + 1;
          *pcVar6 = cVar2;
          cVar2 = *pcVar7;
          pcVar6 = pcVar6 + 1;
        }
        *pcVar6 = '\0';
        iVar5 = FUN_005cbe06(&DAT_006eff80,acStack_10c);
        if (iVar5 == 0) {
          _DAT_0075e774 = 0x40000000;
        }
        else {
          iVar5 = FUN_005cbe06(&DAT_006eff7c,acStack_10c);
          if (iVar5 == 0) {
            _DAT_0075e774 = 0x40800000;
          }
          else {
            iVar5 = FUN_005cbe06(&DAT_006eff78,acStack_10c);
            if (iVar5 == 0) {
              _DAT_0075e774 = 0x40c00000;
            }
            else {
              iVar5 = FUN_005cbe06(&DAT_006ef518,acStack_10c);
              if (iVar5 == 0) {
                _DAT_0075e774 = 0x41000000;
              }
              else {
                iVar5 = FUN_005cbe06(&DAT_006eff74,acStack_10c);
                if (iVar5 == 0) {
                  _DAT_0075e774 = 0x42000000;
                }
                else {
                  iVar5 = FUN_005cbe06(&DAT_006eff70,acStack_10c);
                  if (iVar5 == 0) {
                    _DAT_0075e774 = 0x42800000;
                  }
                  else {
                    iVar5 = FUN_005cbe06(&DAT_006fcb8c,acStack_10c);
                    if (iVar5 == 0) {
                      _DAT_0075e774 = 0x42c80000;
                    }
                    else {
                      iVar5 = FUN_005cbe06("localfx",acStack_10c);
                      if (iVar5 == 0) {
                        DAT_0075e114 = 1;
                      }
                      else {
                        iVar5 = FUN_005cbe06("debugfx",acStack_10c);
                        if (iVar5 == 0) {
                          DAT_0075e114 = 1;
                          DAT_0075e118 = 1;
                        }
                        else {
                          iVar5 = FUN_005cbe06("nonpured3d",acStack_10c);
                          if (iVar5 == 0) {
                            DAT_0071850c = 0;
                          }
                          else {
                            iVar5 = FUN_005cbe06("mtd3d",acStack_10c);
                            if (iVar5 == 0) {
                              DAT_0075e128 = 1;
                            }
                            else {
                              iVar5 = FUN_005cbe06(&DAT_006fcb64,acStack_10c);
                              if (iVar5 == 0) {
                                DAT_0075e12c = 1;
                              }
                              else {
                                iVar5 = FUN_005cbe06(&DAT_006f9bac,acStack_10c);
                                if (iVar5 == 0) {
                                  DAT_00718510 = 0;
                                }
                                else {
                                  iVar5 = FUN_005cbe06(&DAT_006fcb60,acStack_10c);
                                  if (iVar5 == 0) {
                                    DAT_0071d5c8 = DAT_0071d5c8 | 8;
                                  }
                                  else {
                                    iVar5 = FUN_005cbe06(&DAT_006fcb5c,acStack_10c);
                                    if (iVar5 == 0) {
                                      DAT_0075e770 = 1;
                                    }
                                    else {
                                      iVar5 = FUN_005cbe06(&DAT_006fcb58,acStack_10c);
                                      if (iVar5 == 0) {
                                        DAT_0071d5c8 = 1;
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
      if (*pcVar3 != '\0') {
        if (puStack_11c == (undefined4 *)0x0) {
          FUN_00596120(0,&stack0xfffffed8,1,1);
        }
        else {
          if (puStack_11c != (undefined4 *)0x0) {
            *puStack_11c = pcVar3;
          }
          puStack_11c = puStack_11c + 1;
        }
        cVar2 = *pcVar3;
        if (cVar2 != '\0') {
          do {
            if (cVar1 == '\"') {
              if (cVar2 == '\"') goto LAB_005a3a96;
            }
            else {
              iVar5 = _isspace((int)cVar2);
              if (iVar5 != 0) goto LAB_005a3a96;
            }
            cVar2 = pcVar3[1];
            pcVar3 = pcVar3 + 1;
            if (cVar2 == '\0') break;
          } while( true );
        }
      }
    }
LAB_005a3aad:
    FUN_0059ad40("pre if(vArgs.size() == 0)\n");
    if (puStack_11c == (undefined4 *)0x0) {
      FUN_00596120(0,&stack0xfffffedc,1,1);
    }
    if ((DAT_0079d5c8 & 2) != 0) {
      FUN_005cce8a(0x300,0x300);
      MXCSR = MXCSR | 0x6000;
    }
    FUN_0059b1e0(0x14000);
    if (DAT_0071d600 != 0) {
      DAT_0071d600 = 0;
      SystemParametersInfoA(0x3a,8,&DAT_0071d5d8,0);
      SystemParametersInfoA(0x34,8,&DAT_0071d5e0,0);
      SystemParametersInfoA(0x32,0x18,&DAT_0071d5e8,0);
      FUN_005a3590(0);
    }
    FUN_005a0b20();
    FUN_005a3520((int)puStack_11c >> 2,0);
    if (DAT_0071d600 != 1) {
      DAT_0071d600 = 1;
      FUN_005a3590(1);
    }
    FUN_0059ade0();
    DAT_0075e73c = 0;
  }
  return 0;
LAB_005a3a96:
  if (*pcVar3 == '\0') goto LAB_005a3aad;
  *pcVar3 = '\0';
  pcVar3 = pcVar3 + 1;
  if (*pcVar3 == '\0') goto LAB_005a3aad;
  goto LAB_005a3793;
}

