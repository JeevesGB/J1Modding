// FUN_00628ec2 at 00628ec2

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00628ec2(void)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  bool bVar7;
  
  FUN_00626eae();
  do {
    DAT_0072712c = DAT_0072712c + -unaff_ESI;
    iVar6 = (int)*DAT_0072712c;
    DAT_00727128 = (undefined4 *)((int)DAT_00727128 - *(int *)(unaff_EBP + -4));
    if ((iVar6 != unaff_EBX) || (*(short *)(&DAT_00705db8 + *(int *)(unaff_EBP + -8)) != unaff_EBX))
    {
      iVar4 = *(short *)(&DAT_00705db8 + *(int *)(unaff_EBP + -8)) * 2;
      if ((*(short *)(&DAT_00706e98 + iVar4) != unaff_EBX) &&
         ((iVar5 = *(short *)(&DAT_00706e98 + iVar4) + iVar6, -1 < iVar5 && (iVar5 < 0xd89)))) {
        if (*(short *)(&DAT_00708a98 + iVar5 * 2) == iVar6) {
          sVar1 = *(short *)(&DAT_00706f80 + iVar5 * 2);
          unaff_EBX = 0;
          goto LAB_00628f83;
        }
        unaff_EBX = 0;
      }
      sVar1 = *(short *)(&DAT_00706620 + iVar4);
LAB_00628f83:
      if (DAT_0072712c < &DAT_0072711e) {
        DAT_0072712c = DAT_0072712c + 1;
        *DAT_0072712c = sVar1;
        uVar3 = DAT_00727124;
        goto LAB_00629044;
      }
LAB_00629069:
      FUN_0061df8b();
      return;
    }
    DAT_0072712c = DAT_0072712c + 1;
    iVar6 = 0x28;
    *DAT_0072712c = 0x28;
    DAT_00727128 = DAT_00727128 + 1;
    *DAT_00727128 = DAT_00727124;
    bVar7 = DAT_00727130 == unaff_EBX;
    if (DAT_00727130 < unaff_EBX) {
      DAT_00727130 = FUN_006244b2();
      bVar7 = DAT_00727130 == unaff_EBX;
      if (DAT_00727130 < unaff_EBX) {
        DAT_00727130 = 0;
        bVar7 = unaff_EBX == 0;
      }
    }
    if (bVar7) {
      return;
    }
    while (iVar4 = (int)(short)(&DAT_00706258)[iVar6], iVar4 == unaff_EBX) {
      if ((DAT_00727130 < unaff_EBX) && (DAT_00727130 = FUN_006244b2(), DAT_00727130 < unaff_EBX)) {
        DAT_00727130 = 0;
      }
      if (((((short)(&DAT_00706708)[iVar6] == unaff_EBX) ||
           (iVar4 = (short)(&DAT_00706708)[iVar6] + DAT_00727130, iVar4 < 0)) || (0xd88 < iVar4)) ||
         (*(short *)(&DAT_00708a98 + iVar4 * 2) != DAT_00727130)) {
        if ((((short)(&DAT_00706ad0)[iVar6] != unaff_EBX) &&
            (iVar4 = (short)(&DAT_00706ad0)[iVar6] + DAT_00727130, -1 < iVar4)) &&
           ((iVar4 < 0xd89 && (*(short *)(&DAT_00708a98 + iVar4 * 2) == DAT_00727130)))) {
          iVar4 = (int)*(short *)(&DAT_00706f80 + iVar4 * 2);
          break;
        }
        if (DAT_00727134 == unaff_EBX) {
          FUN_0061df8b();
          _DAT_00727138 = _DAT_00727138 + 1;
        }
        if (DAT_00727134 < 3) {
          DAT_00727134 = 3;
          while ((((short)(&DAT_00706708)[*DAT_0072712c] == unaff_EBX ||
                  (iVar6 = (short)(&DAT_00706708)[*DAT_0072712c] + 0x100, iVar6 < 0)) ||
                 ((0xd88 < iVar6 || (*(short *)(&DAT_00708a98 + iVar6 * 2) != 0x100))))) {
            if (DAT_0072712c < (short *)0x726d39) {
              DAT_00727134 = 3;
              return;
            }
            DAT_0072712c = DAT_0072712c + -1;
            DAT_00727128 = DAT_00727128 + -1;
          }
          if ((short *)0x72711d < DAT_0072712c) goto LAB_00629069;
          sVar1 = *(short *)(&DAT_00706f80 + iVar6 * 2);
          DAT_0072712c = DAT_0072712c + 1;
          *DAT_0072712c = sVar1;
          uVar3 = DAT_00727120;
LAB_00629044:
          iVar6 = (int)sVar1;
          DAT_00727128 = DAT_00727128 + 1;
          *DAT_00727128 = uVar3;
        }
        else {
          if (DAT_00727130 == unaff_EBX) {
            return;
          }
          DAT_00727130 = -1;
        }
      }
      else {
        if ((short *)0x72711d < DAT_0072712c) goto LAB_00629069;
        iVar6 = (int)*(short *)(&DAT_00706f80 + iVar4 * 2);
        DAT_0072712c = DAT_0072712c + 1;
        *DAT_0072712c = *(short *)(&DAT_00706f80 + iVar4 * 2);
        DAT_00727128 = DAT_00727128 + 1;
        *DAT_00727128 = DAT_00727120;
        DAT_00727130 = -1;
        if (unaff_EBX < DAT_00727134) {
          DAT_00727134 = DAT_00727134 + -1;
        }
      }
    }
    puVar2 = DAT_00727128;
    unaff_ESI = (int)*(short *)(iVar4 * 2 + 0x706008);
    *(int *)(unaff_EBP + -8) = iVar4 * 2;
    *(int *)(unaff_EBP + -4) = unaff_ESI * 4;
    DAT_00727124 = puVar2[1 - unaff_ESI];
    switch(iVar4) {
    case 1:
LAB_00628ebd:
      FUN_0041d705();
      return;
    case 2:
      goto LAB_00628ebd;
    case 3:
      goto LAB_00628ebd;
    case 4:
      goto LAB_00628ebd;
    case 5:
      goto LAB_00628ebd;
    case 6:
      goto LAB_00628ebd;
    case 7:
      goto LAB_00628ebd;
    case 8:
      goto LAB_00628ebd;
    case 9:
      goto LAB_00628ebd;
    case 10:
      goto LAB_00628ebd;
    case 0xb:
      goto LAB_00628ebd;
    case 0xc:
      goto LAB_00628ebd;
    case 0xd:
      goto LAB_00628ebd;
    case 0xe:
      goto LAB_00628ebd;
    case 0xf:
      goto LAB_00628ebd;
    case 0x10:
      goto LAB_00628ebd;
    case 0x11:
      goto LAB_00628ebd;
    case 0x12:
      goto LAB_00628ebd;
    case 0x13:
      goto LAB_00628ebd;
    case 0x14:
      goto LAB_00628ebd;
    case 0x15:
      goto LAB_00628ebd;
    case 0x16:
      goto LAB_00628ebd;
    case 0x17:
      goto LAB_00628ebd;
    case 0x18:
      goto LAB_00628ebd;
    case 0x19:
      goto LAB_00628ebd;
    case 0x1a:
      goto LAB_00628ebd;
    case 0x1b:
      goto LAB_00628ebd;
    case 0x1c:
      goto LAB_00628ebd;
    case 0x1d:
      goto LAB_00628ebd;
    case 0x1e:
      goto LAB_00628ebd;
    case 0x1f:
      goto LAB_00628ebd;
    case 0x20:
      goto LAB_00628ebd;
    case 0x21:
      goto LAB_00628ebd;
    case 0x22:
      goto LAB_00628ebd;
    case 0x23:
      goto LAB_00628ebd;
    case 0x24:
      goto LAB_00628ebd;
    case 0x25:
      goto LAB_00628ebd;
    case 0x26:
      goto LAB_00628ebd;
    case 0x27:
      goto LAB_00628ebd;
    case 0x28:
      goto LAB_00628ebd;
    case 0x29:
      goto LAB_00628ebd;
    case 0x2a:
      goto LAB_00628ebd;
    case 0x2b:
      goto LAB_00628ebd;
    case 0x2c:
      goto LAB_00628ebd;
    case 0x2d:
      goto LAB_00628ebd;
    case 0x2e:
      goto LAB_00628ebd;
    case 0x2f:
      goto LAB_00628ebd;
    case 0x30:
      goto LAB_00628ebd;
    case 0x31:
      goto LAB_00628ebd;
    case 0x32:
      goto LAB_00628ebd;
    case 0x33:
      goto LAB_00628ebd;
    case 0x34:
      goto LAB_00628ebd;
    case 0x35:
      goto LAB_00628ebd;
    case 0x36:
      goto LAB_00628ebd;
    case 0x37:
      goto LAB_00628ebd;
    case 0x38:
      goto LAB_00628ebd;
    case 0x39:
      goto LAB_00628ebd;
    case 0x3a:
      goto LAB_00628ebd;
    case 0x3b:
      goto LAB_00628ebd;
    case 0x3c:
      goto LAB_00628ebd;
    case 0x3d:
      goto LAB_00628ebd;
    case 0x3e:
      goto LAB_00628ebd;
    case 0x3f:
      goto LAB_00628ebd;
    case 0x40:
      goto LAB_00628ebd;
    case 0x41:
      goto LAB_00628ebd;
    case 0x42:
      goto LAB_00628ebd;
    case 0x43:
      goto LAB_00628ebd;
    case 0x44:
      goto LAB_00628ebd;
    case 0x45:
      goto LAB_00628ebd;
    case 0x46:
      goto LAB_00628ebd;
    case 0x47:
      goto LAB_00628ebd;
    case 0x48:
      goto LAB_00628ebd;
    case 0x49:
      goto LAB_00628ebd;
    case 0x4a:
      goto LAB_00628ebd;
    case 0x4b:
      goto LAB_00628ebd;
    case 0x4c:
      goto LAB_00628ebd;
    case 0x4d:
      goto LAB_00628ebd;
    case 0x4e:
      goto LAB_00628ebd;
    case 0x4f:
      goto LAB_00628ebd;
    case 0x50:
      goto LAB_00628ebd;
    case 0x51:
      goto LAB_00628ebd;
    case 0x52:
      goto LAB_00628ebd;
    case 0x53:
      goto LAB_00628ebd;
    case 0x54:
      goto LAB_00628ebd;
    case 0x55:
      goto LAB_00628ebd;
    case 0x56:
      goto LAB_00628ebd;
    case 0x57:
      goto LAB_00628ebd;
    case 0x58:
      goto LAB_00628ebd;
    case 0x59:
      goto LAB_00628ebd;
    case 0x5a:
      goto LAB_00628ebd;
    case 0x5b:
      goto LAB_00628ebd;
    case 0x5c:
      goto LAB_00628ebd;
    case 0x5d:
      goto LAB_00628ebd;
    case 0x5e:
      goto LAB_00628ebd;
    case 0x5f:
      goto LAB_00628ebd;
    case 0x60:
      goto LAB_00628ebd;
    case 0x61:
      goto LAB_00628ebd;
    case 0x62:
      goto LAB_00628ebd;
    case 99:
      goto LAB_00628ebd;
    case 100:
      goto LAB_00628ebd;
    case 0x65:
      goto LAB_00628ebd;
    case 0x66:
      goto LAB_00628ebd;
    case 0x67:
      goto LAB_00628ebd;
    case 0x68:
      goto LAB_00628ebd;
    case 0x69:
      goto LAB_00628ebd;
    case 0x6a:
      goto LAB_00628ebd;
    case 0x6b:
      goto LAB_00628ebd;
    case 0x6c:
      goto LAB_00628ebd;
    case 0x6d:
      goto LAB_00628ebd;
    case 0x6e:
      goto LAB_00628ebd;
    case 0x6f:
      goto LAB_00628ebd;
    case 0x70:
      goto LAB_00628ebd;
    case 0x71:
      goto LAB_00628ebd;
    case 0x72:
      goto LAB_00628ebd;
    case 0x73:
      goto LAB_00628ebd;
    case 0x74:
      goto LAB_00628ebd;
    case 0x75:
      goto LAB_00628ebd;
    case 0x76:
      goto LAB_00628ebd;
    case 0x77:
      goto LAB_00628ebd;
    case 0x78:
      goto LAB_00628ebd;
    case 0x79:
      goto LAB_00628ebd;
    case 0x7a:
      goto LAB_00628ebd;
    case 0x7b:
      goto LAB_00628ebd;
    case 0x7c:
      goto LAB_00628ebd;
    case 0x7d:
      goto LAB_00628ebd;
    case 0x7e:
      goto LAB_00628ebd;
    case 0x7f:
      goto LAB_00628ebd;
    case 0x80:
      goto LAB_00628ebd;
    case 0x81:
      goto LAB_00628ebd;
    case 0x82:
      goto LAB_00628ebd;
    case 0x83:
      goto LAB_00628ebd;
    case 0x84:
      goto LAB_00628ebd;
    case 0x85:
      goto LAB_00628ebd;
    case 0x86:
      goto LAB_00628ebd;
    case 0x87:
      goto LAB_00628ebd;
    case 0x88:
      goto LAB_00628ebd;
    case 0x89:
      goto LAB_00628ebd;
    case 0x8a:
      goto LAB_00628ebd;
    case 0x8b:
      goto LAB_00628ebd;
    case 0x8c:
      goto LAB_00628ebd;
    case 0x8d:
      goto LAB_00628ebd;
    case 0x8e:
      goto LAB_00628ebd;
    case 0x8f:
      goto LAB_00628ebd;
    case 0x90:
      goto LAB_00628ebd;
    case 0x91:
      goto LAB_00628ebd;
    case 0x92:
      goto LAB_00628ebd;
    case 0x93:
      goto LAB_00628ebd;
    case 0x94:
      goto LAB_00628ebd;
    case 0x95:
      goto LAB_00628ebd;
    case 0x96:
      goto LAB_00628ebd;
    case 0x97:
      goto LAB_00628ebd;
    case 0x98:
      goto LAB_00628ebd;
    case 0x99:
      goto LAB_00628ebd;
    case 0x9a:
      goto LAB_00628ebd;
    case 0x9b:
      goto LAB_00628ebd;
    case 0x9c:
      goto LAB_00628ebd;
    case 0x9d:
      goto LAB_00628ebd;
    case 0x9e:
      goto LAB_00628ebd;
    case 0x9f:
      goto LAB_00628ebd;
    case 0xa0:
      goto LAB_00628ebd;
    case 0xa1:
      goto LAB_00628ebd;
    case 0xa2:
      goto LAB_00628ebd;
    case 0xa3:
      goto LAB_00628ebd;
    case 0xa4:
      goto LAB_00628ebd;
    case 0xa5:
      goto LAB_00628ebd;
    case 0xa6:
      goto LAB_00628ebd;
    case 0xa7:
      goto LAB_00628ebd;
    case 0xa8:
      goto LAB_00628ebd;
    case 0xa9:
      goto LAB_00628ebd;
    case 0xaa:
      goto LAB_00628ebd;
    case 0xab:
      goto LAB_00628ebd;
    case 0xac:
      goto LAB_00628ebd;
    case 0xad:
      goto LAB_00628ebd;
    case 0xae:
      goto LAB_00628ebd;
    case 0xaf:
      goto LAB_00628ebd;
    case 0xb0:
      goto LAB_00628ebd;
    case 0xb1:
      goto LAB_00628ebd;
    case 0xb2:
      goto LAB_00628ebd;
    case 0xb3:
      goto LAB_00628ebd;
    case 0xb4:
      goto LAB_00628ebd;
    case 0xb5:
      goto LAB_00628ebd;
    case 0xb6:
      goto LAB_00628ebd;
    case 0xb7:
      goto LAB_00628ebd;
    case 0xb8:
      goto LAB_00628ebd;
    case 0xb9:
      goto LAB_00628ebd;
    case 0xba:
      goto LAB_00628ebd;
    case 0xbb:
      goto LAB_00628ebd;
    case 0xbc:
      goto LAB_00628ebd;
    case 0xbd:
      goto LAB_00628ebd;
    case 0xbe:
      goto LAB_00628ebd;
    case 0xbf:
      goto LAB_00628ebd;
    case 0xc0:
      goto LAB_00628ebd;
    case 0xc1:
      goto LAB_00628ebd;
    case 0xc2:
      goto LAB_00628ebd;
    case 0xc3:
      goto LAB_00628ebd;
    case 0xc4:
      goto LAB_00628ebd;
    case 0xc5:
      goto LAB_00628ebd;
    case 0xc6:
      goto LAB_00628ebd;
    case 199:
      goto LAB_00628ebd;
    case 200:
      goto LAB_00628ebd;
    case 0xc9:
      goto LAB_00628ebd;
    case 0xca:
      goto LAB_00628ebd;
    case 0xcb:
      goto LAB_00628ebd;
    case 0xcc:
      goto LAB_00628ebd;
    case 0xcd:
      goto LAB_00628ebd;
    case 0xce:
      goto LAB_00628ebd;
    case 0xcf:
      goto LAB_00628ebd;
    case 0xd0:
      goto LAB_00628ebd;
    case 0xd1:
      goto LAB_00628ebd;
    case 0xd2:
      goto LAB_00628ebd;
    case 0xd3:
      goto LAB_00628ebd;
    case 0xd4:
      goto LAB_00628ebd;
    case 0xd5:
      goto LAB_00628ebd;
    case 0xd6:
      goto LAB_00628ebd;
    case 0xd7:
      goto LAB_00628ebd;
    case 0xd8:
      goto LAB_00628ebd;
    case 0xd9:
      goto LAB_00628ebd;
    case 0xda:
      goto LAB_00628ebd;
    case 0xdb:
      goto LAB_00628ebd;
    case 0xdc:
      goto LAB_00628ebd;
    case 0xdd:
      goto LAB_00628ebd;
    case 0xde:
      goto LAB_00628ebd;
    case 0xdf:
      goto LAB_00628ebd;
    case 0xe0:
      goto LAB_00628ebd;
    case 0xe1:
      goto LAB_00628ebd;
    case 0xe2:
      goto LAB_00628ebd;
    case 0xe3:
      goto LAB_00628ebd;
    case 0xe4:
      goto LAB_00628ebd;
    case 0xe5:
      goto LAB_00628ebd;
    case 0xe6:
      goto LAB_00628ebd;
    case 0xe7:
      goto LAB_00628ebd;
    case 0xe8:
      goto LAB_00628ebd;
    case 0xe9:
      goto LAB_00628ebd;
    case 0xea:
      goto LAB_00628ebd;
    case 0xeb:
      goto LAB_00628ebd;
    case 0xec:
      goto LAB_00628ebd;
    case 0xed:
      goto LAB_00628ebd;
    case 0xee:
      goto LAB_00628ebd;
    case 0xef:
      goto LAB_00628ebd;
    case 0xf0:
      goto LAB_00628ebd;
    case 0xf1:
      goto LAB_00628ebd;
    case 0xf2:
      goto LAB_00628ebd;
    case 0xf3:
      goto LAB_00628ebd;
    case 0xf4:
      goto LAB_00628ebd;
    case 0xf5:
      goto LAB_00628ebd;
    case 0xf6:
      goto LAB_00628ebd;
    case 0xf7:
      goto LAB_00628ebd;
    case 0xf8:
      goto LAB_00628ebd;
    case 0xf9:
      goto LAB_00628ebd;
    case 0xfa:
      goto LAB_00628ebd;
    case 0xfb:
      goto LAB_00628ebd;
    case 0xfc:
      goto LAB_00628ebd;
    case 0xfd:
      goto LAB_00628ebd;
    case 0xfe:
      goto LAB_00628ebd;
    case 0xff:
      goto LAB_00628ebd;
    case 0x100:
      goto LAB_00628ebd;
    case 0x101:
      goto LAB_00628ebd;
    case 0x102:
      goto LAB_00628ebd;
    case 0x103:
      goto LAB_00628ebd;
    case 0x104:
      goto LAB_00628ebd;
    case 0x105:
      goto LAB_00628ebd;
    case 0x106:
      goto LAB_00628ebd;
    case 0x107:
      goto LAB_00628ebd;
    case 0x108:
      goto LAB_00628ebd;
    case 0x109:
      goto LAB_00628ebd;
    case 0x10a:
      goto LAB_00628ebd;
    case 0x10b:
      goto LAB_00628ebd;
    case 0x10c:
      goto LAB_00628ebd;
    case 0x10d:
      goto LAB_00628ebd;
    case 0x10e:
      goto LAB_00628ebd;
    case 0x10f:
      goto LAB_00628ebd;
    case 0x110:
      goto LAB_00628ebd;
    case 0x111:
      goto LAB_00628ebd;
    case 0x112:
      goto LAB_00628ebd;
    case 0x113:
      goto LAB_00628ebd;
    case 0x114:
      goto LAB_00628ebd;
    case 0x115:
      goto LAB_00628ebd;
    case 0x116:
      goto LAB_00628ebd;
    case 0x117:
      goto LAB_00628ebd;
    case 0x118:
      goto LAB_00628ebd;
    case 0x119:
      goto LAB_00628ebd;
    case 0x11a:
      goto LAB_00628ebd;
    case 0x11b:
      goto LAB_00628ebd;
    case 0x11c:
      goto LAB_00628ebd;
    case 0x11d:
      goto LAB_00628ebd;
    case 0x11e:
      goto LAB_00628ebd;
    case 0x11f:
      goto LAB_00628ebd;
    case 0x120:
      goto LAB_00628ebd;
    case 0x121:
      goto LAB_00628ebd;
    case 0x122:
      goto LAB_00628ebd;
    case 0x123:
      goto LAB_00628ebd;
    case 0x124:
      goto LAB_00628ebd;
    case 0x125:
      goto LAB_00628ebd;
    }
  } while( true );
}

