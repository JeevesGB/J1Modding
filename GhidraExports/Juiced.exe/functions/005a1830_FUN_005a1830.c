// FUN_005a1830 at 005a1830

void FUN_005a1830(int param_1)

{
  int iVar1;
  int unaff_EBX;
  char *unaff_ESI;
  char *unaff_EDI;
  
  *unaff_ESI = '\0';
  iVar1 = _strncmp("AuthenticAMD",unaff_EDI,0xc);
  if (iVar1 == 0) {
    if (param_1 == 4) {
      builtin_strncpy(unaff_ESI,"AMD Am486",10);
    }
    else if (param_1 == 5) {
      switch(unaff_EBX) {
      case 0:
      case 1:
      case 2:
      case 3:
        builtin_strncpy(unaff_ESI,"AMD K5",7);
        break;
      case 6:
      case 7:
        builtin_strncpy(unaff_ESI,"AMD K6",7);
        break;
      case 8:
        builtin_strncpy(unaff_ESI,"AMD K6-2",9);
        break;
      case 9:
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0xf:
        builtin_strncpy(unaff_ESI,"AMD K6-3",9);
      }
    }
    else if (param_1 == 6) {
      builtin_strncpy(unaff_ESI,"AMD ATHLON",0xb);
    }
  }
  else {
    iVar1 = _strncmp("GenuineIntel",unaff_EDI,0xc);
    if (iVar1 == 0) {
      switch(param_1) {
      case 4:
        switch(unaff_EBX) {
        case 0:
        case 1:
          unaff_ESI[0] = 'I';
          unaff_ESI[1] = 'N';
          unaff_ESI[2] = 'T';
          unaff_ESI[3] = 'E';
          unaff_ESI[4] = 'L';
          unaff_ESI[5] = ' ';
          unaff_ESI[6] = '4';
          unaff_ESI[7] = '8';
          *(undefined **)(unaff_ESI + 8) = &DAT_00584436;
          break;
        case 2:
          unaff_ESI[0] = 'I';
          unaff_ESI[1] = 'N';
          unaff_ESI[2] = 'T';
          unaff_ESI[3] = 'E';
          unaff_ESI[4] = 'L';
          unaff_ESI[5] = ' ';
          unaff_ESI[6] = '4';
          unaff_ESI[7] = '8';
          *(undefined1 **)(unaff_ESI + 8) = &LAB_00585336;
          break;
        case 3:
          builtin_strncpy(unaff_ESI,"INTEL 486DX2",0xd);
          break;
        case 4:
          builtin_strncpy(unaff_ESI,"INTEL 486SL",0xc);
          break;
        case 5:
          builtin_strncpy(unaff_ESI,"INTEL 486SX2",0xd);
          break;
        case 7:
          builtin_strncpy(unaff_ESI,"INTEL 486DX2E",0xe);
          break;
        case 8:
          builtin_strncpy(unaff_ESI,"INTEL 486DX4",0xd);
        }
        break;
      case 5:
        if (0 < unaff_EBX) {
          if (unaff_EBX < 4) {
            builtin_strncpy(unaff_ESI,"INTEL Pentium",0xe);
          }
          else if (unaff_EBX == 4) {
            builtin_strncpy(unaff_ESI,"INTEL Pentium-MMX",0x12);
          }
        }
        break;
      case 6:
        switch(unaff_EBX) {
        case 1:
          builtin_strncpy(unaff_ESI,"INTEL Pentium-Pro",0x12);
          break;
        case 3:
        case 5:
          builtin_strncpy(unaff_ESI,"INTEL Pentium-II",0x11);
          break;
        case 6:
          builtin_strncpy(unaff_ESI,"INTEL Celeron",0xe);
          break;
        case 7:
        case 8:
        case 10:
          builtin_strncpy(unaff_ESI,"INTEL Pentium-III",0x12);
        }
        break;
      case 0xf:
        if (unaff_EBX == 0) {
          builtin_strncpy(unaff_ESI,"INTEL Pentium-4",0x10);
        }
      }
    }
    else {
      iVar1 = _strncmp("CyrixInstead",unaff_EDI,0xc);
      if (iVar1 == 0) {
        builtin_strncpy(unaff_ESI,"Cyrix",6);
      }
      else {
        iVar1 = _strncmp("CentaurHauls",unaff_EDI,0xc);
        if (iVar1 == 0) {
          unaff_ESI[0] = 'C';
          unaff_ESI[1] = 'e';
          unaff_ESI[2] = 'n';
          unaff_ESI[3] = 't';
          *(undefined **)(unaff_ESI + 4) = &DAT_00727561;
        }
      }
    }
  }
  if (*unaff_ESI == '\0') {
    unaff_ESI[0] = 'U';
    unaff_ESI[1] = 'n';
    unaff_ESI[2] = 'k';
    unaff_ESI[3] = 'n';
    *(undefined **)(unaff_ESI + 4) = &DAT_006e776f;
  }
  return;
}

