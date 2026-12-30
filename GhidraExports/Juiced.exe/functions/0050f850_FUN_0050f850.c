// FUN_0050f850 at 0050f850

void FUN_0050f850(void)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  undefined1 *puVar4;
  int iVar5;
  int unaff_EBX;
  int unaff_ESI;
  bool bVar6;
  undefined1 local_8 [8];
  
  bVar6 = DAT_0075e73c != 0;
  if (bVar6) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(unaff_EBX + 0x38));
  }
  pcVar3 = *(char **)(unaff_ESI + 4);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = "";
  }
  pcVar1 = pcVar3 + 1;
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  if ((pcVar3 != pcVar1) &&
     (FUN_0055a4b0(unaff_EBX + 0x18,local_8), *(int *)(unaff_EBX + 0x30) != 0)) {
    puVar4 = *(undefined1 **)(unaff_ESI + 4);
    if (puVar4 == (undefined1 *)0x0) {
      puVar4 = &DAT_006ed8e8;
    }
    iVar5 = FUN_005cbe06(puVar4,"car_flare01");
    if (iVar5 != 0) {
      puVar4 = *(undefined1 **)(unaff_ESI + 4);
      if (puVar4 == (undefined1 *)0x0) {
        puVar4 = &DAT_006ed8e8;
      }
      iVar5 = FUN_005cbe06(puVar4,"gen_neon");
      if (iVar5 != 0) {
        puVar4 = *(undefined1 **)(unaff_ESI + 4);
        if (puVar4 == (undefined1 *)0x0) {
          puVar4 = &DAT_006ed8e8;
        }
        iVar5 = FUN_005cbe06(puVar4,"gen_shadow");
        if (iVar5 != 0) {
          puVar4 = *(undefined1 **)(unaff_ESI + 4);
          if (puVar4 == (undefined1 *)0x0) {
            puVar4 = &DAT_006ed8e8;
          }
          iVar5 = FUN_005cbe06(puVar4,"wheel_blend");
          if (iVar5 != 0) {
            puVar4 = *(undefined1 **)(unaff_ESI + 4);
            if (puVar4 == (undefined1 *)0x0) {
              puVar4 = &DAT_006ed8e8;
            }
            iVar5 = FUN_005cbe06(puVar4,"alpha2");
            if (iVar5 != 0) {
              puVar4 = *(undefined1 **)(unaff_ESI + 4);
              if (puVar4 == (undefined1 *)0x0) {
                puVar4 = &DAT_006ed8e8;
              }
              iVar5 = FUN_005cbe06(puVar4,"black2");
              if (iVar5 != 0) {
                puVar4 = *(undefined1 **)(unaff_ESI + 4);
                if (puVar4 == (undefined1 *)0x0) {
                  puVar4 = &DAT_006ed8e8;
                }
                iVar5 = FUN_005cbe06(puVar4,"brake_disc2");
                if (iVar5 != 0) {
                  puVar4 = *(undefined1 **)(unaff_ESI + 4);
                  if (puVar4 == (undefined1 *)0x0) {
                    puVar4 = &DAT_006ed8e8;
                  }
                  iVar5 = FUN_005cbe06(puVar4,"exhaust_chrome");
                  if (iVar5 != 0) {
                    puVar4 = *(undefined1 **)(unaff_ESI + 4);
                    if (puVar4 == (undefined1 *)0x0) {
                      puVar4 = &DAT_006ed8e8;
                    }
                    iVar5 = FUN_005cbe06(puVar4,"exhaust_standard");
                    if (iVar5 != 0) {
                      puVar4 = *(undefined1 **)(unaff_ESI + 4);
                      if (puVar4 == (undefined1 *)0x0) {
                        puVar4 = &DAT_006ed8e8;
                      }
                      iVar5 = FUN_005cbe06(puVar4,"flame01");
                      if (iVar5 != 0) {
                        puVar4 = *(undefined1 **)(unaff_ESI + 4);
                        if (puVar4 == (undefined1 *)0x0) {
                          puVar4 = &DAT_006ed8e8;
                        }
                        iVar5 = FUN_005cbe06(puVar4,"gtr_under");
                        if (iVar5 != 0) {
                          puVar4 = *(undefined1 **)(unaff_ESI + 4);
                          if (puVar4 == (undefined1 *)0x0) {
                            puVar4 = &DAT_006ed8e8;
                          }
                          iVar5 = FUN_005cbe06(puVar4,"no_enginebay");
                          if (iVar5 != 0) {
                            puVar4 = *(undefined1 **)(unaff_ESI + 4);
                            if (puVar4 == (undefined1 *)0x0) {
                              puVar4 = &DAT_006ed8e8;
                            }
                            iVar5 = FUN_005cbe06(puVar4,"no_fbump");
                            if (iVar5 != 0) {
                              puVar4 = *(undefined1 **)(unaff_ESI + 4);
                              if (puVar4 == (undefined1 *)0x0) {
                                puVar4 = &DAT_006ed8e8;
                              }
                              iVar5 = FUN_005cbe06(puVar4,"no_rbump");
                              if (iVar5 != 0) {
                                puVar4 = *(undefined1 **)(unaff_ESI + 4);
                                if (puVar4 == (undefined1 *)0x0) {
                                  puVar4 = &DAT_006ed8e8;
                                }
                                iVar5 = FUN_005cbe06(puVar4,"rubber");
                                if (iVar5 != 0) {
                                  puVar4 = *(undefined1 **)(unaff_ESI + 4);
                                  if (puVar4 == (undefined1 *)0x0) {
                                    puVar4 = &DAT_006ed8e8;
                                  }
                                  iVar5 = FUN_005cbe06(puVar4,"tyre_16");
                                  if (iVar5 != 0) {
                                    puVar4 = *(undefined1 **)(unaff_ESI + 4);
                                    if (puVar4 == (undefined1 *)0x0) {
                                      puVar4 = &DAT_006ed8e8;
                                    }
                                    iVar5 = FUN_005cbe06(puVar4,"tyre_16_blur");
                                    if (iVar5 != 0) goto LAB_0050fb1b;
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
    FUN_0055a4b0(unaff_EBX + 0x28,local_8);
  }
LAB_0050fb1b:
  if (bVar6) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(unaff_EBX + 0x38));
  }
  return;
}

