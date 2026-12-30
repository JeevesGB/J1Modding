// FUN_00481e90 at 00481e90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00481e90(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *(int *)(param_2 + 0x88);
  iVar6 = *(int *)(param_2 + 0x7c);
  if (*(int *)(param_1 + 0xc) != iVar6) {
    iVar3 = *(int *)(param_1 + 0x1c);
    *(int *)(param_1 + 0xc) = iVar6;
    if (DAT_0079d634 == 0) {
      if (DAT_0079d61c == 1) {
        FUN_005b15a0();
      }
      else if (DAT_0079d61c == 2) {
        FUN_005b15a0();
      }
      else if (DAT_0079d61c == 3) {
        FUN_005b15a0();
      }
      else {
        FUN_005b15a0();
      }
    }
    else {
      FUN_005b2390();
      iVar3 = *(int *)(iVar3 + 0x108);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
        *(undefined4 *)(iVar3 + 0x18) = 1;
        *(undefined4 *)(iVar3 + 0x1c) = 0;
        *(undefined4 *)(iVar3 + 0x20) = 0;
        *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
      }
    }
    iVar3 = *(int *)(param_1 + 0x18);
    if (DAT_0079d634 == 0) {
      if (DAT_0079d618 == 2) {
        FUN_005b15a0();
      }
      else {
        FUN_005b15a0();
      }
    }
    else {
      FUN_005b2390();
      iVar3 = *(int *)(iVar3 + 0x108);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
        *(undefined4 *)(iVar3 + 0x18) = 1;
        *(undefined4 *)(iVar3 + 0x1c) = 0;
        *(undefined4 *)(iVar3 + 0x20) = 0;
        *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
      }
    }
    if ((DAT_0079d634 == 0) && (DAT_0079d63c != 0)) {
      FUN_005b15a0();
      FUN_005b15a0();
      if (((DAT_0079d634 == 0) && (DAT_0079d63c != 0)) && (DAT_0079d62c != 0)) {
        FUN_005b15a0();
      }
      else {
        FUN_005b15a0();
      }
    }
    else {
      iVar3 = *(int *)(param_1 + 0x20);
      FUN_005b2390();
      iVar3 = *(int *)(iVar3 + 0x108);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
        *(undefined4 *)(iVar3 + 0x18) = 1;
        *(undefined4 *)(iVar3 + 0x1c) = 0;
        *(undefined4 *)(iVar3 + 0x20) = 0;
        *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
      }
      iVar3 = *(int *)(param_1 + 0x24);
      FUN_005b2390();
      iVar3 = *(int *)(iVar3 + 0x108);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
        *(undefined4 *)(iVar3 + 0x18) = 1;
        *(undefined4 *)(iVar3 + 0x1c) = 0;
        *(undefined4 *)(iVar3 + 0x20) = 0;
        *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
      }
      iVar3 = *(int *)(param_1 + 0x28);
      FUN_005b2390();
      iVar3 = *(int *)(iVar3 + 0x108);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
        *(undefined4 *)(iVar3 + 0x18) = 1;
        *(undefined4 *)(iVar3 + 0x1c) = 0;
        *(undefined4 *)(iVar3 + 0x20) = 0;
        *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
      }
    }
    iVar3 = FUN_005cbe06(*(int *)(param_1 + 0xc) + 0x38,"DETAIL_BUT");
    if (iVar3 == 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xf8) = 1;
    }
    else {
      *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xf8) = 0;
    }
    iVar3 = FUN_005cbe06(*(int *)(param_1 + 0xc) + 0x38,"BRIGHT_BUT");
    if (iVar3 == 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xf8) = 1;
    }
    else {
      *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xf8) = 0;
    }
  }
  if ((*(int *)(param_1 + 0x10) != 0) &&
     (iVar3 = FUN_005cbe06(*(int *)(param_1 + 0xc) + 0x38,"BRIGHT_BUT"), iVar3 == 0)) {
    DAT_0079d630 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xec);
  }
  if (iVar5 == 0xc) {
    DAT_0079d630 = *(undefined4 *)(param_1 + 0x2c);
    DAT_0079d620 = *(float *)(param_1 + 0x30);
    _DAT_0079d640 = DAT_0079d620 * 1.5 + 0.66;
    DAT_0079d61c = *(undefined4 *)(param_1 + 0x34);
    if (DAT_0079d634 != 0) {
      DAT_0079d61c = 0;
    }
    iVar5 = *(int *)(param_1 + 0x38);
    if (DAT_0079d634 != 0) {
      iVar5 = 0;
    }
    DAT_0079d618 = (iVar5 != 0) + 1;
    DAT_0079d624 = *(undefined4 *)(param_1 + 0x3c);
    if ((DAT_0079d634 != 0) || (DAT_0079d63c == 0)) {
      DAT_0079d624 = 0;
    }
    DAT_0079d628 = *(undefined4 *)(param_1 + 0x40);
    if ((DAT_0079d634 != 0) || (DAT_0079d63c == 0)) {
      DAT_0079d628 = 0;
    }
    DAT_0079d62c = *(undefined4 *)(param_1 + 0x44);
    if ((DAT_0079d634 != 0) || (DAT_0079d63c == 0)) {
      DAT_0079d62c = 0;
    }
    FUN_005a86c0("CLICK",0x3f800000);
    if (*(int *)(SUB_0075dc74 + 0x3c) != 0) {
      iVar5 = *(int *)(iVar6 + 0x40);
      if (*(int *)(iVar5 + 0xbc) != 0) {
        return 1;
      }
      pcVar4 = "opts_ingame_menu";
      *(undefined4 *)(iVar5 + 0xbc) = 7;
      do {
        cVar1 = *pcVar4;
        pcVar4[iVar5 + -0x6f29c0] = cVar1;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      return 1;
    }
    iVar5 = *(int *)(iVar6 + 0x40);
    if (*(int *)(iVar5 + 0xbc) != 0) {
      return 1;
    }
    pcVar4 = "opts_menu";
    *(undefined4 *)(iVar5 + 0xbc) = 7;
    do {
      cVar1 = *pcVar4;
      pcVar4[iVar5 + -0x6f29b4] = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    return 1;
  }
  if (iVar5 == 5) {
    iVar5 = FUN_005cbe06(iVar6 + 0x38,"DONE_BUT");
    if (iVar5 == 0) {
      DAT_0079d620 = *(float *)(*(int *)(param_1 + 0x14) + 0xec);
      _DAT_0079d640 = DAT_0079d620 * 1.5 + 0.66;
      DAT_0079d630 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xec);
      FUN_005a86c0("CLICK",0x3f800000);
      if (*(int *)(SUB_0075dc74 + 0x3c) == 0) {
        iVar5 = *(int *)(iVar6 + 0x40);
        if (*(int *)(iVar5 + 0xbc) != 0) {
          return 1;
        }
        pcVar4 = "opts_menu";
        *(undefined4 *)(iVar5 + 0xbc) = 7;
        do {
          cVar1 = *pcVar4;
          pcVar4[iVar5 + -0x6f29b4] = cVar1;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        return 1;
      }
      iVar5 = *(int *)(iVar6 + 0x40);
      if (*(int *)(iVar5 + 0xbc) != 0) {
        return 1;
      }
      pcVar4 = "opts_ingame_menu";
      *(undefined4 *)(iVar5 + 0xbc) = 7;
      do {
        cVar1 = *pcVar4;
        pcVar4[iVar5 + -0x6f29c0] = cVar1;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      return 1;
    }
    iVar5 = FUN_005cbe06(iVar6 + 0x38,"RESET_BUT");
    if (iVar5 != 0) {
      return 1;
    }
    FUN_005a86c0("CLICK",0x3f800000);
    FUN_005a24a0();
    uVar2 = DAT_0079d620;
    iVar5 = *(int *)(param_1 + 0x14);
    if (iVar5 != 0) {
      *(float *)(iVar5 + 0xf0) = DAT_0079d620;
      *(undefined4 *)(iVar5 + 0xec) = uVar2;
    }
    uVar2 = DAT_0079d630;
    iVar5 = *(int *)(param_1 + 0x10);
    if (iVar5 != 0) {
      *(undefined4 *)(iVar5 + 0xf0) = DAT_0079d630;
      *(undefined4 *)(iVar5 + 0xec) = uVar2;
      *(undefined4 *)(param_1 + 0xc) = 0;
      return 1;
    }
  }
  else {
    if ((iVar5 != 3) && (iVar5 != 4)) {
      return 1;
    }
    iVar6 = iVar6 + 0x38;
    iVar3 = FUN_005cbe06(iVar6,"SHADOWS_BUT");
    if (iVar3 == 0) {
      DAT_0079d618 = (DAT_0079d634 == 0 && (DAT_0079d634 != 0 || DAT_0079d618 != 2)) + 1;
      FUN_005a86c0("CLICK",0x3f800000);
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    iVar3 = FUN_005cbe06(iVar6,"MOBLUR_BUT");
    if (iVar3 == 0) {
      if ((DAT_0079d634 != 0) || (DAT_0079d63c == 0)) {
        DAT_0079d624 = 0;
      }
      DAT_0079d624 = (uint)(DAT_0079d624 == 0);
      if ((DAT_0079d634 != 0) || (DAT_0079d63c == 0)) {
        DAT_0079d624 = 0;
      }
      FUN_005a86c0("CLICK",0x3f800000);
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    iVar3 = FUN_005cbe06(iVar6,"GLOW_BUT");
    if (iVar3 == 0) {
      if ((DAT_0079d634 != 0) || (DAT_0079d63c == 0)) {
        DAT_0079d628 = 0;
      }
      DAT_0079d628 = (uint)(DAT_0079d628 == 0);
      if ((DAT_0079d634 != 0) || (DAT_0079d63c == 0)) {
        DAT_0079d628 = 0;
      }
      FUN_005a86c0("CLICK",0x3f800000);
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    iVar3 = FUN_005cbe06(iVar6,"DOF_BUT");
    if (iVar3 == 0) {
      if ((DAT_0079d634 != 0) || (DAT_0079d63c == 0)) {
        DAT_0079d62c = 0;
      }
      DAT_0079d62c = (uint)(DAT_0079d62c == 0);
      if ((DAT_0079d634 != 0) || (DAT_0079d63c == 0)) {
        DAT_0079d62c = 0;
      }
      FUN_005a86c0("CLICK",0x3f800000);
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    iVar6 = FUN_005cbe06(iVar6,"REFLECTION_BUT");
    if (iVar6 != 0) {
      return 1;
    }
    if (iVar5 == 3) {
      DAT_0079d61c = DAT_0079d61c + -1;
    }
    else if (iVar5 == 4) {
      DAT_0079d61c = DAT_0079d61c + 1;
    }
    if (DAT_0079d61c < 0) {
      DAT_0079d61c = 3;
    }
    else if (3 < DAT_0079d61c) {
      DAT_0079d61c = 0;
    }
    if (DAT_0079d634 != 0) {
      DAT_0079d61c = 0;
    }
    FUN_005a86c0("CLICK",0x3f800000);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  return 1;
}

