// FUN_0042cb30 at 0042cb30

undefined4 __thiscall FUN_0042cb30(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  
  FUN_005a9910("Race_Menu");
  iVar4 = SUB_0075dc74;
  iVar6 = *(int *)(param_2 + 0x88);
  iVar3 = *(int *)(SUB_0075dc74 + 0x8c);
  if (*(int *)(iVar3 + 0x53c4) != 0) {
    *(undefined4 *)(iVar3 + 0x53c4) = 0;
    iVar4 = (**(code **)(**(int **)(iVar4 + 100) + 0x24))();
    if ((iVar4 != 0) && (iVar4 = *(int *)(param_2 + 0x40), *(int *)(iVar4 + 0xbc) == 0)) {
      pcVar5 = "autosave";
      *(undefined4 *)(iVar4 + 0xbc) = 5;
      do {
        cVar2 = *pcVar5;
        pcVar5[iVar4 + -0x6ee92c] = cVar2;
        pcVar5 = pcVar5 + 1;
      } while (cVar2 != '\0');
    }
  }
  iVar4 = *(int *)(param_1 + 0x20);
  if (iVar4 == 1) {
    iVar6 = 0;
    do {
      cVar2 = "arcade_race"[iVar6];
      (&DAT_0072057c)[iVar6] = cVar2;
      iVar6 = iVar6 + 1;
    } while (cVar2 != '\0');
    iVar6 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar6 + 0xbc) == 0) {
      pcVar5 = "vid_tutorial";
      *(undefined4 *)(iVar6 + 0xbc) = 1;
      do {
        cVar2 = *pcVar5;
        pcVar5[iVar6 + -0x6ee910] = cVar2;
        pcVar5 = pcVar5 + 1;
      } while (cVar2 != '\0');
    }
    DAT_0075dccc = 1;
    return 1;
  }
  if (iVar4 == 0) {
    FUN_0042d770(param_2);
    return 1;
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_00459d90();
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_0042e480(1.0 - *(float *)(*(int *)(param_1 + 0x14) + 0x4c));
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_0045baf0();
  }
  FUN_0042d690();
  iVar4 = FUN_005af7a0();
  if (*(int *)(param_1 + 0xc) != iVar4) {
    iVar4 = FUN_005af7a0();
    *(int *)(param_1 + 0xc) = iVar4;
    *(int *)(iVar3 + 0x511c) = (int)ROUND(*(float *)(iVar4 + 0x24));
    FUN_0042ce20(param_1);
  }
  if (iVar6 != 5) {
    if (iVar6 == 0xc) {
      FUN_005a86c0("CLICK",0x3f800000);
      iVar6 = *(int *)(param_1 + 0x60);
      if (*(int *)(iVar6 + 0xbc) == 0) {
        pcVar5 = "Arcade_Championship";
        *(undefined4 *)(iVar6 + 0xbc) = 1;
        do {
          cVar2 = *pcVar5;
          pcVar5[iVar6 + -0x6ee998] = cVar2;
          pcVar5 = pcVar5 + 1;
        } while (cVar2 != '\0');
      }
    }
    return 1;
  }
  iVar6 = *(int *)(iVar3 + 0x5120) * 5 + *(int *)(iVar3 + 0x511c);
  piVar1 = (int *)(iVar3 + iVar6 * 0xd4);
  if (*(int *)(iVar3 + 0xcc + iVar6 * 0xd4) != 0) {
    FUN_005a86c0(&DAT_006ee9cc,0x3f800000);
    return 1;
  }
  FUN_005a86c0("CLICK",0x3f800000);
  if (((*piVar1 == 0) && (*(int *)(*(int *)(DAT_00727c20 + 4) + 0x634) == 0)) && (piVar1[3] == 3)) {
    FUN_00429e20();
    FUN_005a7f40(1);
    *(undefined4 *)(*(int *)(DAT_00727c20 + 4) + 0x634) = 1;
    return 1;
  }
  FUN_0042d770((int *)(param_1 + 0x20));
  return 1;
}

