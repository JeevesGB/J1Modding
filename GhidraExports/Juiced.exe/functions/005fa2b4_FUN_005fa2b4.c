// FUN_005fa2b4 at 005fa2b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005fa2b4(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  undefined4 uVar6;
  
  iVar4 = 0;
  _DAT_00725958 = 0;
  DAT_00725954 = 0;
  DAT_0072594c = (short *)&DAT_00725558;
  DAT_00725948 = (undefined4 *)&DAT_00724d88;
  _DAT_00725558 = 0;
  do {
    DAT_00725950 = -1;
LAB_005fa2ea:
    iVar2 = (int)(short)(&DAT_00704c90)[iVar4];
    if (iVar2 != 0) {
LAB_005fa3d1:
      iVar4 = (int)*(short *)(&DAT_00704c30 + iVar2 * 2);
      DAT_00725944 = DAT_00725948[1 - iVar4];
      switch(iVar2) {
      case 1:
        uVar6 = 1;
        break;
      case 2:
        uVar6 = 1;
        break;
      case 3:
        uVar6 = 1;
        break;
      case 4:
        uVar6 = 2;
        break;
      case 5:
        uVar6 = 0;
        break;
      case 6:
        uVar6 = 0;
        break;
      case 7:
        uVar6 = 1;
        break;
      case 8:
        uVar6 = 1;
        break;
      case 9:
        uVar6 = 1;
        break;
      case 10:
        uVar6 = 1;
        break;
      case 0xb:
        uVar6 = 0;
        break;
      case 0xc:
        uVar6 = 0;
        break;
      case 0xd:
        uVar6 = 0;
        break;
      case 0xe:
        uVar6 = 0;
        break;
      case 0xf:
        uVar6 = 0;
        break;
      case 0x10:
        uVar6 = 1;
        break;
      case 0x11:
        uVar6 = 1;
        break;
      case 0x12:
        uVar6 = 1;
        break;
      case 0x13:
        uVar6 = 1;
        break;
      case 0x14:
        uVar6 = 1;
        break;
      case 0x15:
        uVar6 = 1;
        break;
      case 0x16:
        uVar6 = 1;
        break;
      case 0x17:
        uVar6 = 1;
        break;
      case 0x18:
        uVar6 = 1;
        break;
      case 0x19:
        uVar6 = 2;
        break;
      case 0x1a:
        uVar6 = 2;
        break;
      case 0x1b:
        uVar6 = 1;
        break;
      case 0x1c:
        uVar6 = 2;
        break;
      case 0x1d:
        uVar6 = 2;
        break;
      case 0x1e:
        uVar6 = 1;
        break;
      case 0x1f:
        uVar6 = 2;
        break;
      case 0x20:
        uVar6 = 2;
        break;
      case 0x21:
        uVar6 = 2;
        break;
      case 0x22:
        uVar6 = 2;
        break;
      case 0x23:
        uVar6 = 1;
        break;
      case 0x24:
        uVar6 = 2;
        break;
      case 0x25:
        uVar6 = 2;
        break;
      case 0x26:
        uVar6 = 1;
        break;
      case 0x27:
        uVar6 = 2;
        break;
      case 0x28:
        uVar6 = 1;
        break;
      case 0x29:
        uVar6 = 2;
        break;
      case 0x2a:
        uVar6 = 1;
        break;
      case 0x2b:
        uVar6 = 3;
        break;
      case 0x2c:
        uVar6 = 1;
        break;
      case 0x2d:
        uVar6 = 0;
        break;
      case 0x2e:
        uVar6 = 0;
        break;
      case 0x2f:
        uVar6 = 0;
        break;
      default:
        DAT_0072594c = DAT_0072594c + -iVar4;
        iVar3 = (int)*DAT_0072594c;
        DAT_00725948 = DAT_00725948 + -iVar4;
        if ((iVar3 == 0) && (*(short *)(&DAT_00704bd0 + iVar2 * 2) == 0)) {
          DAT_0072594c = DAT_0072594c + 1;
          iVar4 = 0xf;
          *DAT_0072594c = 0xf;
          DAT_00725948 = DAT_00725948 + 1;
          *DAT_00725948 = DAT_00725944;
          bVar5 = DAT_00725950 == 0;
          if (DAT_00725950 < 0) {
            DAT_00725950 = FUN_005f9521();
            bVar5 = DAT_00725950 == 0;
            if (DAT_00725950 < 0) {
              DAT_00725950 = 0;
              bVar5 = true;
            }
          }
          if (bVar5) {
            return 0;
          }
        }
        else {
          iVar4 = *(short *)(&DAT_00704bd0 + iVar2 * 2) * 2;
          iVar2 = (int)*(short *)((int)&PTR_DAT_00704e90 + iVar4);
          if ((iVar2 == 0) ||
             (((iVar2 = iVar2 + iVar3, iVar2 < 0 || (0x171 < iVar2)) ||
              (*(short *)(&DAT_00705198 + iVar2 * 2) != iVar3)))) {
            sVar1 = *(short *)(&DAT_00704d30 + iVar4);
          }
          else {
            sVar1 = *(short *)(&DAT_00704eb0 + iVar2 * 2);
          }
          if ((short *)0x72593d < DAT_0072594c) {
LAB_005fa703:
            FUN_005f7728(DAT_00725980,"yacc stack overflow");
            return 1;
          }
          DAT_0072594c = DAT_0072594c + 1;
          *DAT_0072594c = sVar1;
          uVar6 = DAT_00725944;
LAB_005fa6e1:
          iVar4 = (int)sVar1;
          DAT_00725948 = DAT_00725948 + 1;
          *DAT_00725948 = uVar6;
        }
        goto LAB_005fa2ea;
      }
      uVar6 = FUN_0041d59d(uVar6);
      return uVar6;
    }
    if ((DAT_00725950 < 0) && (DAT_00725950 = FUN_005f9521(), DAT_00725950 < 0)) {
      DAT_00725950 = 0;
    }
    if (((((short)(&DAT_00704d50)[iVar4] != 0) &&
         (iVar2 = (short)(&DAT_00704d50)[iVar4] + DAT_00725950, -1 < iVar2)) && (iVar2 < 0x172)) &&
       (*(short *)(&DAT_00705198 + iVar2 * 2) == DAT_00725950)) {
      if ((short *)0x72593d < DAT_0072594c) goto LAB_005fa703;
      iVar4 = (int)*(short *)(&DAT_00704eb0 + iVar2 * 2);
      DAT_0072594c = DAT_0072594c + 1;
      *DAT_0072594c = *(short *)(&DAT_00704eb0 + iVar2 * 2);
      DAT_00725948 = DAT_00725948 + 1;
      *DAT_00725948 = DAT_00725940;
      DAT_00725950 = -1;
      if (0 < DAT_00725954) {
        DAT_00725954 = DAT_00725954 + -1;
      }
      goto LAB_005fa2ea;
    }
    if ((((short)(&DAT_00704df0)[iVar4] != 0) &&
        (iVar2 = (short)(&DAT_00704df0)[iVar4] + DAT_00725950, -1 < iVar2)) &&
       ((iVar2 < 0x172 && (*(short *)(&DAT_00705198 + iVar2 * 2) == DAT_00725950)))) {
      iVar2 = (int)*(short *)(&DAT_00704eb0 + iVar2 * 2);
      goto LAB_005fa3d1;
    }
    if (DAT_00725954 == 0) {
      FUN_005f7728(DAT_00725980,"syntax error");
      _DAT_00725958 = _DAT_00725958 + 1;
    }
    if (DAT_00725954 < 3) {
      DAT_00725954 = 3;
      while ((((short)(&DAT_00704d50)[*DAT_0072594c] == 0 ||
              (iVar4 = (short)(&DAT_00704d50)[*DAT_0072594c] + 0x100, iVar4 < 0)) ||
             ((0x171 < iVar4 || (*(short *)(&DAT_00705198 + iVar4 * 2) != 0x100))))) {
        if (DAT_0072594c < (short *)0x725559) {
          DAT_00725954 = 3;
          return 1;
        }
        DAT_0072594c = DAT_0072594c + -1;
        DAT_00725948 = DAT_00725948 + -1;
      }
      if ((short *)0x72593d < DAT_0072594c) goto LAB_005fa703;
      sVar1 = *(short *)(&DAT_00704eb0 + iVar4 * 2);
      DAT_0072594c = DAT_0072594c + 1;
      *DAT_0072594c = sVar1;
      uVar6 = DAT_00725940;
      goto LAB_005fa6e1;
    }
    if (DAT_00725950 == 0) {
      return 1;
    }
  } while( true );
}

