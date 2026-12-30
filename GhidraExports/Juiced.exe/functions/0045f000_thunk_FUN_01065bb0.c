// thunk_FUN_01065bb0 at 0045f000

void thunk_FUN_01065bb0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int unaff_ESI;
  int *piVar4;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  char *pcStack_14;
  char *pcStack_10;
  
  iVar1 = *(int *)(SUB_0075dc74 + 0x84);
  iVar3 = *(int *)(SUB_0075dc74 + 0x8c);
  pcStack_10 = (char *)0x0;
  pcStack_14 = "OptionsBox";
  FUN_005a9a30(unaff_ESI);
  pcStack_10 = (char *)0x0;
  pcStack_14 = "CarSel_Colour_Text";
  FUN_005a9a30(unaff_ESI);
  pcStack_10 = (char *)0x0;
  pcStack_14 = "CarSel_ColourArrows";
  FUN_005a9a30(unaff_ESI);
  pcStack_10 = (char *)(*(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x24) * 0x3c);
  if ((*(int *)(iVar3 + 0x52f0 + *(int *)(iVar1 + (int)pcStack_10 * 4) * 4) == 0) ||
     (DAT_0075df6c != 0)) {
    piVar4 = *(int **)(unaff_ESI + 0x5c);
    if (piVar4 != *(int **)(unaff_ESI + 0x60)) {
      do {
        iVar1 = *piVar4;
        pcStack_14 = (char *)(iVar1 + 0x38);
        pcStack_10 = "Locked";
        pcStack_10 = (char *)FUN_005cbe06();
        if (pcStack_10 == (char *)0x0) {
          *(undefined4 *)(iVar1 + 0x58) = 1;
        }
        piVar4 = piVar4 + 1;
      } while (piVar4 != *(int **)(unaff_ESI + 0x60));
    }
    piVar4 = *(int **)(unaff_ESI + 0x5c);
    if (piVar4 != *(int **)(unaff_ESI + 0x60)) {
      do {
        iVar1 = *piVar4;
        pcStack_14 = (char *)(iVar1 + 0x38);
        pcStack_10 = "Locked_Text";
        pcStack_10 = (char *)FUN_005cbe06();
        if (pcStack_10 == (char *)0x0) {
          *(undefined4 *)(iVar1 + 0x58) = 1;
        }
        piVar4 = piVar4 + 1;
      } while (piVar4 != *(int **)(unaff_ESI + 0x60));
    }
  }
  else {
    pcStack_10 = (char *)(DAT_01056d94 << 9 | DAT_01056d94 >> 0x17);
    in_NT = (in_NT & 1) != 0;
    in_IF = (in_IF & 1) != 0;
    in_TF = (in_TF & 1) != 0;
    in_AF = (in_AF & 1) != 0;
    in_ID = (in_ID & 1) != 0;
    in_AC = (in_AC & 1) != 0;
    in_VIP = 0;
    in_VIF = 0;
    LOCK();
    UNLOCK();
    pcStack_14 = "Locked";
    FUN_005a9a30(unaff_ESI);
    pcStack_10 = (char *)0x0;
    pcStack_14 = "Locked_Text";
    pcStack_10 = (char *)FUN_005a9a30(unaff_ESI);
  }
  uVar2 = *(uint *)(param_1 + 0x48);
  if (uVar2 == 0) {
    piVar4 = *(int **)(unaff_ESI + 0x5c);
    if (piVar4 != *(int **)(unaff_ESI + 0x60)) {
      do {
        iVar1 = *piVar4;
        pcStack_14 = (char *)(iVar1 + 0x38);
        pcStack_10 = "CarSel_AutoMod_Text";
        iVar3 = FUN_005cbe06();
        if (iVar3 == 0) {
          *(undefined4 *)(iVar1 + 0x58) = 1;
        }
        piVar4 = piVar4 + 1;
      } while (piVar4 != *(int **)(unaff_ESI + 0x60));
    }
    piVar4 = *(int **)(unaff_ESI + 0x5c);
    if (piVar4 != *(int **)(unaff_ESI + 0x60)) {
      do {
        iVar1 = *piVar4;
        pcStack_14 = (char *)(iVar1 + 0x38);
        pcStack_10 = "CarSel_AutoMod";
        iVar3 = FUN_005cbe06();
        if (iVar3 == 0) {
          *(undefined4 *)(iVar1 + 0x58) = 1;
        }
        piVar4 = piVar4 + 1;
      } while (piVar4 != *(int **)(unaff_ESI + 0x60));
    }
    piVar4 = *(int **)(unaff_ESI + 0x5c);
    if (piVar4 != *(int **)(unaff_ESI + 0x60)) {
      do {
        iVar1 = *piVar4;
        pcStack_14 = (char *)(iVar1 + 0x38);
        pcStack_10 = "CarSel_ClearMod_Text";
        iVar3 = FUN_005cbe06();
        if (iVar3 == 0) {
          *(undefined4 *)(iVar1 + 0x58) = 1;
        }
        piVar4 = piVar4 + 1;
      } while (piVar4 != *(int **)(unaff_ESI + 0x60));
    }
    piVar4 = *(int **)(unaff_ESI + 0x5c);
    if (piVar4 != *(int **)(unaff_ESI + 0x60)) {
      do {
        iVar1 = *piVar4;
        pcStack_14 = (char *)(iVar1 + 0x38);
        pcStack_10 = "CarSel_ClearMod";
        iVar3 = FUN_005cbe06();
        if (iVar3 == 0) {
          *(undefined4 *)(iVar1 + 0x58) = 1;
        }
        piVar4 = piVar4 + 1;
      } while (piVar4 != *(int **)(unaff_ESI + 0x60));
    }
    return;
  }
  pcStack_14 = (char *)((uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 |
                        (uint)(in_TF & 1) * 0x100 | (uint)((int)uVar2 < 0) * 0x80 |
                        (uint)(in_AF & 1) * 0x10 | (uint)((POPCOUNT(uVar2 & 0xff) & 1U) == 0) * 4 |
                        (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                        (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000);
  pcStack_10 = (char *)FUN_007af270(&DAT_01056494,&pcStack_14);
  LOCK();
  UNLOCK();
  pcStack_14 = "CarSel_AutoMod_Text";
  FUN_005a9a30(unaff_ESI);
  pcStack_10 = (char *)0x0;
  pcStack_14 = "CarSel_AutoMod";
  FUN_005a9a30(unaff_ESI);
  pcStack_10 = (char *)0x0;
  pcStack_14 = "CarSel_ClearMod_Text";
  FUN_005a9a30(unaff_ESI);
  pcStack_10 = (char *)0x0;
  pcStack_14 = "CarSel_ClearMod";
  FUN_005a9a30(unaff_ESI);
  return;
}

