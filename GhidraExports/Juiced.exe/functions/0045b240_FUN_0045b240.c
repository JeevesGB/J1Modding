// FUN_0045b240 at 0045b240

undefined4 FUN_0045b240(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  bool bVar8;
  
  iVar5 = *(int *)(param_1 + 0x88);
  iVar2 = FUN_005a9910(&DAT_006eec5c);
  piVar3 = (int *)FUN_005af7a0();
  iVar4 = FUN_005a9910("BackMenu");
  if (iVar4 != 0) {
    FUN_005af510(0);
  }
  if (DAT_0075df6c != 0) {
    iVar4 = FUN_0046df80(param_1,1,1);
    if (iVar4 != 0) {
      return 1;
    }
    if ((DAT_0075df6c == 0) || (*(int *)(DAT_0075df6c + 0xc) == 0)) {
      uVar7 = 0;
      if (*(int *)(iVar2 + 0x120) - *(int *)(iVar2 + 0x11c) >> 2 != 0) {
        do {
          if (((int)uVar7 < 0) ||
             (*(int *)(iVar2 + 0x120) - *(int *)(iVar2 + 0x11c) >> 2 <= (int)uVar7)) {
            iVar5 = 0;
          }
          else {
            iVar5 = *(int *)(*(int *)(iVar2 + 0x11c) + uVar7 * 4);
          }
          if (*(float *)(iVar5 + 0x24) == (float)DAT_007181c4) {
            FUN_005af510(1);
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < (uint)(*(int *)(iVar2 + 0x120) - *(int *)(iVar2 + 0x11c) >> 2));
      }
      *(undefined4 *)(iVar2 + 0x178) = 0;
      return 1;
    }
  }
  if (((iVar5 == 5) && (piVar3 != (int *)0x0)) && (*piVar3 != 0)) {
    if ((DAT_0075df6c != 0) && (*(int *)(DAT_0075df6c + 0xc) != 0)) {
      thunk_FUN_0106b140();
    }
    FUN_005a86c0("CLICK",0x3f800000);
    piVar3 = piVar3 + 10;
    iVar2 = FUN_005cbe06("cruise",piVar3);
    if (iVar2 == 0) {
      bVar8 = DAT_0075df6c != 0;
      *(undefined4 *)(*(int *)(DAT_00727c20 + 4) + 0x634) = 0;
      iVar2 = SUB_0075dc74;
      *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x6c) + 4) = 4;
      *(undefined4 *)(*(int *)(iVar2 + 0x6c) + 0x50) = 99999;
      *(undefined4 *)(*(int *)(iVar2 + 0x6c) + 0x58) = 1;
      *(undefined4 *)(*(int *)(iVar2 + 0x6c) + 0x5c) = 0;
      *(undefined4 *)(*(int *)(iVar2 + 0x6c) + 0x70) = 1;
      *(undefined4 *)(*(int *)(iVar2 + 0x6c) + 0x6c) = 1;
      if (bVar8) {
        thunk_FUN_01059c40();
      }
    }
    else {
      iVar4 = FUN_005cbe06(&DAT_006f0c40,piVar3);
      iVar2 = SUB_0075dc74;
      if (iVar4 == 0) {
        *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x6c) + 4) = 3;
        *(undefined4 *)(*(int *)(iVar2 + 0x6c) + 0x50) = 99999;
        *(undefined4 *)(*(int *)(iVar2 + 0x6c) + 0x58) = 1;
        *(undefined4 *)(*(int *)(iVar2 + 0x6c) + 0x5c) = 0;
      }
      else {
        iVar4 = FUN_005cbe06(&DAT_006efde8,piVar3);
        iVar2 = SUB_0075dc74;
        if (iVar4 == 0) {
          *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x6c) + 4) = 5;
          *(undefined4 *)(*(int *)(iVar2 + 0x6c) + 0x50) = 1;
          *(undefined4 *)(*(int *)(iVar2 + 0x6c) + 0x58) = 1;
        }
        else {
          iVar4 = FUN_005cbe06("sprint",piVar3);
          iVar2 = SUB_0075dc74;
          if (iVar4 == 0) {
            iVar4 = *(int *)(SUB_0075dc74 + 0x6c);
            bVar8 = DAT_0075df6c == 0;
            *(undefined4 *)(iVar4 + 4) = 6;
            *(undefined4 *)(iVar4 + 8) = 0;
            *(uint *)(iVar4 + 0xc) = (uint)bVar8 * 2 + 1;
            *(undefined4 *)(*(int *)(iVar2 + 0x6c) + 0x50) = 1;
            *(undefined4 *)(*(int *)(iVar2 + 0x6c) + 0x58) = 1;
          }
        }
      }
    }
    iVar2 = *(int *)(param_1 + 0x40);
    if (*(int *)(iVar2 + 0xbc) == 0) {
      pcVar6 = "instant_setup";
      *(undefined4 *)(iVar2 + 0xbc) = 1;
      do {
        cVar1 = *pcVar6;
        pcVar6[iVar2 + -0x6f0b4c] = cVar1;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
    }
  }
  if ((DAT_0075df6c == 0) && (iVar5 == 0xc)) {
    FUN_005a86c0("CLICK",0x3f800000);
    FUN_005a8380();
  }
  return 1;
}

