// FUN_00420f90 at 00420f90

undefined4 FUN_00420f90(int param_1)

{
  uint *in_EAX;
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  bool bVar6;
  
  if ((DAT_0075dcbc == 0) || (param_1 == 0)) {
    return 0;
  }
  if (in_EAX != (uint *)0x0) {
    pcVar1 = *(char **)(param_1 + 0x7c);
    if (pcVar1 == (char *)0x0) {
      pcVar1 = "";
    }
    iVar2 = __strnicmp(pcVar1,"crowd",5);
    *in_EAX = (uint)(iVar2 != 0);
  }
  pcVar1 = *(char **)(param_1 + 0x7c);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "";
  }
  iVar2 = __strnicmp(pcVar1,"barrel",6);
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)FUN_0059af90();
    bVar6 = DAT_0075e73c != 0;
    if (bVar6) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar2 = (**(code **)(*(int *)*puVar3 + 4))(0xd0,8);
    if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar6) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar2 != 0) {
      thunk_FUN_010602d0();
    }
  }
  else {
    pcVar1 = *(char **)(param_1 + 0x7c);
    if (pcVar1 == (char *)0x0) {
      pcVar1 = "";
    }
    iVar2 = __strnicmp(pcVar1,(char *)&PTR_DAT_006ee1a8,3);
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)FUN_0059af90();
      bVar6 = DAT_0075e73c != 0;
      if (bVar6) {
        EnterCriticalSection(DAT_0079d2b8);
      }
      iVar2 = (**(code **)(*(int *)*puVar3 + 4))(0xcc,8);
      if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (bVar6) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      if (iVar2 != 0) {
        thunk_FUN_01057570();
      }
    }
    else {
      pcVar1 = *(char **)(param_1 + 0x7c);
      if (pcVar1 == (char *)0x0) {
        pcVar1 = "";
      }
      iVar2 = __strnicmp(pcVar1,"crowd",5);
      if (iVar2 == 0) {
        puVar3 = (undefined4 *)FUN_0059af90();
        bVar6 = DAT_0075e73c != 0;
        if (bVar6) {
          EnterCriticalSection(DAT_0079d2b8);
        }
        iVar2 = (**(code **)(*(int *)*puVar3 + 4))(0xd0,8);
        if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if (bVar6) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        if (iVar2 != 0) {
          FUN_0041d810();
        }
      }
      else {
        puVar4 = *(undefined1 **)(param_1 + 0x7c);
        if (puVar4 == (undefined1 *)0x0) {
          puVar4 = &DAT_006ed8e8;
        }
        iVar2 = FUN_005ca650(puVar4,"FBUMP");
        if (iVar2 == 0) {
          puVar4 = *(undefined1 **)(param_1 + 0x7c);
          if (puVar4 == (undefined1 *)0x0) {
            puVar4 = &DAT_006ed8e8;
          }
          iVar2 = FUN_005ca650(puVar4,"RBUMP");
          if (iVar2 == 0) {
            puVar4 = *(undefined1 **)(param_1 + 0x7c);
            if (puVar4 == (undefined1 *)0x0) {
              puVar4 = &DAT_006ed8e8;
            }
            iVar2 = FUN_005ca650(puVar4,"BONNET");
            if (iVar2 == 0) {
              puVar4 = *(undefined1 **)(param_1 + 0x7c);
              if (puVar4 == (undefined1 *)0x0) {
                puVar4 = &DAT_006ed8e8;
              }
              iVar2 = FUN_005ca650(puVar4,"SPOILER");
              if (iVar2 == 0) {
                puVar4 = *(undefined1 **)(param_1 + 0x7c);
                if (puVar4 == (undefined1 *)0x0) {
                  puVar4 = &DAT_006ed8e8;
                }
                iVar2 = FUN_005ca650(puVar4,"SSKIRT");
                if (iVar2 == 0) {
                  puVar4 = *(undefined1 **)(param_1 + 0x7c);
                  if (puVar4 == (undefined1 *)0x0) {
                    puVar4 = &DAT_006ed8e8;
                  }
                  iVar2 = FUN_005ca650(puVar4,"HEADLIGHT");
                  if (iVar2 == 0) {
                    puVar4 = *(undefined1 **)(param_1 + 0x7c);
                    if (puVar4 == (undefined1 *)0x0) {
                      puVar4 = &DAT_006ed8e8;
                    }
                    iVar2 = FUN_005ca650(puVar4,"REARLIGHT");
                    if (iVar2 == 0) {
                      puVar4 = *(undefined1 **)(param_1 + 0x7c);
                      if (puVar4 == (undefined1 *)0x0) {
                        puVar4 = &DAT_006ed8e8;
                      }
                      iVar2 = FUN_005ca650(puVar4,&DAT_006ee160);
                      if (iVar2 == 0) {
                        puVar4 = *(undefined1 **)(param_1 + 0x7c);
                        if (puVar4 == (undefined1 *)0x0) {
                          puVar4 = &DAT_006ed8e8;
                        }
                        iVar2 = FUN_005ca650(puVar4,"DECAL");
                        if (iVar2 == 0) {
                          puVar4 = *(undefined1 **)(param_1 + 0x7c);
                          if (puVar4 == (undefined1 *)0x0) {
                            puVar4 = &DAT_006ed8e8;
                          }
                          iVar2 = FUN_005ca650(puVar4,"EXHAUST");
                          if (iVar2 == 0) {
                            puVar4 = *(undefined1 **)(param_1 + 0x7c);
                            if (puVar4 == (undefined1 *)0x0) {
                              puVar4 = &DAT_006ed8e8;
                            }
                            iVar2 = FUN_005ca650(puVar4,"CHASS");
                            if (iVar2 == 0) {
                              pcVar1 = *(char **)(param_1 + 0x7c);
                              if (pcVar1 == (char *)0x0) {
                                pcVar1 = "";
                              }
                              iVar2 = __strnicmp(pcVar1,"WHEEL",5);
                              if (iVar2 == 0) {
                                puVar3 = (undefined4 *)FUN_0059af90();
                                bVar6 = DAT_0075e73c != 0;
                                if (bVar6) {
                                  EnterCriticalSection(DAT_0079d2b8);
                                }
                                iVar2 = (**(code **)(*(int *)*puVar3 + 4))(0xcc,8);
                                if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
                                  __break();
                                }
                                if (bVar6) {
                                  LeaveCriticalSection(DAT_0079d2b8);
                                }
                                if (iVar2 != 0) {
                                  thunk_FUN_01061f50();
                                }
                              }
                              else {
                                puVar4 = *(undefined1 **)(param_1 + 0x7c);
                                if (puVar4 == (undefined1 *)0x0) {
                                  puVar4 = &DAT_006ed8e8;
                                }
                                iVar2 = FUN_005ca650(puVar4,"DRIVER");
                                if (iVar2 != 0) {
                                  return 0;
                                }
                                puVar3 = (undefined4 *)FUN_0059af90();
                                bVar6 = DAT_0075e73c != 0;
                                if (bVar6) {
                                  EnterCriticalSection(DAT_0079d2b8);
                                }
                                iVar2 = (**(code **)(*(int *)*puVar3 + 4))(0xb0,8);
                                if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
                                  __break();
                                }
                                if (bVar6) {
                                  LeaveCriticalSection(DAT_0079d2b8);
                                }
                                if (iVar2 != 0) {
                                  FUN_0041a7c0();
                                }
                              }
                            }
                            else {
                              puVar3 = (undefined4 *)FUN_0059af90();
                              bVar6 = DAT_0075e73c != 0;
                              if (bVar6) {
                                EnterCriticalSection(DAT_0079d2b8);
                              }
                              puVar3 = (undefined4 *)(**(code **)(*(int *)*puVar3 + 4))(0xf8,8);
                              if (puVar3 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
                                __break();
                              }
                              if (bVar6) {
                                LeaveCriticalSection(DAT_0079d2b8);
                              }
                              if (puVar3 != (undefined4 *)0x0) {
                                thunk_FUN_004012ce(*(undefined4 *)(DAT_0075dcbc + 0x58),param_1);
                                *puVar3 = &PTR_FUN_006ee098;
                              }
                            }
                          }
                          else {
                            puVar3 = (undefined4 *)FUN_0059af90();
                            bVar6 = DAT_0075e73c != 0;
                            if (bVar6) {
                              EnterCriticalSection(DAT_0079d2b8);
                            }
                            iVar2 = (**(code **)(*(int *)*puVar3 + 4))(0xf8,8);
                            if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
                              __break();
                            }
                            if (bVar6) {
                              LeaveCriticalSection(DAT_0079d2b8);
                            }
                            if (iVar2 != 0) {
                              thunk_FUN_004012ce(*(undefined4 *)(DAT_0075dcbc + 0x58),param_1);
                            }
                          }
                        }
                        else {
                          puVar3 = (undefined4 *)FUN_0059af90();
                          bVar6 = DAT_0075e73c != 0;
                          if (bVar6) {
                            EnterCriticalSection(DAT_0079d2b8);
                          }
                          iVar2 = (**(code **)(*(int *)*puVar3 + 4))(0xf8,8);
                          if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
                            __break();
                          }
                          if (bVar6) {
                            LeaveCriticalSection(DAT_0079d2b8);
                          }
                          if (iVar2 != 0) {
                            thunk_FUN_004012ce(*(undefined4 *)(DAT_0075dcbc + 0x58),param_1);
                          }
                        }
                      }
                      else {
                        puVar3 = (undefined4 *)FUN_0059af90();
                        bVar6 = DAT_0075e73c != 0;
                        if (bVar6) {
                          EnterCriticalSection(DAT_0079d2b8);
                        }
                        iVar2 = (**(code **)(*(int *)*puVar3 + 4))(0xf8,8);
                        if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
                          __break();
                        }
                        if (bVar6) {
                          LeaveCriticalSection(DAT_0079d2b8);
                        }
                        if (iVar2 != 0) {
                          thunk_FUN_004012ce(*(undefined4 *)(DAT_0075dcbc + 0x58),param_1);
                        }
                      }
                    }
                    else {
                      puVar3 = (undefined4 *)FUN_0059af90();
                      bVar6 = DAT_0075e73c != 0;
                      if (bVar6) {
                        EnterCriticalSection(DAT_0079d2b8);
                      }
                      iVar2 = (**(code **)(*(int *)*puVar3 + 4))(0xf8,8);
                      if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
                        __break();
                      }
                      if (bVar6) {
                        LeaveCriticalSection(DAT_0079d2b8);
                      }
                      if (iVar2 != 0) {
                        thunk_FUN_004012ce(*(undefined4 *)(DAT_0075dcbc + 0x58),param_1);
                      }
                    }
                  }
                  else {
                    puVar3 = (undefined4 *)FUN_0059af90();
                    bVar6 = DAT_0075e73c != 0;
                    if (bVar6) {
                      EnterCriticalSection(DAT_0079d2b8);
                    }
                    iVar2 = (**(code **)(*(int *)*puVar3 + 4))(0xf8,8);
                    if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
                      __break();
                    }
                    if (bVar6) {
                      LeaveCriticalSection(DAT_0079d2b8);
                    }
                    if (iVar2 != 0) {
                      thunk_FUN_004012ce(*(undefined4 *)(DAT_0075dcbc + 0x58),param_1);
                    }
                  }
                }
                else {
                  puVar3 = (undefined4 *)FUN_0059af90();
                  bVar6 = DAT_0075e73c != 0;
                  if (bVar6) {
                    EnterCriticalSection(DAT_0079d2b8);
                  }
                  iVar2 = (**(code **)(*(int *)*puVar3 + 4))(0xf8,8);
                  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
                    __break();
                  }
                  if (bVar6) {
                    LeaveCriticalSection(DAT_0079d2b8);
                  }
                  if (iVar2 != 0) {
                    thunk_FUN_004012ce(*(undefined4 *)(DAT_0075dcbc + 0x58),param_1);
                  }
                }
              }
              else {
                puVar3 = (undefined4 *)FUN_0059af90();
                bVar6 = DAT_0075e73c != 0;
                if (bVar6) {
                  EnterCriticalSection(DAT_0079d2b8);
                }
                iVar2 = (**(code **)(*(int *)*puVar3 + 4))(0xf8,8);
                if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
                  __break();
                }
                if (bVar6) {
                  LeaveCriticalSection(DAT_0079d2b8);
                }
                if (iVar2 != 0) {
                  thunk_FUN_004012ce(*(undefined4 *)(DAT_0075dcbc + 0x58),param_1);
                }
              }
            }
            else {
              puVar3 = (undefined4 *)FUN_0059af90();
              bVar6 = DAT_0075e73c != 0;
              if (bVar6) {
                EnterCriticalSection(DAT_0079d2b8);
              }
              iVar2 = (**(code **)(*(int *)*puVar3 + 4))(0xf8,8);
              if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
                __break();
              }
              if (bVar6) {
                LeaveCriticalSection(DAT_0079d2b8);
              }
              if (iVar2 != 0) {
                thunk_FUN_004012ce(*(undefined4 *)(DAT_0075dcbc + 0x58),param_1);
              }
            }
          }
          else {
            puVar3 = (undefined4 *)FUN_0059af90();
            bVar6 = DAT_0075e73c != 0;
            if (bVar6) {
              EnterCriticalSection(DAT_0079d2b8);
            }
            iVar2 = (**(code **)(*(int *)*puVar3 + 4))(0xf8,8);
            if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
              __break();
            }
            if (bVar6) {
              LeaveCriticalSection(DAT_0079d2b8);
            }
            if (iVar2 != 0) {
              thunk_FUN_004012ce(*(undefined4 *)(DAT_0075dcbc + 0x58),param_1);
            }
          }
        }
        else {
          puVar3 = (undefined4 *)FUN_0059af90();
          bVar6 = DAT_0075e73c != 0;
          if (bVar6) {
            EnterCriticalSection(DAT_0079d2b8);
          }
          iVar2 = (**(code **)(*(int *)*puVar3 + 4))(0xf8,8);
          if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
            __break();
          }
          if (bVar6) {
            LeaveCriticalSection(DAT_0079d2b8);
          }
          if (iVar2 != 0) {
            thunk_FUN_004012ce(*(undefined4 *)(DAT_0075dcbc + 0x58),param_1);
          }
        }
      }
    }
  }
  uVar5 = FUN_00406a69();
  return uVar5;
}

