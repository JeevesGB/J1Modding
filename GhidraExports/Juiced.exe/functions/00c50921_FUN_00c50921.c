// FUN_00c50921 at 00c50921

undefined8 __fastcall FUN_00c50921(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  undefined1 *puVar2;
  byte bVar3;
  char cVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  short *extraout_EDX;
  char *pcVar9;
  undefined **ppuVar10;
  short *psVar11;
  char *pcVar12;
  short *psVar13;
  bool bVar14;
  undefined8 uVar15;
  short *local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  ppuVar10 = &PTR_DAT_00f16390;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *ppuVar10 = (undefined *)0x0;
    ppuVar10 = ppuVar10 + 1;
  }
  local_14 = (short *)0x0;
  local_8 = 0;
  local_c = 0;
  bVar3 = FUN_00c50d02();
  if ((bVar3 < 0x41) || (bVar14 = bVar3 < 0x5a, 0x5a < bVar3)) {
    iVar6 = -1;
    goto LAB_00c50cbe;
  }
  cVar4 = (*(code *)PTR_FUN_00fb4a95)();
  if (bVar14) {
    iVar6 = FUN_00c508c0(0x80000002,s_System_MountedDevices_00fb4cca,&local_8);
    if (iVar6 != 0) {
      iVar6 = -2;
      goto LAB_00c50cbe;
    }
    s__DosDevices____00fb4cbb[0xc] = cVar4;
    local_14 = (short *)FUN_00c61638(0,0x5000,0x1000,4);
    if (local_14 == (short *)0x0) {
      iVar6 = -3;
      goto LAB_00c50cbe;
    }
    local_10 = 0x5000;
    FUN_00c61620(local_8,s__DosDevices____00fb4cbb,0,&DAT_00f16590,local_14,&local_10);
    iVar6 = FUN_00c50c7c();
    psVar11 = local_14;
    psVar13 = local_14;
    if (iVar6 != 0) {
      iVar6 = -4;
      goto LAB_00c50cbe;
    }
    do {
      sVar1 = *psVar11;
      *(char *)psVar13 = (char)sVar1;
      psVar11 = psVar11 + 1;
      psVar13 = (short *)((int)psVar13 + 1);
    } while (sVar1 != 0);
    for (iVar6 = FUN_00c61668(local_14); *(char *)(iVar6 + (int)local_14) != '#'; iVar6 = iVar6 + -1
        ) {
      if (iVar6 == 0) goto LAB_00c50a05;
    }
    uVar15 = FUN_00c508c0(0x80000002,s_System_CurrentControlSet_Control_00fb4ce0,&local_8);
    if ((int)uVar15 == 0) {
      iVar6 = FUN_00c508c0(local_8,(int)((ulonglong)uVar15 >> 0x20),&local_c);
      FUN_00c50c7c();
      local_8 = local_c;
      if ((iVar6 == 0) && (iVar6 = FUN_00c61668(local_14), iVar6 != 0)) {
        iVar6 = iVar6 + 1;
        iVar8 = 0;
        do {
          if ((*(char *)(iVar8 + (int)local_14) == '\\') ||
             (*(char *)(iVar8 + (int)local_14) == '/')) {
            *(char *)(iVar8 + (int)local_14) = '#';
          }
          iVar8 = iVar8 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
        *(char *)((int)local_14 + 1) = '#';
        iVar6 = FUN_00c508c0(local_8,local_14,&local_c);
        FUN_00c50c7c();
        local_8 = local_c;
        if (iVar6 == 0) {
          local_10 = 0x5000;
          iVar6 = FUN_00c61620(local_c,s_DeviceInstance_00fb4d0f,0,&DAT_00f16590,local_14,&local_10)
          ;
          if (iVar6 == 0) {
            FUN_00c50c7c();
            iVar6 = FUN_00c508c0(0x80000002,s_System_CurrentControlSet_Enum__00fb4d1e,&local_8);
            if (iVar6 == 0) {
              iVar6 = FUN_00c508c0(local_8,local_14,&local_c);
              FUN_00c50c7c();
              local_8 = local_c;
              if (iVar6 == 0) {
                local_10 = 0x5000;
                iVar6 = FUN_00c61620(local_c,s_HardwareID_00fb4cb0,0,&DAT_00f16590,local_14,
                                     &local_10);
                psVar11 = local_14;
                if (iVar6 == 0) {
                  for (; (char)*psVar11 != '\0'; psVar11 = (short *)((int)psVar11 + 1)) {
                    if (((char)*psVar11 == '\\') || ((char)*psVar11 == '/')) {
                      iVar6 = FUN_00c508e2();
                      iVar8 = 5;
                      if ((iVar6 != 0x4b534944) &&
                         ((iVar8 = 6, iVar6 != 0x4f524443 && (iVar8 = 7, iVar6 != 0x554c4f56)))) {
                        iVar8 = 1;
                      }
                      psVar11 = (short *)((int)psVar11 + iVar8);
                      iVar6 = FUN_00c61668(psVar11);
                      psVar13 = (short *)((int)psVar11 + iVar6 + -1);
                      FUN_00c50c94();
                      FUN_00c50cae();
                      if (psVar13 != local_14) {
                        FUN_00c50c94(psVar13);
                      }
                      break;
                    }
                  }
                  PTR_DAT_00f16390 = &DAT_00f1639c;
                  pcVar9 = &DAT_00f1639c;
                  puVar2 = &DAT_00f1639c;
                  if ((char)*psVar11 == '_') {
                    DAT_00f1639c = (char)*psVar11;
                    psVar11 = (short *)((int)psVar11 + 1);
                    pcVar9 = &DAT_00f1639d;
                    puVar2 = PTR_DAT_00f16390;
                  }
                  while( true ) {
                    PTR_DAT_00f16390 = puVar2;
                    cVar4 = (char)*psVar11;
                    if ((cVar4 == '_') || (cVar4 == '\0')) break;
                    *pcVar9 = cVar4;
                    psVar11 = (short *)((int)psVar11 + 1);
                    pcVar9 = pcVar9 + 1;
                    puVar2 = PTR_DAT_00f16390;
                  }
                  pcVar9[0] = '\0';
                  pcVar9[1] = '\0';
                  pcVar9[2] = '\0';
                  pcVar9[3] = '\0';
                  pcVar9 = pcVar9 + 1;
                  FUN_00c508ff();
                  PTR_DAT_00f16394 = pcVar9;
                  pcVar9[0] = '\0';
                  pcVar9[1] = '\0';
                  pcVar9[2] = '\0';
                  pcVar9[3] = '\0';
                  psVar11 = (short *)((int)psVar11 + 1);
                  do {
                    pcVar5 = pcVar9;
                    sVar1 = *psVar11;
                    pcVar9 = pcVar5 + 1;
                    *pcVar5 = (char)sVar1;
                    psVar11 = (short *)((int)psVar11 + 1);
                  } while ((char)sVar1 != '\0');
                  pcVar9[0] = '\0';
                  pcVar9[1] = '\0';
                  pcVar9[2] = '\0';
                  pcVar9[3] = '\0';
                  pcVar5 = pcVar5 + 2;
                  FUN_00c508ff();
                  DAT_00f16398 = pcVar5;
                  if (extraout_EDX != local_14) {
                    iVar6 = FUN_00c61668(extraout_EDX);
                    psVar11 = extraout_EDX;
                    for (iVar6 = iVar6 + 1; iVar6 != 0; iVar6 = iVar6 + -1) {
                      *pcVar5 = (char)*psVar11;
                      psVar11 = (short *)((int)psVar11 + 1);
                      pcVar5 = pcVar5 + 1;
                    }
                    pcVar5[0] = '\0';
                    pcVar5[1] = '\0';
                    pcVar5[2] = '\0';
                    pcVar5[3] = '\0';
                  }
                  iVar6 = 1;
                  goto LAB_00c50cbe;
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    if (DAT_00f12724 != 1) {
      (*(code *)PTR_FUN_00fb4a99)();
    }
    if (DAT_00f12724 == 1) {
      pcVar9 = &DAT_00f15389;
      do {
        if (cVar4 == *pcVar9) {
          ppuVar10 = &PTR_DAT_00f16390;
          pcVar5 = &DAT_00f1639c;
          bVar3 = 0;
          pcVar9 = pcVar9 + 1;
          do {
            pcVar7 = *(char **)pcVar9;
            *ppuVar10 = pcVar5;
            ppuVar10 = ppuVar10 + 1;
            do {
              pcVar12 = pcVar5;
              cVar4 = *pcVar7;
              *pcVar12 = cVar4;
              pcVar5 = pcVar12 + 1;
              pcVar7 = pcVar7 + 1;
            } while (cVar4 != '\0');
            pcVar12[2] = '\0';
            pcVar9 = pcVar9 + 4;
            bVar3 = bVar3 + 1;
          } while (bVar3 < 3);
          iVar6 = 1;
          goto LAB_00c50cbe;
        }
        pcVar9 = *(char **)(pcVar9 + 0xd);
      } while (pcVar9 != (char *)0x0);
    }
  }
LAB_00c50a05:
  iVar6 = -5;
LAB_00c50cbe:
  if (local_8 != 0) {
    FUN_00c50c7c();
  }
  if (local_14 != (short *)0x0) {
    FUN_00c6163e(local_14,0,0x8000);
  }
  if (iVar6 != 1) {
    PTR_DAT_00f16390 = (undefined *)&DAT_00f16398;
    PTR_DAT_00f16394 = (undefined *)&DAT_00f16398;
  }
  return CONCAT44(param_2,&PTR_DAT_00f16390);
}

