// FUN_0047b660 at 0047b660

undefined4 __fastcall FUN_0047b660(int param_1)

{
  char *pcVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  uint uVar9;
  
  iVar4 = FUN_005a9910(&DAT_006eec5c);
  if ((iVar4 != 0) && (*(int *)(iVar4 + 0xc) == 6)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar4 + 0x13c);
  }
  if (DAT_0075de88 != 0) {
    FUN_004e1970();
  }
  piVar8 = DAT_0075e020;
  if (DAT_0075e020 != (int *)0x0) {
    (**(code **)(*DAT_0075e020 + 0x14))(*(undefined4 *)(param_1 + 0x14));
    piVar8 = DAT_0075e020;
    *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  }
  iVar4 = thunk_FUN_01065110();
  piVar3 = DAT_0075e024;
  if (((iVar4 == 0) && (piVar8 != (int *)0x0)) && (DAT_0075e024 != (int *)0x0)) {
    if (piVar8[6] - piVar8[5] >> 2 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      (**(code **)(*piVar8 + 0x2c))(*(undefined4 *)piVar8[5]);
      uVar5 = *(undefined4 *)piVar8[5];
    }
    (**(code **)(*piVar3 + 0x1c))(uVar5);
  }
  iVar4 = FUN_005a9910("M_FRIEND_NAME");
  if (iVar4 != 0) {
    iVar6 = FUN_005af7a0();
    if (iVar6 != 0) {
      pcVar7 = &DAT_0075de90;
      cVar2 = *(char *)(iVar6 + 0x28);
      while (cVar2 != '\0') {
        *pcVar7 = cVar2;
        pcVar1 = pcVar7 + iVar6 + -0x75de67;
        pcVar7 = pcVar7 + 1;
        cVar2 = *pcVar1;
      }
      *pcVar7 = '\0';
    }
    if ((DAT_0075e020 != (int *)0x0) &&
       (uVar9 = 0, *(int *)(iVar4 + 0x120) - *(int *)(iVar4 + 0x11c) >> 2 != 0)) {
      do {
        if (((int)uVar9 < 0) ||
           (*(int *)(iVar4 + 0x120) - *(int *)(iVar4 + 0x11c) >> 2 <= (int)uVar9)) {
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(*(int *)(iVar4 + 0x11c) + uVar9 * 4);
        }
        (**(code **)(*DAT_0075e020 + 0x14))(*(undefined4 *)(iVar6 + 0x24));
        uVar9 = uVar9 + 1;
      } while (uVar9 < (uint)(*(int *)(iVar4 + 0x120) - *(int *)(iVar4 + 0x11c) >> 2));
    }
    FUN_005aeb60();
  }
  return 1;
}

