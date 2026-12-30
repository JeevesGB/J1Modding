// FUN_0047f510 at 0047f510

undefined4 __thiscall FUN_0047f510(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  if (0.0 < *(float *)(param_1 + 0x30)) {
    *(float *)(param_1 + 0x30) =
         *(float *)(param_1 + 0x30) - *(float *)(*(int *)(param_2 + 0x40) + 0x104);
  }
  iVar2 = *(int *)(param_1 + 0x20);
  iVar3 = 0;
  if (iVar2 == 0) {
    pcVar4 = "M_CATEGORY";
  }
  else if (iVar2 == 1) {
    pcVar4 = "M_OPTION1";
  }
  else {
    if (iVar2 != 2) goto LAB_0047f598;
    pcVar4 = "M_OPTION2";
  }
  iVar3 = FUN_005a9910(pcVar4);
  if (iVar3 != 0) {
    if ((*(int *)(param_1 + 0x14) == 0) &&
       ((*(int *)(*(int *)(param_2 + 0x40) + 0x44) == 0 ||
        (*(int *)(*(int *)(param_2 + 0x40) + 0x108) == 0)))) {
      *(undefined4 *)(iVar3 + 0x178) = 1;
    }
    else {
      *(undefined4 *)(iVar3 + 0x178) = 0;
    }
  }
LAB_0047f598:
  if ((DAT_0075e260 != 0) && (DAT_0075e25c != 0)) {
    if (DAT_0075e25c != 6) {
      FUN_00429e20();
      FUN_005a7f40(0);
      iVar2 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar2 + 0xbc) != 0) {
        return 1;
      }
      pcVar4 = "online_main";
      *(undefined4 *)(iVar2 + 0xbc) = 1;
      do {
        cVar1 = *pcVar4;
        pcVar4[iVar2 + -0x6f0414] = cVar1;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      return 1;
    }
    DAT_0075e25c = 0;
    FUN_00429e20();
    FUN_005a7f40(0);
  }
  iVar2 = FUN_005a9910("SEL_TEXT");
  if (iVar2 != 0) {
    FUN_005b15a0();
  }
  FUN_0047e730(param_1,param_2,*(undefined4 *)(param_1 + 0x2c));
  iVar2 = FUN_005a9910("BUSYICON");
  if (iVar2 != 0) {
    *(uint *)(iVar2 + 0x58) = (uint)(*(int *)(param_1 + 0x14) == 0);
  }
  iVar2 = FUN_005a9910("BUSYTEXT");
  if (iVar2 != 0) {
    *(uint *)(iVar2 + 0x58) = (uint)(*(int *)(param_1 + 0x14) == 0);
  }
  iVar2 = *(int *)(param_2 + 0x88);
  if ((iVar2 == 5) &&
     ((*(int *)(*(int *)(param_2 + 0x40) + 0x44) == 0 ||
      (*(int *)(*(int *)(param_2 + 0x40) + 0x108) == 0)))) {
    iVar2 = thunk_FUN_010575f0(param_2);
    if (iVar2 != 0) {
      FUN_005a86c0("CLICK",0x3f800000);
      FUN_0047f130(param_1,param_2);
      return 1;
    }
  }
  else {
    if (((*(int *)(*(int *)(param_2 + 0x40) + 0x44) == 0) ||
        (*(int *)(*(int *)(param_2 + 0x40) + 0x108) == 0)) &&
       ((*(int *)(param_1 + 0x14) == 0 && (*(int *)(param_1 + 0x38) != *(int *)(iVar3 + 0x13c))))) {
      *(undefined4 *)(param_1 + 0x18) = 1;
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(iVar3 + 0x13c);
    }
    if ((iVar2 == 0xc) &&
       ((*(int *)(*(int *)(param_2 + 0x40) + 0x44) == 0 ||
        (*(int *)(*(int *)(param_2 + 0x40) + 0x108) == 0)))) {
      FUN_005a86c0("CLICK",0x3f800000);
      if (*(int *)(param_1 + 0x20) != 0) {
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
        FUN_0047f130(param_1,param_2);
        return 1;
      }
      iVar2 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar2 + 0xbc) == 0) {
        *(undefined4 *)(iVar2 + 0xbc) = 1;
        pcVar4 = "online_main";
        do {
          cVar1 = *pcVar4;
          pcVar4[iVar2 + -0x6f0414] = cVar1;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
      }
    }
  }
  FUN_0047f130(param_1,param_2);
  return 1;
}

