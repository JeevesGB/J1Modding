// FUN_00c50136 at 00c50136

undefined8 FUN_00c50136(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  int unaff_EBP;
  char *pcVar6;
  undefined4 unaff_ESI;
  char *pcVar7;
  undefined1 *puVar8;
  bool bVar9;
  undefined4 unaff_retaddr;
  undefined4 *puVar10;
  int iVar11;
  
  FUN_00c61614(DAT_00f12752);
  *(undefined4 *)(unaff_EBP + -0x10c) = unaff_ESI;
  pcVar6 = &DAT_00f12b62;
  pcVar7 = pcVar6;
  while( true ) {
    *(char **)(unaff_EBP + -0x104) = pcVar7;
    pcVar4 = *(char **)(pcVar7 + 0xe);
    if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) break;
    pcVar7 = *(char **)(pcVar7 + 0xe);
  }
  if (pcVar4 != (char *)0x0) {
    pcVar7 = *(char **)(pcVar7 + 0xe);
  }
  FUN_00c4eeaf();
  for (; bVar9 = false, *pcVar6 != '\0'; pcVar6 = *(char **)(pcVar6 + 0xe)) {
    pcVar6[0x12] = -1;
    pcVar6[0x13] = -1;
    pcVar6[0x14] = -1;
    pcVar6[0x15] = -1;
    FUN_00c50151();
    if (((bVar9) && (*pcVar6 != -1)) && (iVar2 = FUN_00c4faee(), iVar2 != -1)) {
      iVar11 = iVar2;
      uVar3 = FUN_00c61632(iVar2,0x41018,0,0,s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380 + 8,0x3fc,
                           s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380 + 4,0);
      FUN_00c6162c(iVar2,uVar3);
      if (iVar11 == 1) {
        s_Hardware_DeviceMap_Scsi_Scsi_Por_00fb496a[0x24] = '\\';
        *(undefined4 *)(pcVar6 + 0x12) = s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380._12_4_;
        FUN_00c615de(s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380 + 4,
                     s_Hardware_DeviceMap_Scsi_Scsi_Por_00fb496a,pcVar6[0x12],pcVar6[0x13],
                     pcVar6[0x14],pcVar6[0x15]);
        iVar2 = FUN_00c4ee70(0x80000002,s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380 + 4,
                             &DAT_00f12752);
        if (iVar2 == 0) {
          if (*(int *)(pcVar6 + 0x16) == 0) {
            pcVar6[0x16] = '\0';
            pcVar6[0x17] = '\0';
            pcVar6[0x18] = '\0';
            pcVar6[0x19] = '\0';
            FUN_00c501f8(s_DeviceName_00fb4a0c,0x16);
            FUN_00c501f8(s_Identifier_00fb4a1e,0x1a);
          }
          s_Hardware_DeviceMap_Scsi_Scsi_Por_00fb496a[0x24] = '\0';
          FUN_00c61614(DAT_00f12752);
          FUN_00c615de(s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380 + 4,
                       s_Hardware_DeviceMap_Scsi_Scsi_Por_00fb496a,pcVar6[0x12]);
          iVar2 = FUN_00c4ee70(0x80000002,s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380 + 4,
                               &DAT_00f12752);
          if (iVar2 == 0) {
            iVar2 = FUN_00c501f8(s_Driver_00fb4a17,0xffffffff);
            if (iVar2 == 0) {
              FUN_00c61614(DAT_00f12752);
              FUN_00c615de(s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380 + 4,
                           s_System_CurrentControlSet_Service_00fb4a33,&DAT_00f14b89);
              iVar2 = FUN_00c4ee70(0x80000002,s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380 + 4,
                                   &DAT_00f12752);
              if (iVar2 != 0) goto LAB_00c4f8cb;
              FUN_00c501f8(s_ImagePath_00fb4a29,10);
            }
            FUN_00c61614(DAT_00f12752);
          }
        }
      }
    }
LAB_00c4f8cb:
    if ((pcVar6[1] == '\x01') && (*(int *)(pcVar6 + 10) != 0)) {
      for (pcVar4 = *(char **)(pcVar6 + 10); *pcVar4 != '\0'; pcVar4 = pcVar4 + 1) {
      }
      do {
        if ((*pcVar4 == '\\') || (*pcVar4 == '/')) break;
        pcVar4 = pcVar4 + -1;
      } while (*(char **)(pcVar6 + 10) <= pcVar4);
      pcVar5 = s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380 + 4;
      while( true ) {
        pcVar4 = pcVar4 + 1;
        cVar1 = *pcVar4;
        if ((cVar1 == '\0') || (cVar1 == '.')) break;
        *pcVar5 = cVar1;
        pcVar5 = pcVar5 + 1;
      }
      pcVar5[0] = '\0';
      pcVar5[1] = '\0';
      pcVar5[2] = '\0';
      pcVar5[3] = '\0';
      pcVar5 = pcVar5 + 4;
      FUN_00c615de(pcVar5,s_System_CurrentControlSet_Service_00fb4bcb,
                   s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380 + 4,pcVar5);
      iVar2 = FUN_00c4ee70(0x80000002,pcVar5,&DAT_00f12752);
      if (iVar2 == 0) {
        DAT_00f1436c = 4;
        iVar2 = FUN_00c61620(DAT_00f12752,s_Count_00fb49e8,0,&DAT_00f14370,
                             s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380,&DAT_00f1436c,pcVar5);
        uVar3 = s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380._0_4_;
        if (iVar2 == 0) {
          *(undefined4 *)(unaff_EBP + -0x51c) = 0;
          *(undefined4 *)(unaff_EBP + -0x520) = uVar3;
          do {
            FUN_00c615de(s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380 + 4,&DAT_00fb4c1f,
                         *(undefined4 *)(unaff_EBP + -0x51c));
            DAT_00f1436c = 0x400;
            iVar2 = FUN_00c61620(DAT_00f12752,s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380 + 4,0,
                                 &DAT_00f14370,s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380,
                                 &DAT_00f1436c);
            if (iVar2 == 0) {
              FUN_00c615de(s_System_CurrentControlSet_Enum_SC_00f14784,s__s__s_00fb4c13,
                           s_System_CurrentControlSet_Enum_00fb4bf5,
                           s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380);
              iVar2 = FUN_00c4ee70(0x80000002,s_System_CurrentControlSet_Enum_SC_00f14784,
                                   &DAT_00f1272c);
              if (iVar2 == 0) {
                DAT_00f1436c = 0x400;
                puVar10 = &DAT_00f1436c;
                uVar3 = FUN_00c61620(DAT_00f1272c,s_DeviceDesc_00fb4902,0,&DAT_00f14370,
                                     s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380);
                FUN_00c61614(DAT_00f1272c,uVar3);
                if (puVar10 == (undefined4 *)0x0) {
                  for (pcVar4 = s_SCSI_CdRom_Ven_Generic_Prod_DVD__00f14380; *pcVar4 != '\0';
                      pcVar4 = pcVar4 + 1) {
                    iVar2 = FUN_00c4ee92();
                    if ((((((iVar2 == 0x41544153) || (iVar2 == 0x44494152)) || (iVar2 == 0x20454449)
                          ) || ((iVar2 == 0x45444920 || (iVar2 == 0x4544492f)))) ||
                        ((iVar2 == 0x4544495c || ((iVar2 == 0x20415441 || (iVar2 == 0x41544120))))))
                       || ((iVar2 == 0x4154412f || (iVar2 == 0x4154415c)))) {
                      pcVar6[1] = '\0';
                      pcVar6[0x1e] = '\x10';
                      pcVar6[0x1f] = '\0';
                      pcVar6[0x20] = '\0';
                      pcVar6[0x21] = '\0';
                      break;
                    }
                  }
                }
              }
            }
            *(int *)(unaff_EBP + -0x51c) = *(int *)(unaff_EBP + -0x51c) + 1;
          } while (*(uint *)(unaff_EBP + -0x51c) < *(uint *)(unaff_EBP + -0x520));
        }
        FUN_00c61614(DAT_00f12752);
      }
    }
    if (*(int *)(pcVar6 + 0xe) == 0) break;
  }
  *(char **)(unaff_EBP + -0x10c) = pcVar7 + 3;
  DAT_00f1273a = 1;
  if (*(int *)(unaff_EBP + -0x10c) != 0) {
    *(undefined4 *)(*(int *)(unaff_EBP + -0x104) + 0xe) = 0;
    puVar8 = *(undefined1 **)(unaff_EBP + -0x10c);
    for (iVar2 = 0x1800 - (int)(*(undefined1 **)(unaff_EBP + -0x10c) + -0xf12b62); iVar2 != 0;
        iVar2 = iVar2 + -1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
  }
  uVar3 = DAT_00f12746;
  FUN_00c61656();
  return CONCAT44(unaff_retaddr,uVar3);
}

