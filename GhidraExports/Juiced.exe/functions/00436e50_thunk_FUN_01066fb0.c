// thunk_FUN_01066fb0 at 00436e50

undefined4 * thunk_FUN_01066fb0(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  int *piVar4;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  char *pcStack_18;
  char *pcStack_14;
  
  if (param_2 == 0) {
    pcStack_18 = (char *)((uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 |
                          (uint)(in_TF & 1) * 0x100 | 0x40 | (uint)(in_AF & 1) * 0x10 | 4 |
                          (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                          (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000);
    pcStack_14 = (char *)FUN_007af270(0x10564d0,&pcStack_18);
    LOCK();
    UNLOCK();
    pcStack_18 = "infobox";
    FUN_005a9a30(in_EAX);
    pcStack_14 = (char *)0x1;
    pcStack_18 = "menu";
    FUN_005a9a30(in_EAX);
    pcStack_14 = (char *)0x0;
    pcStack_18 = "backmenu";
    FUN_005a9a30(in_EAX);
    pcStack_14 = (char *)0x0;
    pcStack_18 = "aniline";
    FUN_005a9a30(in_EAX);
    pcStack_14 = (char *)0x0;
    pcStack_18 = "animline2";
    FUN_005a9a30(in_EAX);
    pcStack_14 = (char *)0x0;
    pcStack_18 = "menufade";
    FUN_005a9a30(in_EAX);
    pcStack_14 = (char *)0x0;
    pcStack_18 = "frame_metalline2";
    FUN_005a9a30(in_EAX);
    pcStack_14 = (char *)0x0;
    pcStack_18 = "backmenu";
    FUN_005a9a30(in_EAX);
    pcStack_14 = "BACK_TEXT";
    pcStack_18 = (char *)0x10671f4;
    iVar3 = FUN_005a9910();
    if ((**(int **)(DAT_00727c20 + 0x70) == 0) && ((*(int **)(DAT_00727c20 + 0x70))[4] != 0)) {
      LOCK();
      UNLOCK();
      return &DAT_00766510;
    }
    pcStack_14 = (char *)0x106724d;
    FUN_005b2390();
    puVar1 = *(undefined4 **)(iVar3 + 0x108);
    if (puVar1 == (undefined4 *)0x0) {
      param_1[6] = 0;
      return param_1;
    }
    puVar1[6] = 1;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[2] = puVar1[1];
    puVar1[9] = 0x3fc00000;
    param_1[6] = 0;
    return puVar1;
  }
  pcStack_14 = (char *)0x1;
  pcStack_18 = "menu";
  FUN_005a99c0(in_EAX);
  piVar4 = *(int **)(in_EAX + 0x5c);
  if (piVar4 != *(int **)(in_EAX + 0x60)) {
    do {
      iVar3 = *piVar4;
      pcStack_18 = (char *)(iVar3 + 0x38);
      pcStack_14 = "backmenu";
      iVar2 = FUN_005cbe06();
      if (iVar2 == 0) {
        *(undefined4 *)(iVar3 + 0x58) = 1;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(in_EAX + 0x60));
  }
  piVar4 = *(int **)(in_EAX + 0x5c);
  if (piVar4 != *(int **)(in_EAX + 0x60)) {
    do {
      iVar3 = *piVar4;
      pcStack_18 = (char *)(iVar3 + 0x38);
      pcStack_14 = "aniline";
      iVar2 = FUN_005cbe06();
      if (iVar2 == 0) {
        *(undefined4 *)(iVar3 + 0x58) = 1;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(in_EAX + 0x60));
  }
  piVar4 = *(int **)(in_EAX + 0x5c);
  if (piVar4 != *(int **)(in_EAX + 0x60)) {
    do {
      iVar3 = *piVar4;
      pcStack_18 = (char *)(iVar3 + 0x38);
      pcStack_14 = "animline2";
      iVar2 = FUN_005cbe06();
      if (iVar2 == 0) {
        *(undefined4 *)(iVar3 + 0x58) = 1;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(in_EAX + 0x60));
  }
  piVar4 = *(int **)(in_EAX + 0x5c);
  if (piVar4 != *(int **)(in_EAX + 0x60)) {
    do {
      iVar3 = *piVar4;
      pcStack_18 = (char *)(iVar3 + 0x38);
      pcStack_14 = "menufade";
      iVar2 = FUN_005cbe06();
      if (iVar2 == 0) {
        *(undefined4 *)(iVar3 + 0x58) = 1;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(in_EAX + 0x60));
  }
  piVar4 = *(int **)(in_EAX + 0x5c);
  if (piVar4 != *(int **)(in_EAX + 0x60)) {
    do {
      iVar3 = *piVar4;
      pcStack_18 = (char *)(iVar3 + 0x38);
      pcStack_14 = "frame_metalline2";
      iVar2 = FUN_005cbe06();
      if (iVar2 == 0) {
        *(undefined4 *)(iVar3 + 0x58) = 1;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(in_EAX + 0x60));
  }
  piVar4 = *(int **)(in_EAX + 0x5c);
  if (piVar4 != *(int **)(in_EAX + 0x60)) {
    do {
      iVar3 = *piVar4;
      pcStack_18 = (char *)(iVar3 + 0x38);
      pcStack_14 = "infobox";
      iVar2 = FUN_005cbe06();
      if (iVar2 == 0) {
        *(undefined4 *)(iVar3 + 0x58) = 1;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(in_EAX + 0x60));
  }
  piVar4 = *(int **)(in_EAX + 0x5c);
  if (piVar4 != *(int **)(in_EAX + 0x60)) {
    do {
      iVar3 = *piVar4;
      pcStack_18 = (char *)(iVar3 + 0x38);
      pcStack_14 = "backmenu";
      iVar2 = FUN_005cbe06();
      if (iVar2 == 0) {
        *(undefined4 *)(iVar3 + 0x58) = 1;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(in_EAX + 0x60));
  }
  pcStack_14 = "BACK_TEXT";
  pcStack_18 = (char *)0x1067114;
  iVar3 = FUN_005a9910();
  pcStack_14 = (char *)0x1067126;
  FUN_005b2390();
  iVar3 = *(int *)(iVar3 + 0x108);
  if (iVar3 == 0) {
    param_1[6] = param_2;
    return (undefined4 *)0x0;
  }
  *(undefined4 *)(iVar3 + 0x18) = 1;
  *(undefined4 *)(iVar3 + 0x1c) = 0;
  *(undefined4 *)(iVar3 + 0x20) = 0;
  *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
  *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
  param_1[6] = param_2;
  return param_1;
}

