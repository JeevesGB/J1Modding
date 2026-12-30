// thunk_FUN_0105a5b0 at 004bd970

void thunk_FUN_0105a5b0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_ESI;
  uint uVar4;
  int *piVar5;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  int iStack_1c;
  uint uStack_18;
  undefined *puStack_14;
  char *pcStack_10;
  
  if ((**(int **)(SUB_0075dc74 + 0x6c) == 2) &&
     (pcStack_10 = *(char **)(*(int *)(SUB_0075dc74 + 0x80) + 4),
     *(int *)((int)pcStack_10 + 0x614) == 0)) {
    puStack_14 = (undefined *)
                 ((uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100
                  | 0x40 | (uint)(in_AF & 1) * 0x10 | 4 | (uint)(in_ID & 1) * 0x200000 |
                  (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
                 (uint)(in_AC & 1) * 0x40000);
    uStack_18 = 0x7ac57c73;
    iStack_1c = DAT_01056cb8 + 0x11050317;
    LOCK();
    UNLOCK();
    iVar1 = FUN_007af270(&DAT_010562e4,&iStack_1c);
    uVar4 = iVar1 + iStack_1c ^ uStack_18;
    puStack_14 = &DAT_006f0944;
    uStack_18 = param_1;
    iStack_1c = 0x105a63c;
    pcStack_10 = (char *)uVar4;
    FUN_005a9aa0();
  }
  else {
    piVar5 = *(int **)(param_1 + 0x5c);
    if (piVar5 != *(int **)(param_1 + 0x60)) {
      do {
        iVar1 = *piVar5;
        puStack_14 = (undefined *)(iVar1 + 0x38);
        pcStack_10 = "RP_";
        uStack_18 = 0x105a656;
        iVar2 = FUN_005ca650();
        if (iVar2 != 0) {
          *(undefined4 *)(iVar1 + 0x58) = 1;
        }
        piVar5 = piVar5 + 1;
      } while (piVar5 != *(int **)(param_1 + 0x60));
    }
    uVar4 = 1;
  }
  *(undefined4 *)(unaff_ESI + 0x3c) = 0;
  *(undefined4 *)(unaff_ESI + 0x40) = 0;
  *(undefined4 *)(unaff_ESI + 0x44) = 0;
  *(undefined4 *)(unaff_ESI + 0x48) = 0;
  *(undefined4 *)(unaff_ESI + 0x4c) = 0;
  *(undefined4 *)(unaff_ESI + 0x50) = 0;
  *(undefined4 *)(unaff_ESI + 0x54) = 0;
  *(undefined4 *)(unaff_ESI + 0x58) = 0;
  *(undefined4 *)(unaff_ESI + 0x5c) = 0;
  pcStack_10 = "DpadBg1";
  *(int *)(unaff_ESI + 0x38) = param_1;
  puStack_14 = (undefined *)0x105a69d;
  uVar3 = FUN_005a9910();
  pcStack_10 = "DpadBg2";
  *(undefined4 *)(unaff_ESI + 0x3c) = uVar3;
  puStack_14 = (undefined *)0x105a6ad;
  uVar3 = FUN_005a9910();
  pcStack_10 = "DpadBg3";
  *(undefined4 *)(unaff_ESI + 0x40) = uVar3;
  puStack_14 = (undefined *)0x105a6bd;
  uVar3 = FUN_005a9910();
  pcStack_10 = "Dpad1";
  *(undefined4 *)(unaff_ESI + 0x44) = uVar3;
  puStack_14 = (undefined *)0x105a6cd;
  uVar3 = FUN_005a9910();
  pcStack_10 = "Dpad2";
  *(undefined4 *)(unaff_ESI + 0x48) = uVar3;
  puStack_14 = (undefined *)0x105a6dd;
  uVar3 = FUN_005a9910();
  pcStack_10 = "Dpad3";
  *(undefined4 *)(unaff_ESI + 0x4c) = uVar3;
  puStack_14 = (undefined *)0x105a6ed;
  uVar3 = FUN_005a9910();
  pcStack_10 = "DpadControl01";
  *(undefined4 *)(unaff_ESI + 0x50) = uVar3;
  puStack_14 = (undefined *)0x105a6fd;
  uVar3 = FUN_005a9910();
  pcStack_10 = "DpadControl02";
  *(undefined4 *)(unaff_ESI + 0x54) = uVar3;
  puStack_14 = (undefined *)0x105a70d;
  uVar3 = FUN_005a9910();
  pcStack_10 = "DpadControl03";
  *(undefined4 *)(unaff_ESI + 0x58) = uVar3;
  puStack_14 = (undefined *)0x105a71d;
  uVar3 = FUN_005a9910();
  *(undefined4 *)(unaff_ESI + 0x5c) = uVar3;
  *(undefined4 *)(unaff_ESI + 4) = 0;
  if (*(int *)(unaff_ESI + 0x14) == 0) {
    pcStack_10 = (char *)0x105a731;
    thunk_FUN_01059190();
    *(uint *)(unaff_ESI + 0x14) = uVar4;
  }
  if (**(int **)(SUB_0075dc74 + 0x6c) == 2) {
    if (*(int *)(unaff_ESI + 0xc) != 0) {
      *(uint *)(unaff_ESI + 4) = uVar4;
    }
  }
  else if ((((DAT_0075df6c != 0) && (DAT_0075df64 != 0)) && (DAT_0075df68 == uVar4)) &&
          ((int)uVar4 < DAT_00727ccc)) {
    *(uint *)(unaff_ESI + 4) = uVar4;
  }
  pcStack_10 = (char *)0x105a77e;
  thunk_FUN_01062d50();
  pcStack_10 = (char *)0x105a785;
  thunk_FUN_01068fc0();
  if (*(int *)(unaff_ESI + 0x10) == 0) {
    *(undefined4 *)(unaff_ESI + 0x38) = 0;
  }
  return;
}

