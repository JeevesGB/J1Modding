// FUN_00575df2 at 00575df2

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int __thiscall
FUN_00575df2(char *param_1,undefined4 param_2,undefined4 param_3,long param_4,int param_5,
            undefined4 param_6,long param_7)

{
  char *in_EAX;
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  char cVar4;
  int unaff_EBX;
  char *pcVar5;
  undefined4 *puVar6;
  char *pcVar7;
  bool bVar8;
  char *in_stack_00000034;
  char *in_stack_00000038;
  char *in_stack_00000044;
  long in_stack_00000048;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  long in_stack_000000e4;
  long in_stack_000000e8;
  long in_stack_000000ec;
  int in_stack_000000f0;
  long in_stack_000000f4;
  char *in_stack_000000f8;
  long in_stack_000000fc;
  long in_stack_00000100;
  long in_stack_00000104;
  long in_stack_00000108;
  long in_stack_0000010c;
  long in_stack_00000110;
  long in_stack_00000114;
  long in_stack_00000118;
  long in_stack_0000011c;
  char cStack00000120;
  char cStack00000121;
  undefined4 *in_stack_00000474;
  
  _strncpy(in_EAX,param_1,0x1f);
  cVar4 = (char)unaff_EBX;
  in_EAX[0x1e] = cVar4;
LAB_00575e10:
  do {
    iVar1 = FUN_00575bf0();
    pcVar5 = in_stack_00000044;
    if (iVar1 != unaff_EBX) {
      return iVar1;
    }
    if (param_5 != unaff_EBX) {
      puVar3 = (undefined4 *)FUN_00576910();
      if (puVar3 != (undefined4 *)0x0) {
        puVar6 = &param_6;
        for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar3 = puVar3 + 1;
        }
        if (param_4 != 0) {
          FUN_0057ab00();
        }
      }
      *in_stack_00000474 = 0;
      return 0;
    }
    iVar1 = 7;
    bVar8 = true;
    pcVar2 = &stack0x00000220;
    pcVar7 = "userid";
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar8 = *pcVar2 == *pcVar7;
      pcVar2 = pcVar2 + 1;
      pcVar7 = pcVar7 + 1;
    } while (bVar8);
    if (bVar8) {
      param_7 = _atol(&stack0x00000120);
      goto LAB_00575e10;
    }
    iVar1 = 5;
    bVar8 = true;
    pcVar2 = &stack0x00000220;
    pcVar7 = "nick";
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar8 = *pcVar2 == *pcVar7;
      pcVar2 = pcVar2 + 1;
      pcVar7 = pcVar7 + 1;
    } while (bVar8);
    if (bVar8) goto code_r0x00575ded;
    iVar1 = 0xb;
    bVar8 = true;
    pcVar2 = &stack0x00000220;
    pcVar7 = "uniquenick";
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar8 = *pcVar2 == *pcVar7;
      pcVar2 = pcVar2 + 1;
      pcVar7 = pcVar7 + 1;
    } while (bVar8);
    pcVar2 = in_stack_00000034;
    if (bVar8) {
LAB_00576133:
      _strncpy(pcVar2,&stack0x00000120,0x33);
      pcVar2[0x32] = cVar4;
    }
    else {
      iVar1 = 6;
      bVar8 = true;
      pcVar2 = &stack0x00000220;
      pcVar7 = "email";
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar8 = *pcVar2 == *pcVar7;
        pcVar2 = pcVar2 + 1;
        pcVar7 = pcVar7 + 1;
      } while (bVar8);
      pcVar2 = in_stack_00000038;
      if (bVar8) goto LAB_00576133;
      iVar1 = 10;
      bVar8 = true;
      pcVar2 = &stack0x00000220;
      pcVar7 = "firstname";
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar8 = *pcVar2 == *pcVar7;
        pcVar2 = pcVar2 + 1;
        pcVar7 = pcVar7 + 1;
      } while (bVar8);
      if (bVar8) {
code_r0x00575ded:
        iVar1 = FUN_00407e3f();
        return iVar1;
      }
      iVar1 = 9;
      bVar8 = true;
      pcVar2 = &stack0x00000220;
      pcVar7 = "lastname";
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar8 = *pcVar2 == *pcVar7;
        pcVar2 = pcVar2 + 1;
        pcVar7 = pcVar7 + 1;
      } while (bVar8);
      if (bVar8) goto code_r0x00575ded;
      iVar1 = 9;
      bVar8 = true;
      pcVar2 = &stack0x00000220;
      pcVar7 = "homepage";
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar8 = *pcVar2 == *pcVar7;
        pcVar2 = pcVar2 + 1;
        pcVar7 = pcVar7 + 1;
      } while (bVar8);
      if (bVar8) {
        _strncpy(in_stack_00000044,&stack0x00000120,0x4c);
        pcVar5[0x4b] = cVar4;
      }
      else {
        iVar1 = 7;
        bVar8 = true;
        pcVar5 = &stack0x00000220;
        pcVar2 = "icquin";
        do {
          if (iVar1 == 0) break;
          iVar1 = iVar1 + -1;
          bVar8 = *pcVar5 == *pcVar2;
          pcVar5 = pcVar5 + 1;
          pcVar2 = pcVar2 + 1;
        } while (bVar8);
        if (bVar8) {
          in_stack_00000048 = _atol(&stack0x00000120);
        }
        else {
          iVar1 = 8;
          bVar8 = true;
          pcVar5 = &stack0x00000220;
          pcVar2 = "zipcode";
          do {
            if (iVar1 == 0) break;
            iVar1 = iVar1 + -1;
            bVar8 = *pcVar5 == *pcVar2;
            pcVar5 = pcVar5 + 1;
            pcVar2 = pcVar2 + 1;
          } while (bVar8);
          if (bVar8) {
            _strncpy(&stack0x0000004c,&stack0x00000120,0xb);
            in_stack_00000054._2_1_ = cVar4;
          }
          else {
            iVar1 = 0xc;
            bVar8 = true;
            pcVar5 = &stack0x00000220;
            pcVar2 = "countrycode";
            do {
              if (iVar1 == 0) break;
              iVar1 = iVar1 + -1;
              bVar8 = *pcVar5 == *pcVar2;
              pcVar5 = pcVar5 + 1;
              pcVar2 = pcVar2 + 1;
            } while (bVar8);
            if (bVar8) {
              _strncpy((char *)((int)&stack0x00000054 + 3),&stack0x00000120,3);
              in_stack_00000058._1_1_ = cVar4;
            }
            else {
              iVar1 = 9;
              bVar8 = true;
              pcVar5 = &stack0x00000220;
              pcVar2 = "birthday";
              do {
                if (iVar1 == 0) break;
                iVar1 = iVar1 + -1;
                bVar8 = *pcVar5 == *pcVar2;
                pcVar5 = pcVar5 + 1;
                pcVar2 = pcVar2 + 1;
              } while (bVar8);
              if (bVar8) {
                in_stack_000000e4 = _atol(&stack0x00000120);
              }
              else {
                iVar1 = 0xb;
                bVar8 = true;
                pcVar5 = &stack0x00000220;
                pcVar2 = "birthmonth";
                do {
                  if (iVar1 == 0) break;
                  iVar1 = iVar1 + -1;
                  bVar8 = *pcVar5 == *pcVar2;
                  pcVar5 = pcVar5 + 1;
                  pcVar2 = pcVar2 + 1;
                } while (bVar8);
                if (bVar8) {
                  in_stack_000000e8 = _atol(&stack0x00000120);
                }
                else {
                  iVar1 = 10;
                  bVar8 = true;
                  pcVar5 = &stack0x00000220;
                  pcVar2 = "birthyear";
                  do {
                    if (iVar1 == 0) break;
                    iVar1 = iVar1 + -1;
                    bVar8 = *pcVar5 == *pcVar2;
                    pcVar5 = pcVar5 + 1;
                    pcVar2 = pcVar2 + 1;
                  } while (bVar8);
                  if (bVar8) {
                    in_stack_000000ec = _atol(&stack0x00000120);
                  }
                  else {
                    iVar1 = 4;
                    bVar8 = true;
                    pcVar5 = &stack0x00000220;
                    pcVar2 = "sex";
                    do {
                      if (iVar1 == 0) break;
                      iVar1 = iVar1 + -1;
                      bVar8 = *pcVar5 == *pcVar2;
                      pcVar5 = pcVar5 + 1;
                      pcVar2 = pcVar2 + 1;
                    } while (bVar8);
                    if (bVar8) {
                      iVar1 = _toupper((int)cStack00000120);
                      if (iVar1 == 0x4d) {
                        in_stack_000000f0 = 0x500;
                      }
                      else {
                        iVar1 = _toupper((uint)(cStack00000121 == 'F'));
                        in_stack_000000f0 = 0x502 - (uint)(iVar1 != 0);
                      }
                    }
                    else {
                      iVar1 = 0xb;
                      bVar8 = true;
                      pcVar5 = &stack0x00000220;
                      pcVar2 = "publicmask";
                      do {
                        if (iVar1 == 0) break;
                        iVar1 = iVar1 + -1;
                        bVar8 = *pcVar5 == *pcVar2;
                        pcVar5 = pcVar5 + 1;
                        pcVar2 = pcVar2 + 1;
                      } while (bVar8);
                      if (bVar8) {
                        in_stack_000000f4 = _atol(&stack0x00000120);
                      }
                      else {
                        iVar1 = 8;
                        bVar8 = true;
                        pcVar5 = &stack0x00000220;
                        pcVar2 = "aimname";
                        do {
                          if (iVar1 == 0) break;
                          iVar1 = iVar1 + -1;
                          bVar8 = *pcVar5 == *pcVar2;
                          pcVar5 = pcVar5 + 1;
                          pcVar2 = pcVar2 + 1;
                        } while (bVar8);
                        pcVar2 = in_stack_000000f8;
                        if (bVar8) goto LAB_00576133;
                        iVar1 = 4;
                        bVar8 = true;
                        pcVar5 = &stack0x00000220;
                        pcVar2 = "pic";
                        do {
                          if (iVar1 == 0) break;
                          iVar1 = iVar1 + -1;
                          bVar8 = *pcVar5 == *pcVar2;
                          pcVar5 = pcVar5 + 1;
                          pcVar2 = pcVar2 + 1;
                        } while (bVar8);
                        if (bVar8) {
                          in_stack_000000fc = _atol(&stack0x00000120);
                        }
                        else {
                          iVar1 = 0xd;
                          bVar8 = true;
                          pcVar5 = &stack0x00000220;
                          pcVar2 = "occupationid";
                          do {
                            if (iVar1 == 0) break;
                            iVar1 = iVar1 + -1;
                            bVar8 = *pcVar5 == *pcVar2;
                            pcVar5 = pcVar5 + 1;
                            pcVar2 = pcVar2 + 1;
                          } while (bVar8);
                          if (bVar8) {
                            in_stack_00000100 = _atol(&stack0x00000120);
                          }
                          else {
                            iVar1 = 0xb;
                            bVar8 = true;
                            pcVar5 = &stack0x00000220;
                            pcVar2 = "industryid";
                            do {
                              if (iVar1 == 0) break;
                              iVar1 = iVar1 + -1;
                              bVar8 = *pcVar5 == *pcVar2;
                              pcVar5 = pcVar5 + 1;
                              pcVar2 = pcVar2 + 1;
                            } while (bVar8);
                            if (bVar8) {
                              in_stack_00000104 = _atol(&stack0x00000120);
                            }
                            else {
                              iVar1 = 9;
                              bVar8 = true;
                              pcVar5 = &stack0x00000220;
                              pcVar2 = "incomeid";
                              do {
                                if (iVar1 == 0) break;
                                iVar1 = iVar1 + -1;
                                bVar8 = *pcVar5 == *pcVar2;
                                pcVar5 = pcVar5 + 1;
                                pcVar2 = pcVar2 + 1;
                              } while (bVar8);
                              if (bVar8) {
                                in_stack_00000108 = _atol(&stack0x00000120);
                              }
                              else {
                                iVar1 = 10;
                                bVar8 = true;
                                pcVar5 = &stack0x00000220;
                                pcVar2 = "marriedid";
                                do {
                                  if (iVar1 == 0) break;
                                  iVar1 = iVar1 + -1;
                                  bVar8 = *pcVar5 == *pcVar2;
                                  pcVar5 = pcVar5 + 1;
                                  pcVar2 = pcVar2 + 1;
                                } while (bVar8);
                                if (bVar8) {
                                  in_stack_0000010c = _atol(&stack0x00000120);
                                }
                                else {
                                  iVar1 = 0xb;
                                  bVar8 = true;
                                  pcVar5 = &stack0x00000220;
                                  pcVar2 = "childcount";
                                  do {
                                    if (iVar1 == 0) break;
                                    iVar1 = iVar1 + -1;
                                    bVar8 = *pcVar5 == *pcVar2;
                                    pcVar5 = pcVar5 + 1;
                                    pcVar2 = pcVar2 + 1;
                                  } while (bVar8);
                                  if (bVar8) {
                                    in_stack_00000110 = _atol(&stack0x00000120);
                                  }
                                  else {
                                    iVar1 = 0xb;
                                    bVar8 = true;
                                    pcVar5 = &stack0x00000220;
                                    pcVar2 = "interests1";
                                    do {
                                      if (iVar1 == 0) break;
                                      iVar1 = iVar1 + -1;
                                      bVar8 = *pcVar5 == *pcVar2;
                                      pcVar5 = pcVar5 + 1;
                                      pcVar2 = pcVar2 + 1;
                                    } while (bVar8);
                                    if (bVar8) {
                                      in_stack_00000114 = _atol(&stack0x00000120);
                                    }
                                    else {
                                      iVar1 = 0xb;
                                      bVar8 = true;
                                      pcVar5 = &stack0x00000220;
                                      pcVar2 = "ownership1";
                                      do {
                                        if (iVar1 == 0) break;
                                        iVar1 = iVar1 + -1;
                                        bVar8 = *pcVar5 == *pcVar2;
                                        pcVar5 = pcVar5 + 1;
                                        pcVar2 = pcVar2 + 1;
                                      } while (bVar8);
                                      if (bVar8) {
                                        in_stack_00000118 = _atol(&stack0x00000120);
                                      }
                                      else {
                                        iVar1 = 0xb;
                                        bVar8 = true;
                                        pcVar5 = &stack0x00000220;
                                        pcVar2 = "conntypeid";
                                        do {
                                          if (iVar1 == 0) break;
                                          iVar1 = iVar1 + -1;
                                          bVar8 = *pcVar5 == *pcVar2;
                                          pcVar5 = pcVar5 + 1;
                                          pcVar2 = pcVar2 + 1;
                                        } while (bVar8);
                                        if (bVar8) {
                                          in_stack_0000011c = _atol(&stack0x00000120);
                                        }
                                        else {
                                          iVar1 = 6;
                                          bVar8 = true;
                                          pcVar5 = &stack0x00000220;
                                          pcVar2 = "valid";
                                          do {
                                            if (iVar1 == 0) break;
                                            iVar1 = iVar1 + -1;
                                            bVar8 = *pcVar5 == *pcVar2;
                                            pcVar5 = pcVar5 + 1;
                                            pcVar2 = pcVar2 + 1;
                                          } while (bVar8);
                                          if (bVar8) {
                                            param_4 = _atol(&stack0x00000120);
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
  } while( true );
}

