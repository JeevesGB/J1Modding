// FUN_00c4eed1 at 00c4eed1

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __fastcall FUN_00c4eed1(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  char cVar2;
  undefined3 uVar3;
  char cVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int iVar13;
  char *unaff_EBX;
  int *piVar14;
  char *pcVar15;
  char *pcVar16;
  short *psVar17;
  char *pcVar18;
  undefined4 unaff_EDI;
  char *pcVar19;
  undefined1 uVar20;
  bool bVar21;
  undefined8 uVar22;
  undefined4 uVar23;
  char *pcVar24;
  undefined4 *puVar25;
  uint local_520;
  int local_51c [4];
  int local_50c;
  int local_508;
  undefined4 local_31c;
  undefined4 local_318;
  undefined4 local_314;
  undefined1 local_11c [4];
  int local_118;
  undefined4 local_114;
  char *local_110;
  undefined4 *local_10c;
  undefined1 *local_108;
  
  local_108 = (undefined1 *)0x0;
  local_110 = (char *)0x0;
  local_114 = 0;
  local_118 = 0;
  s_Config_Manager_Enum__00fb48a4[0x14] = '\0';
  s_Config_Manager_Enum__00fb48a4[0x15] = '\0';
  s_Config_Manager_Enum__00fb48a4[0x16] = '\0';
  s_Config_Manager_Enum__00fb48a4[0x17] = '\0';
  _DAT_00fb48bc = 0;
  uVar20 = DAT_00f1273a == 0;
  if (DAT_00f1273a == 1) {
    puVar5 = (undefined *)FUN_007babfe();
    if (PTR_DAT_00f12720 < puVar5) {
      piVar14 = (int *)(puVar5 + -(int)PTR_DAT_00f12720);
      unaff_EBX = PTR_DAT_00f12720;
    }
    else {
      piVar14 = (int *)(puVar5 + (-1 - (int)PTR_DAT_00f12720));
      unaff_EBX = (char *)piVar14;
    }
    uVar20 = piVar14 < (int *)0x1d4c0;
    if (piVar14 < (int *)0x1d4c1) {
      return CONCAT44(param_2,&DAT_00f12b62);
    }
  }
  PTR_DAT_00f12720 = (undefined *)FUN_007babfe();
  DAT_00f1273e = 1;
  DAT_00f1273a = 0;
  PTR_DAT_00f12728 = &DAT_00f15389;
  DAT_00f12738 = 0;
  DAT_00f12739 = 0;
  DAT_00f12746 = FUN_00c61656(0x8000);
  DAT_00f12756 = 0;
  ram0x00f14b84 = 0x6d756e45;
  DAT_00f14b88 = 0x5c;
  FUN_00c50151();
  if ((bool)uVar20) {
    iVar6 = FUN_00c4ee70(0x80000002,s_System_CurrentControlSet_Service_00fb49bb,&DAT_00f12752);
    if (iVar6 == 0) {
      FUN_00c50856();
      DAT_00f1436c = 4;
      iVar6 = FUN_00c61620(DAT_00f12752,s_Count_00fb49e8,0,&DAT_00f14370,
                           s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380,&DAT_00f1436c);
      if (iVar6 == 0) {
        DAT_00f1275e._0_1_ = s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380[0];
        DAT_00f1275e._1_1_ = s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380[1];
        DAT_00f1275e._2_1_ = s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380[2];
        DAT_00f1275e._3_1_ = s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380[3];
      }
      else {
        DAT_00f1275e = 10;
      }
      DAT_00fb49ee = '0';
      pcVar18 = &DAT_00f12b62;
LAB_00c4f024:
      if (DAT_00f1275e != 0) {
        DAT_00f1436c = 0x400;
        iVar6 = FUN_00c61620(DAT_00f12752,&DAT_00fb49ee,0,&DAT_00f14370,
                             s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380,&DAT_00f1436c);
        pcVar19 = pcVar18;
        if (iVar6 == 0) {
          iVar6 = FUN_00c61668(s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380);
          pcVar15 = s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380;
          pcVar16 = s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14f89;
          for (iVar6 = iVar6 + 1; iVar6 != 0; iVar6 = iVar6 + -1) {
            *pcVar16 = *pcVar15;
            pcVar15 = pcVar15 + 1;
            pcVar16 = pcVar16 + 1;
          }
          FUN_00c615de(s_System_CurrentControlSet_Enum_SC_00f14784,&DAT_00fb49f0,
                       s_System_CurrentControlSet_Enum__00fb4c91,
                       s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380);
          iVar6 = FUN_00c4ee70(0x80000002,s_System_CurrentControlSet_Enum_SC_00f14784,&DAT_00f14374)
          ;
          if (iVar6 != 0) goto LAB_00c4f5c8;
          DAT_00f1436c = 0x400;
          FUN_00c50856();
          FUN_00c61620(DAT_00f14374,s_Service_00fb4a04,0,&DAT_00f16389,&DAT_00f14b89,&DAT_00f1436c);
          if (((DAT_00f1436c == 6) && (iVar6 = FUN_00c4ee92(), iVar6 == 0x4f524443)) &&
             (iVar6 = FUN_00c4ee92(), iVar6 == 0x4d4f5244)) {
            for (iVar6 = 0x19; iVar6 != 0; iVar6 = iVar6 + -1) {
              pcVar19[0] = '\0';
              pcVar19[1] = '\0';
              pcVar19 = pcVar19 + 2;
            }
            FUN_00c4eeaf();
            *(char **)(pcVar18 + 2) = pcVar19;
            DAT_00f1436c = 0x400;
            FUN_00c61620(DAT_00f14374,s_HardwareID_00fb4c23,0,&DAT_00f16389,pcVar19,&DAT_00f1436c);
            iVar6 = FUN_00c4ee92();
            local_114 = 1;
            if ((iVar6 != 0x2f454449) && (iVar6 != 0x5c454449)) {
              if ((iVar6 == 0x53425355) && (iVar7 = FUN_00c4ee92(), iVar7 == 0x524f5453)) {
                local_114 = 2;
              }
              else {
                local_114 = 8;
                if ((iVar6 != 0x49534353) && (local_114 = 4, iVar6 != 0x32504253)) {
                  local_114 = 0xffffffff;
                }
              }
            }
            iVar7 = 5;
            if (((iVar6 != 0x32504253) && (iVar7 = 10, iVar6 != 0x49534353)) &&
               (iVar7 = 0xd, iVar6 != 0x53425355)) {
              iVar7 = 9;
            }
            pcVar15 = pcVar19 + iVar7;
            pcVar24 = pcVar15;
            iVar6 = FUN_00c61668(pcVar15,pcVar15);
            pcVar16 = pcVar19;
            for (; iVar6 != 0; iVar6 = iVar6 + -1) {
              *pcVar16 = *pcVar15;
              pcVar15 = pcVar15 + 1;
              pcVar16 = pcVar16 + 1;
            }
            pcVar16[0] = '\0';
            pcVar16[1] = '\0';
            pcVar16[2] = '\0';
            pcVar16[3] = '\0';
            iVar6 = FUN_00c4ee92();
            bVar21 = iVar6 == 0x49534353;
            if (bVar21) {
              DAT_00f12738 = 1;
            }
            *pcVar18 = bVar21;
            if (!bVar21) {
              DAT_00f12739 = 1;
            }
            iVar6 = FUN_00c61668(pcVar19,pcVar24);
            iVar6 = iVar6 + 1;
            pcVar19 = pcVar19 + iVar6;
            pcVar15 = pcVar19;
            for (; iVar6 != 0; iVar6 = iVar6 + -1) {
              pcVar15[0] = '\0';
              pcVar15[1] = '\0';
              pcVar15[2] = '\0';
              pcVar15[3] = '\0';
              pcVar15 = pcVar15 + 4;
            }
            uVar8 = FUN_00c4eeaf();
            FUN_00c4ee92(uVar8);
            local_118 = 0;
            FUN_00c4ee70(0x80000002,s_System_MountedDevices_00fb4c3d,&DAT_00f1275a);
            s__DosDevices____00fb49f5[0xc] = 'C';
            pcVar18[1] = -1;
LAB_00c4f298:
            DAT_00f1436c = 0x400;
            FUN_00c50856();
            iVar6 = FUN_00c61620(DAT_00f1275a,s__DosDevices____00fb49f5,0,&DAT_00f16389,
                                 &DAT_00f14b89,&DAT_00f1436c);
            unaff_EBX = &DAT_00f14b89;
            if ((iVar6 == 0) && (DAT_00f14b89 == '\\')) {
              uVar11 = DAT_00f1436c >> 1;
              pcVar15 = &DAT_00f14b89;
              uVar12 = uVar11;
              do {
                *pcVar15 = (char)*(int *)unaff_EBX;
                unaff_EBX = (char *)((int)unaff_EBX + 2);
                pcVar15 = pcVar15 + 1;
                uVar12 = uVar12 - 1;
              } while (uVar12 != 0);
              unaff_EBX = &DAT_00f14b89;
              pcVar15[0] = '\0';
              pcVar15[1] = '\0';
              pcVar15[2] = '\0';
              pcVar15[3] = '\0';
              do {
                if ((char)*(int *)unaff_EBX == '#') {
                  uVar22 = FUN_00c4ee92();
                  iVar13 = (int)((ulonglong)uVar22 >> 0x20);
                  iVar7 = (int)uVar22;
                  iVar6 = extraout_ECX;
                  if ((iVar7 != 0x4544495c) && (iVar7 != 0x4544492f)) {
                    if (iVar7 == 0x524f5453) {
                      uVar22 = FUN_00c4ee92();
                      iVar6 = (int)uVar22;
                      if (iVar6 == 0x53425355) {
                        iVar13 = (int)((ulonglong)uVar22 >> 0x20) + 1;
                        goto LAB_00c4f35f;
                      }
                    }
                    iVar13 = 6;
                    if ((iVar7 != 0x49534353) && (iVar13 = 1, iVar7 != 0x32504253)) {
                      iVar13 = 6;
                    }
                  }
LAB_00c4f35f:
                  pcVar16 = (char *)((int)unaff_EBX + iVar13);
                  pcVar15 = pcVar16;
                  goto LAB_00c4f363;
                }
                unaff_EBX = (char *)((int)unaff_EBX + 1);
                uVar11 = uVar11 - 1;
              } while (uVar11 != 0);
            }
            goto LAB_00c4f3a4;
          }
          goto LAB_00c4f5a6;
        }
        goto LAB_00c4f5c8;
      }
      FUN_00c61614(DAT_00f12752);
      DAT_00f1273a = 1;
      local_110 = pcVar18;
      FUN_007babfe();
      puVar9 = &DAT_00f12b62;
      PTR_DAT_00f12720 = unaff_EBX;
      goto LAB_00c4f710;
    }
  }
  else {
    iVar6 = FUN_00c4ee70(0x80000006,s_Config_Manager_Enum__00fb48a4,&DAT_00f12752);
    if (iVar6 == 0) {
      DAT_00f12756 = 0;
      pcVar18 = &DAT_00f12b62;
      while( true ) {
        _DAT_00f14364 = 0x400;
        _DAT_00f14368 = 0x400;
        iVar6 = FUN_00c61626(DAT_00f12752,DAT_00f12756,s_System_CurrentControlSet_Enum_SC_00f14784,
                             &DAT_00f14368,0,s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380 + 4,
                             &DAT_00f14364,&DAT_00f14378);
        if (iVar6 == 0x103) break;
        if (iVar6 != 0) {
          uVar22 = FUN_00c50136();
          return uVar22;
        }
        iVar6 = FUN_00c4ee70(DAT_00f12752,s_System_CurrentControlSet_Enum_SC_00f14784,&DAT_00f14374)
        ;
        pcVar19 = pcVar18;
        if (iVar6 == 0) {
          DAT_00f1436c = 4;
          FUN_00c61620(DAT_00f14374,s_Parent_00fb490d,0,&DAT_00f14370,
                       s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380,&DAT_00f1436c);
          DAT_00f1436c = 0x400;
          FUN_00c50856();
          iVar6 = FUN_00c61620(DAT_00f14374,s_HardwareKey_00fb48c1,0,&DAT_00f14370,&DAT_00f14b89,
                               &DAT_00f1436c);
          if (((iVar6 == 0) && (iVar6 = FUN_00c4ee92(), iVar6 == 0x49534353)) &&
             (iVar6 = FUN_00c4ee70(0x80000002,0xf14b84,&DAT_00f1275a), iVar6 == 0)) {
            _DAT_00f14b89 = 0;
            DAT_00f1436c = 0x400;
            FUN_00c50856();
            iVar6 = FUN_00c61620(DAT_00f1275a,s_Class_00fb48cd,0,&DAT_00f16389,&DAT_00f14b89,
                                 &DAT_00f1436c);
            if (((iVar6 == 0) && (DAT_00f1436c == 6)) &&
               ((iVar6 = FUN_00c4ee92(), iVar6 == 0x4f524443 &&
                (iVar6 = FUN_00c4ee92(), iVar6 == 0x4d4f5244)))) {
              _DAT_00f14b89 = 0;
              DAT_00f1436c = 0x400;
              FUN_00c50856();
              FUN_00c61620(DAT_00f1275a,s_DeviceType_00fb48f7,0,&DAT_00f16389,&DAT_00f14b89,
                           &DAT_00f1436c);
              if (DAT_00f14b89 == '\x05') {
                DAT_00f1436c = 4;
                DAT_00f1274a = 0x473c334b;
                FUN_00c61620(DAT_00f1275a,s_IDEMaster_00fb4955,0,&DAT_00f16389,&DAT_00f1274a,
                             &DAT_00f1436c);
                DAT_00f1436c = 0x400;
                uVar22 = FUN_00c61620(DAT_00f1275a,s_CurrentDriveLetterAssignment_00fb48da,0,
                                      &DAT_00f16389,pcVar18,&DAT_00f1436c);
                uVar8 = (undefined4)((ulonglong)uVar22 >> 0x20);
                if ((int)uVar22 == 0) {
                  pcVar18[1] = -1;
                  puVar5 = PTR_DAT_00f12728;
                  DAT_00f12724 = 1;
                  pcVar19 = pcVar18 + 0x2c;
                  *PTR_DAT_00f12728 = *pcVar18;
                  local_10c = (undefined4 *)(puVar5 + 1);
                  puVar25 = (undefined4 *)(puVar5 + 0x11);
                  *local_10c = puVar25;
                  *(undefined4 *)(puVar5 + 0xd) = 0;
                  pcVar15 = s_Manufacturer_00fb4b1d;
                  uVar10 = 0;
                  uVar23 = extraout_ECX_01;
                  do {
                    *local_10c = puVar25;
                    DAT_00f1436c = 0x400;
                    iVar6 = FUN_00c61620(DAT_00f1275a,pcVar15,0,&DAT_00f16389,pcVar19,&DAT_00f1436c,
                                         pcVar15,pcVar18,uVar10,uVar23,uVar8);
                    if (iVar6 == 0) {
                      iVar6 = 0;
                      do {
                        cVar4 = pcVar19[iVar6];
                        *(char *)(iVar6 + (int)puVar25) = cVar4;
                        iVar6 = iVar6 + 1;
                      } while (cVar4 != '\0');
                      puVar25 = (undefined4 *)((int)puVar25 + iVar6);
                    }
                    else {
                      *(undefined1 *)puVar25 = 0;
                      puVar25 = (undefined4 *)((int)puVar25 + 1);
                    }
                    local_10c = local_10c + 1;
                    *local_10c = puVar25;
                    for (; *pcVar15 != '\0'; pcVar15 = pcVar15 + 1) {
                    }
                    pcVar15 = pcVar15 + 1;
                  } while (*pcVar15 != '\0');
                  *local_10c = puVar25;
                  *puVar25 = 0;
                  puVar25[1] = 0;
                  puVar25[2] = 0;
                  puVar25[3] = 0;
                  puVar25[4] = 0;
                  PTR_DAT_00f12728 = (undefined *)puVar25;
                  *(char **)(pcVar18 + 2) = pcVar19;
                  DAT_00f1436c = 0x400;
                  FUN_00c61620(DAT_00f1275a,s_DeviceDesc_00fb4902,0,&DAT_00f16389,pcVar19,
                               &DAT_00f1436c);
                  iVar6 = FUN_00c4ee92();
                  local_118 = 0;
                  if ((iVar6 == 0x454e4547) && (iVar6 = FUN_00c4ee92(), iVar6 == 0x43495245)) {
                    local_118 = 1;
                  }
                  pcVar19 = pcVar19 + DAT_00f1436c;
                  FUN_00c4eeaf();
                  pcVar18[1] = -2;
                }
                else {
                  pcVar18[0] = '\0';
                  pcVar18[1] = '\0';
                  pcVar18[2] = '\0';
                  pcVar18[3] = '\0';
                }
              }
            }
            FUN_00c61614(DAT_00f1275a);
          }
          FUN_00c61614(DAT_00f14374);
          if (pcVar18[1] == -2) {
            FUN_00c615de(s_Config_Manager_Enum__00fb48a4 + 0x14,&DAT_00fb494c,
                         s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380._0_4_);
            iVar6 = FUN_00c4ee70(0x80000006,s_Config_Manager_Enum__00fb48a4,&DAT_00f1275a);
            if (iVar6 == 0) {
              DAT_00f1436c = 0x400;
              FUN_00c50856();
              iVar6 = FUN_00c61620(DAT_00f1275a,s_HardwareKey_00fb48c1,0,&DAT_00f14370,&DAT_00f14b89
                                   ,&DAT_00f1436c);
              if (iVar6 == 0) {
                FUN_00c50124();
                iVar6 = FUN_00c4ee70(0x80000002,0xf14b84,&DAT_00f1275a);
                if (iVar6 == 0) {
                  DAT_00f1436c = 0x400;
                  FUN_00c50856();
                  FUN_00c61620(DAT_00f1275a,s_Class_00fb48cd,0,&DAT_00f16389,&DAT_00f14b89,
                               &DAT_00f1436c);
                  DAT_00f1274e = (undefined *)FUN_00c4ee92();
                  DAT_00f1436c = 0x400;
                  FUN_00c61620(DAT_00f1275a,s_Driver_00fb48d3,0,&DAT_00f16389,
                               s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380 + 4,&DAT_00f1436c);
                  FUN_00c50124();
                  FUN_00c615de(&DAT_00f14b89,s_System_CurrentControlSet_Service_00fb4921,
                               s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380 + 4);
                  iVar6 = FUN_00c4ee70(0x80000002,&DAT_00f14b89,&DAT_00f1275a);
                  if (iVar6 == 0) {
                    DAT_00f1436c = 0x400;
                    *(char **)(pcVar18 + 6) = pcVar19;
                    FUN_00c61620(DAT_00f1275a,s_ProviderName_00fb4914,0,&DAT_00f16389,pcVar19,
                                 &DAT_00f1436c);
                    pcVar15 = pcVar19 + DAT_00f1436c;
                    FUN_00c4eeaf();
                    DAT_00f1436c = 0x400;
                    *(char **)(pcVar18 + 10) = pcVar15;
                    FUN_00c61620(DAT_00f1275a,s_PortDriver_00fb495f,0,&DAT_00f16389,pcVar15,
                                 &DAT_00f1436c,pcVar19);
                    FUN_00c50124();
                    pcVar19 = pcVar15 + DAT_00f1436c;
                    if (DAT_00f1436c == 0x400) {
                      pcVar19 = pcVar19 + -0x3ff;
                    }
                    FUN_00c4eeaf();
                    iVar6 = FUN_00c4ee92();
                    if ((iVar6 == 0x454e4547) && (iVar6 = FUN_00c4ee92(), iVar6 == 0x43495245)) {
                      cVar4 = '\x02';
                    }
                    else if (DAT_00f1274a == 0x473c334b) {
                      cVar4 = '\x01';
                    }
                    else if (DAT_00f1274e == PTR_DAT_00fb4951) {
                      cVar4 = '\0';
                    }
                    else {
                      cVar4 = '\x03';
                    }
                    pcVar18[1] = cVar4;
                    *(char **)(pcVar18 + 0xe) = pcVar19;
                  }
                }
              }
            }
          }
        }
        DAT_00f12756 = DAT_00f12756 + 1;
        pcVar18 = pcVar19;
      }
      FUN_00c61614(DAT_00f12752);
      puVar9 = &DAT_00f12b62;
      local_110 = pcVar18;
      goto LAB_00c4f710;
    }
  }
  puVar9 = (undefined1 *)0xffffffff;
LAB_00c4f710:
  if (puVar9 == &DAT_00f12b62) {
    for (local_108 = &DAT_00f12b62;
        (pcVar18 = *(char **)(local_108 + 0xe), pcVar18 != (char *)0x0 && (*pcVar18 != '\0'));
        local_108 = *(undefined1 **)(local_108 + 0xe)) {
    }
    puVar9 = local_108;
    if (pcVar18 != (char *)0x0) {
      puVar9 = *(undefined1 **)(local_108 + 0xe);
    }
    pcVar19 = puVar9 + 3;
    FUN_00c4eeaf();
    for (pcVar18 = &DAT_00f12b62; bVar21 = false, *pcVar18 != '\0';
        pcVar18 = *(char **)(pcVar18 + 0xe)) {
      pcVar18[0x12] = -1;
      pcVar18[0x13] = -1;
      pcVar18[0x14] = -1;
      pcVar18[0x15] = -1;
      FUN_00c50151();
      if (((bVar21) && (*pcVar18 != -1)) && (iVar6 = FUN_00c4faee(), iVar6 != -1)) {
        iVar7 = iVar6;
        uVar8 = FUN_00c61632(iVar6,0x41018,0,0,s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380 + 8,0x3fc
                             ,s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380 + 4,0);
        FUN_00c6162c(iVar6,uVar8);
        if (iVar7 == 1) {
          s_Hardware_DeviceMap_Scsi_Scsi_Por_00fb496a[0x24] = '\\';
          *(undefined4 *)(pcVar18 + 0x12) = s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380._12_4_;
          FUN_00c615de(s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380 + 4,
                       s_Hardware_DeviceMap_Scsi_Scsi_Por_00fb496a,pcVar18[0x12],pcVar18[0x13],
                       pcVar18[0x14],pcVar18[0x15]);
          iVar6 = FUN_00c4ee70(0x80000002,s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380 + 4,
                               &DAT_00f12752);
          if (iVar6 == 0) {
            if (*(int *)(pcVar18 + 0x16) == 0) {
              pcVar18[0x16] = '\0';
              pcVar18[0x17] = '\0';
              pcVar18[0x18] = '\0';
              pcVar18[0x19] = '\0';
              FUN_00c501f8(s_DeviceName_00fb4a0c,0x16);
              FUN_00c501f8(s_Identifier_00fb4a1e,0x1a);
            }
            s_Hardware_DeviceMap_Scsi_Scsi_Por_00fb496a[0x24] = '\0';
            FUN_00c61614(DAT_00f12752);
            FUN_00c615de(s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380 + 4,
                         s_Hardware_DeviceMap_Scsi_Scsi_Por_00fb496a,pcVar18[0x12]);
            iVar6 = FUN_00c4ee70(0x80000002,s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380 + 4,
                                 &DAT_00f12752);
            if (iVar6 == 0) {
              iVar6 = FUN_00c501f8(s_Driver_00fb4a17,0xffffffff);
              if (iVar6 == 0) {
                FUN_00c61614(DAT_00f12752);
                FUN_00c615de(s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380 + 4,
                             s_System_CurrentControlSet_Service_00fb4a33,&DAT_00f14b89);
                iVar6 = FUN_00c4ee70(0x80000002,s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380 + 4,
                                     &DAT_00f12752);
                if (iVar6 != 0) goto LAB_00c4f8cb;
                FUN_00c501f8(s_ImagePath_00fb4a29,10);
              }
              FUN_00c61614(DAT_00f12752);
            }
          }
        }
      }
LAB_00c4f8cb:
      if ((pcVar18[1] == '\x01') && (*(int *)(pcVar18 + 10) != 0)) {
        for (pcVar15 = *(char **)(pcVar18 + 10); *pcVar15 != '\0'; pcVar15 = pcVar15 + 1) {
        }
        do {
          if ((*pcVar15 == '\\') || (*pcVar15 == '/')) break;
          pcVar15 = pcVar15 + -1;
        } while (*(char **)(pcVar18 + 10) <= pcVar15);
        pcVar16 = s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380 + 4;
        while( true ) {
          pcVar15 = pcVar15 + 1;
          cVar4 = *pcVar15;
          if ((cVar4 == '\0') || (cVar4 == '.')) break;
          *pcVar16 = cVar4;
          pcVar16 = pcVar16 + 1;
        }
        pcVar16[0] = '\0';
        pcVar16[1] = '\0';
        pcVar16[2] = '\0';
        pcVar16[3] = '\0';
        pcVar16 = pcVar16 + 4;
        FUN_00c615de(pcVar16,s_System_CurrentControlSet_Service_00fb4bcb,
                     s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380 + 4,pcVar16);
        iVar6 = FUN_00c4ee70(0x80000002,pcVar16,&DAT_00f12752);
        if (iVar6 == 0) {
          DAT_00f1436c = 4;
          iVar6 = FUN_00c61620(DAT_00f12752,s_Count_00fb49e8,0,&DAT_00f14370,
                               s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380,&DAT_00f1436c,pcVar16);
          uVar8 = s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380._0_4_;
          if (iVar6 == 0) {
            local_520 = 0;
            do {
              FUN_00c615de(s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380 + 4,&DAT_00fb4c1f,local_520);
              DAT_00f1436c = 0x400;
              iVar6 = FUN_00c61620(DAT_00f12752,s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380 + 4,0,
                                   &DAT_00f14370,s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380,
                                   &DAT_00f1436c);
              if (iVar6 == 0) {
                FUN_00c615de(s_System_CurrentControlSet_Enum_SC_00f14784,s__s__s_00fb4c13,
                             s_System_CurrentControlSet_Enum_00fb4bf5,
                             s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380);
                iVar6 = FUN_00c4ee70(0x80000002,s_System_CurrentControlSet_Enum_SC_00f14784,
                                     &DAT_00f1272c);
                if (iVar6 == 0) {
                  DAT_00f1436c = 0x400;
                  puVar25 = &DAT_00f1436c;
                  uVar10 = FUN_00c61620(DAT_00f1272c,s_DeviceDesc_00fb4902,0,&DAT_00f14370,
                                        s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380);
                  FUN_00c61614(DAT_00f1272c,uVar10);
                  if (puVar25 == (undefined4 *)0x0) {
                    for (pcVar15 = s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380; *pcVar15 != '\0';
                        pcVar15 = pcVar15 + 1) {
                      iVar6 = FUN_00c4ee92();
                      if (((((((iVar6 == 0x41544153) || (iVar6 == 0x44494152)) ||
                             (iVar6 == 0x20454449)) ||
                            ((iVar6 == 0x45444920 || (iVar6 == 0x4544492f)))) ||
                           ((iVar6 == 0x4544495c || ((iVar6 == 0x20415441 || (iVar6 == 0x41544120)))
                            ))) || (iVar6 == 0x4154412f)) || (iVar6 == 0x4154415c)) {
                        pcVar18[1] = '\0';
                        pcVar18[0x1e] = '\x10';
                        pcVar18[0x1f] = '\0';
                        pcVar18[0x20] = '\0';
                        pcVar18[0x21] = '\0';
                        break;
                      }
                    }
                  }
                }
              }
              local_520 = local_520 + 1;
            } while (local_520 < (uint)uVar8);
          }
          FUN_00c61614(DAT_00f12752);
        }
      }
      if (*(int *)(pcVar18 + 0xe) == 0) break;
    }
    DAT_00f1273a = 1;
    local_110 = pcVar19;
    if (pcVar19 != (char *)0x0) {
      *(undefined4 *)(local_108 + 0xe) = 0;
      for (iVar6 = 0x1800 - (int)(puVar9 + -0xf12b5f); iVar6 != 0; iVar6 = iVar6 + -1) {
        *pcVar19 = '\0';
        pcVar19 = pcVar19 + 1;
      }
    }
  }
  uVar8 = DAT_00f12746;
  FUN_00c61656();
  return CONCAT44(unaff_EDI,uVar8);
  while( true ) {
    pcVar15 = pcVar15 + 1;
    iVar6 = iVar6 + -1;
    if (iVar6 == 0) break;
LAB_00c4f363:
    if (*pcVar15 == '#') break;
  }
  *(undefined4 *)(pcVar18 + 0x1e) = local_114;
  *pcVar15 = '\0';
  unaff_EBX = *(char **)(pcVar18 + 2);
  while( true ) {
    cVar4 = (char)*(int *)unaff_EBX;
    cVar2 = *pcVar16;
    if ((cVar4 == '\0') || (cVar2 == '\0')) break;
    if (cVar4 != cVar2) goto LAB_00c4f3a4;
    unaff_EBX = (char *)((int)unaff_EBX + 1);
    pcVar16 = pcVar16 + 1;
  }
  if (CONCAT11(cVar2,cVar4) == 0) {
    *(ushort *)pcVar18 = CONCAT11(*pcVar18,s__DosDevices____00fb49f5[0xc]);
    goto LAB_00c4f592;
  }
LAB_00c4f3a4:
  s__DosDevices____00fb49f5[0xc] = s__DosDevices____00fb49f5[0xc] + '\x01';
  if (0x5a < (byte)s__DosDevices____00fb49f5[0xc]) goto code_r0x00c4f3b7;
  goto LAB_00c4f298;
code_r0x00c4f3b7:
  if (pcVar18[1] == -1) {
    iVar6 = FUN_00c4ee92();
    if (((iVar6 == 0x53425355) && (iVar6 = FUN_00c4ee92(), iVar6 == 0x524f5453)) ||
       (iVar6 == 0x32504253)) {
      uVar3 = 0;
    }
    else {
      for (unaff_EBX = s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14f89; iVar6 = *(int *)unaff_EBX,
          iVar6 != 0; unaff_EBX = (char *)((int)unaff_EBX + 1)) {
        if (((iVar6 == 0x442f4443) && (*(int *)((int)unaff_EBX + 4) == 0x522d4456)) &&
           ((short)*(int *)((int)unaff_EBX + 8) == 0x4d4f)) {
          uVar3 = 2;
          goto LAB_00c4f446;
        }
        if ((iVar6 == 0x68636574) && (*(int *)((int)unaff_EBX + 0x10) == 0x68636574)) {
          uVar3 = 2;
          goto LAB_00c4f446;
        }
        if ((iVar6 == 0x2d467646) && (*(int *)((int)unaff_EBX + 3) == 0x636e492d)) {
          uVar3 = 2;
          goto LAB_00c4f446;
        }
      }
      uVar3 = 1;
    }
LAB_00c4f446:
    *(short *)pcVar18 = (short)CONCAT31(uVar3,pcVar18[1]);
    pcVar15 = s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14f89;
    iVar6 = FUN_00c61668(s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14f89);
    do {
      if ((*pcVar15 == '\\') || (*pcVar15 == '/')) {
        *pcVar15 = '#';
      }
      pcVar15 = pcVar15 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    s__DosDevices____00fb49f5[0xc] = 'C';
    uVar8 = 0;
    do {
      DAT_00f1436c = 0x400;
      FUN_00c50856(uVar8);
      iVar6 = FUN_00c61620(DAT_00f1275a,s__DosDevices____00fb49f5,0,&DAT_00f16389,&DAT_00f14b89,
                           &DAT_00f1436c);
      if (iVar6 == 0) {
        psVar17 = (short *)&DAT_00f14b89;
        puVar9 = &DAT_00f14b89;
        do {
          sVar1 = *psVar17;
          *puVar9 = (char)sVar1;
          psVar17 = psVar17 + 1;
          puVar9 = puVar9 + 1;
        } while (sVar1 != 0);
        iVar6 = FUN_00c61668(s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14f89);
        (&DAT_00f14b8d)[iVar6] = 0;
        iVar6 = FUN_00c6165c(s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14f89,&DAT_00f14b8d);
        uVar8 = extraout_ECX_00;
        if (iVar6 == 0) {
          *pcVar18 = s__DosDevices____00fb49f5[0xc];
          bVar21 = false;
          if ((*(int *)(pcVar18 + 0x16) == 0) && (FUN_00c50151(), bVar21)) {
            DAT_00f1436c = 0x400;
            FUN_00c50856();
            _DAT_00f14b89 = (uint)CONCAT11(0x3a,*pcVar18);
            iVar6 = FUN_00c61650(&DAT_00f14b89,&DAT_00f14b89,&DAT_00f1436c);
            if (iVar6 != 0) {
              pcVar15 = &DAT_00f14b89;
              for (iVar6 = FUN_00c61668();
                  ((iVar6 != 0 && ((&DAT_00f14b89)[iVar6] != '\\')) &&
                  ((&DAT_00f14b89)[iVar6] != '/')); iVar6 = iVar6 + -1) {
              }
              iVar6 = FUN_00c4eeaf();
              *(char **)(pcVar18 + 0x16) = pcVar19 + 1;
              iVar7 = FUN_00c61668(&DAT_00f14b8a + iVar6,pcVar18);
              pcVar18 = pcVar15;
              pcVar15 = &DAT_00f14b8a + iVar6;
              pcVar19 = pcVar19 + 1;
              for (iVar7 = iVar7 + 1; iVar7 != 0; iVar7 = iVar7 + -1) {
                *pcVar19 = *pcVar15;
                pcVar15 = pcVar15 + 1;
                pcVar19 = pcVar19 + 1;
              }
            }
          }
          break;
        }
      }
      s__DosDevices____00fb49f5[0xc] = s__DosDevices____00fb49f5[0xc] + '\x01';
    } while ((byte)s__DosDevices____00fb49f5[0xc] < 0x5b);
  }
LAB_00c4f592:
  FUN_00c61614(DAT_00f1275a);
  pcVar19 = pcVar19 + 1;
  FUN_00c4eeaf();
  *(char **)(pcVar18 + 0xe) = pcVar19;
LAB_00c4f5a6:
  local_114 = 0;
  FUN_00c61614(DAT_00f14374);
  if (local_118 == 1) {
    pcVar18[1] = '\x02';
  }
LAB_00c4f5c8:
  DAT_00fb49ee = DAT_00fb49ee + '\x01';
  DAT_00f1275e = DAT_00f1275e + -1;
  if ((*pcVar18 != -1) && (iVar6 = FUN_00c4faee(), iVar6 != -1)) {
    unaff_EBX = (char *)local_51c;
    local_31c = 0;
    local_318 = 0;
    local_314 = 0;
    FUN_00c61632(iVar6,0x2d1400,&local_31c,0xc,unaff_EBX,0x200,local_11c,0,iVar6);
    FUN_00c6162c(iVar6);
    *(char **)(pcVar18 + 0x22) = pcVar19;
    if (*(int *)((int)unaff_EBX + 0xc) == 0) {
      pcVar19[0] = '\0';
      pcVar19[1] = '\0';
      pcVar19 = pcVar19 + 2;
    }
    else {
      unaff_EBX = (char *)((int)local_51c + local_51c[3]);
      FUN_00c4f6d1();
    }
    *(char **)(pcVar18 + 0x26) = pcVar19;
    if (*(int *)((int)unaff_EBX + 0x10) == 0) {
      pcVar19[0] = '\0';
      pcVar19[1] = '\0';
      pcVar19 = pcVar19 + 2;
    }
    else {
      unaff_EBX = (char *)((int)local_51c + local_50c);
      FUN_00c4f6d1();
    }
    *(char **)(pcVar18 + 0x2a) = pcVar19;
    if (*(int *)((int)unaff_EBX + 0x10) == 0) {
      pcVar19[0] = '\0';
      pcVar19[1] = '\0';
      pcVar19 = pcVar19 + 2;
    }
    else {
      unaff_EBX = (char *)((int)local_51c + local_508);
      FUN_00c4f6d1();
    }
  }
  FUN_00c4eeaf();
  *(char **)(pcVar18 + 0xe) = pcVar19;
  pcVar18 = pcVar19;
  goto LAB_00c4f024;
}

