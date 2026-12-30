// FUN_005197d0 at 005197d0

void FUN_005197d0(void)

{
  uint uVar1;
  int *unaff_ESI;
  int iVar2;
  
  if (0x6ffff < *(int *)(DAT_0075e0e0 + 0x684)) {
    uVar1 = (uint)(0.1 < DAT_0079d620);
    if (DAT_0079d850 != 0) {
      uVar1 = DAT_0079d854 & 0x20;
      DAT_0079d854 = DAT_0079d854 + 1;
    }
    if (uVar1 == 0) {
      if (DAT_00724774 == 0) goto LAB_0051986f;
      DAT_00724774 = 0;
    }
    else {
      if (DAT_00724774 != 0) goto LAB_0051986f;
      DAT_00724774 = 1;
    }
    FUN_005196f0();
  }
LAB_0051986f:
  if (unaff_ESI[8] != 0x1000) {
    if (unaff_ESI[8] == 0x1001) {
      iVar2 = 0;
      if (0 < unaff_ESI[4]) {
        do {
          FUN_0051af70(*(undefined4 *)(*unaff_ESI + iVar2 * 4),unaff_ESI[5]);
          iVar2 = iVar2 + 1;
        } while (iVar2 < unaff_ESI[4]);
        unaff_ESI[8] = 0x1000;
        return;
      }
    }
    else {
      FUN_005196f0();
    }
    unaff_ESI[8] = 0x1000;
  }
  return;
}

