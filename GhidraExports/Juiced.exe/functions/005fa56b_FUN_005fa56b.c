// FUN_005fa56b at 005fa56b

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005fa56b(void)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  bool bVar6;
  int iStack00000004;
  
  FUN_005f9e94();
  do {
    DAT_0072594c = DAT_0072594c + -unaff_ESI;
    iVar5 = (int)*DAT_0072594c;
    DAT_00725948 = (undefined4 *)((int)DAT_00725948 - unaff_EBX);
    if ((iVar5 != 0) || (*(short *)(&DAT_00704bd0 + unaff_EDI) != 0)) {
      iVar2 = *(short *)(&DAT_00704bd0 + unaff_EDI) * 2;
      iVar4 = (int)*(short *)((int)&PTR_DAT_00704e90 + iVar2);
      if ((iVar4 == 0) ||
         (((iVar4 = iVar4 + iVar5, iVar4 < 0 || (0x171 < iVar4)) ||
          (*(short *)(&DAT_00705198 + iVar4 * 2) != iVar5)))) {
        sVar1 = *(short *)(&DAT_00704d30 + iVar2);
      }
      else {
        sVar1 = *(short *)(&DAT_00704eb0 + iVar4 * 2);
      }
      if (DAT_0072594c < &DAT_0072593e) {
        DAT_0072594c = DAT_0072594c + 1;
        *DAT_0072594c = sVar1;
        uVar3 = DAT_00725944;
        goto LAB_005fa6e1;
      }
LAB_005fa703:
      FUN_005f7728();
      return 1;
    }
    DAT_0072594c = DAT_0072594c + 1;
    iStack00000004 = 0xf;
    *DAT_0072594c = 0xf;
    DAT_00725948 = DAT_00725948 + 1;
    *DAT_00725948 = DAT_00725944;
    bVar6 = DAT_00725950 == 0;
    if (DAT_00725950 < 0) {
      DAT_00725950 = FUN_005f9521();
      bVar6 = DAT_00725950 == 0;
      if (DAT_00725950 < 0) {
        DAT_00725950 = 0;
        bVar6 = true;
      }
    }
    if (bVar6) {
      return 0;
    }
    while (iVar5 = (int)(short)(&DAT_00704c90)[iStack00000004], iVar5 == 0) {
      if ((DAT_00725950 < 0) && (DAT_00725950 = FUN_005f9521(), DAT_00725950 < 0)) {
        DAT_00725950 = 0;
      }
      if ((((short)(&DAT_00704d50)[iStack00000004] == 0) ||
          (iVar5 = (short)(&DAT_00704d50)[iStack00000004] + DAT_00725950, iVar5 < 0)) ||
         ((0x171 < iVar5 || (*(short *)(&DAT_00705198 + iVar5 * 2) != DAT_00725950)))) {
        if (((((short)(&DAT_00704df0)[iStack00000004] != 0) &&
             (iVar5 = (short)(&DAT_00704df0)[iStack00000004] + DAT_00725950, -1 < iVar5)) &&
            (iVar5 < 0x172)) && (*(short *)(&DAT_00705198 + iVar5 * 2) == DAT_00725950)) {
          iVar5 = (int)*(short *)(&DAT_00704eb0 + iVar5 * 2);
          break;
        }
        if (DAT_00725954 == 0) {
          FUN_005f7728();
          _DAT_00725958 = _DAT_00725958 + 1;
        }
        if (DAT_00725954 < 3) {
          DAT_00725954 = 3;
          while ((((short)(&DAT_00704d50)[*DAT_0072594c] == 0 ||
                  (iVar5 = (short)(&DAT_00704d50)[*DAT_0072594c] + 0x100, iVar5 < 0)) ||
                 ((0x171 < iVar5 || (*(short *)(&DAT_00705198 + iVar5 * 2) != 0x100))))) {
            if (DAT_0072594c < (short *)0x725559) {
              DAT_00725954 = 3;
              return 1;
            }
            DAT_0072594c = DAT_0072594c + -1;
            DAT_00725948 = DAT_00725948 + -1;
          }
          if ((short *)0x72593d < DAT_0072594c) goto LAB_005fa703;
          sVar1 = *(short *)(&DAT_00704eb0 + iVar5 * 2);
          DAT_0072594c = DAT_0072594c + 1;
          *DAT_0072594c = sVar1;
          uVar3 = DAT_00725940;
LAB_005fa6e1:
          iStack00000004 = (int)sVar1;
          DAT_00725948 = DAT_00725948 + 1;
          *DAT_00725948 = uVar3;
        }
        else {
          if (DAT_00725950 == 0) {
            return 1;
          }
          DAT_00725950 = -1;
        }
      }
      else {
        if ((short *)0x72593d < DAT_0072594c) goto LAB_005fa703;
        iStack00000004 = (int)*(short *)(&DAT_00704eb0 + iVar5 * 2);
        DAT_0072594c = DAT_0072594c + 1;
        *DAT_0072594c = *(short *)(&DAT_00704eb0 + iVar5 * 2);
        DAT_00725948 = DAT_00725948 + 1;
        *DAT_00725948 = DAT_00725940;
        DAT_00725950 = -1;
        if (0 < DAT_00725954) {
          DAT_00725954 = DAT_00725954 + -1;
        }
      }
    }
    unaff_EDI = iVar5 * 2;
    unaff_ESI = (int)*(short *)(&DAT_00704c30 + unaff_EDI);
    unaff_EBX = unaff_ESI * 4;
    DAT_00725944 = DAT_00725948[1 - unaff_ESI];
    switch(iVar5) {
    case 1:
LAB_005fa566:
      uVar3 = FUN_0041d59d();
      return uVar3;
    case 2:
      goto LAB_005fa566;
    case 3:
      goto LAB_005fa566;
    case 4:
      goto LAB_005fa566;
    case 5:
      goto LAB_005fa566;
    case 6:
      goto LAB_005fa566;
    case 7:
      goto LAB_005fa566;
    case 8:
      goto LAB_005fa566;
    case 9:
      goto LAB_005fa566;
    case 10:
      goto LAB_005fa566;
    case 0xb:
      goto LAB_005fa566;
    case 0xc:
      goto LAB_005fa566;
    case 0xd:
      goto LAB_005fa566;
    case 0xe:
      goto LAB_005fa566;
    case 0xf:
      goto LAB_005fa566;
    case 0x10:
      goto LAB_005fa566;
    case 0x11:
      goto LAB_005fa566;
    case 0x12:
      goto LAB_005fa566;
    case 0x13:
      goto LAB_005fa566;
    case 0x14:
      goto LAB_005fa566;
    case 0x15:
      goto LAB_005fa566;
    case 0x16:
      goto LAB_005fa566;
    case 0x17:
      goto LAB_005fa566;
    case 0x18:
      goto LAB_005fa566;
    case 0x19:
      goto LAB_005fa566;
    case 0x1a:
      goto LAB_005fa566;
    case 0x1b:
      goto LAB_005fa566;
    case 0x1c:
      goto LAB_005fa566;
    case 0x1d:
      goto LAB_005fa566;
    case 0x1e:
      goto LAB_005fa566;
    case 0x1f:
      goto LAB_005fa566;
    case 0x20:
      goto LAB_005fa566;
    case 0x21:
      goto LAB_005fa566;
    case 0x22:
      goto LAB_005fa566;
    case 0x23:
      goto LAB_005fa566;
    case 0x24:
      goto LAB_005fa566;
    case 0x25:
      goto LAB_005fa566;
    case 0x26:
      goto LAB_005fa566;
    case 0x27:
      goto LAB_005fa566;
    case 0x28:
      goto LAB_005fa566;
    case 0x29:
      goto LAB_005fa566;
    case 0x2a:
      goto LAB_005fa566;
    case 0x2b:
      goto LAB_005fa566;
    case 0x2c:
      goto LAB_005fa566;
    case 0x2d:
      goto LAB_005fa566;
    case 0x2e:
      goto LAB_005fa566;
    case 0x2f:
      goto LAB_005fa566;
    }
  } while( true );
}

