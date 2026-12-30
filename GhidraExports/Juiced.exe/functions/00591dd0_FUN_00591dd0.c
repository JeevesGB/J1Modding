// FUN_00591dd0 at 00591dd0

void __thiscall FUN_00591dd0(int param_1,int param_2,undefined4 param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  
  switch(param_3) {
  case 0:
    param_1 = param_1 + 0x46d0;
    goto LAB_00591df0;
  case 1:
    param_1 = param_1 + 0x4720;
    goto LAB_00591df0;
  case 2:
    param_1 = param_1 + 0x46d0;
    goto LAB_00591e42;
  case 3:
    param_1 = param_1 + 0x4720;
    goto LAB_00591e42;
  case 4:
    param_1 = param_1 + 0x4770;
LAB_00591df0:
    cVar4 = FUN_00596380(param_1);
    if (cVar4 != '\0') {
      FUN_005962a0(param_2);
      return;
    }
    break;
  case 5:
    param_1 = param_1 + 0x4770;
LAB_00591e42:
    cVar4 = FUN_00596380(param_1);
    if (cVar4 != '\0') {
      FUN_005962a0(param_2);
      return;
    }
    break;
  case 6:
    cVar4 = FUN_00596380(param_1 + 0x4770);
    if (cVar4 != '\0') {
      FUN_005962a0(param_2);
      return;
    }
    break;
  case 7:
    cVar4 = FUN_00596380(param_1 + 0x46d0);
    if (cVar4 != '\0') {
      FUN_005962a0(param_2);
    }
    if (*(char *)(param_2 + 0x4810 + param_1) != '\0') {
      FUN_00592550(param_1);
      *(undefined1 *)(param_1 + 0x46d1 + param_2 * 8) = 1;
      *(undefined1 *)(param_2 + 0x4810 + param_1) = 0;
    }
    if (*(char *)(param_2 + 0x4812 + param_1) != '\0') {
      FUN_005920f0(*(undefined4 *)(param_1 + param_2 * 0xc + 0x4df8),
                   *(undefined4 *)(param_1 + 0x4dfc + param_2 * 0xc),
                   *(undefined4 *)(param_1 + (param_2 * 3 + 0x1380) * 4));
      *(undefined1 *)(param_1 + 0x46d0 + param_2 * 8) = 1;
      *(undefined1 *)(param_2 + 0x4812 + param_1) = 0;
      return;
    }
    break;
  case 8:
    cVar4 = FUN_00596380(param_1 + 0x4770);
    if (cVar4 != '\0') {
      FUN_005962a0(param_2);
      return;
    }
    break;
  case 9:
    if (*(char *)(param_2 + 0x2220 + param_1) == '\x01') {
      iVar2 = param_1 + param_2 * 10;
      pcVar1 = (char *)(iVar2 + 0x4814);
      *(undefined1 *)(param_2 + 0x2220 + param_1) = 0;
      if (*pcVar1 == '\x01') {
        iVar3 = param_1 + param_2 * 0xc;
        FUN_005920f0(*(undefined4 *)(iVar3 + 0x4df8),*(undefined4 *)(iVar3 + 0x4dfc),
                     *(undefined4 *)(param_1 + (param_2 * 3 + 0x1380) * 4));
      }
      if (*(char *)(iVar2 + 0x4815) == '\x01') {
        FUN_005924d0(param_2,*(undefined4 *)(param_1 + 0x4e10 + param_2 * 8));
      }
      if (*(char *)(iVar2 + 0x4816) == '\x01') {
        FUN_00592550(param_1);
      }
      if (*(char *)(iVar2 + 0x4819) == '\x01') {
        FUN_00592b90(*(undefined4 *)(param_1 + 0x4e40 + param_2 * 4));
      }
      if (*(char *)(iVar2 + 0x481a) == '\x01') {
        FUN_00592d80(*(undefined4 *)(param_1 + 0x4e48 + param_2 * 4));
      }
      if (*(char *)(iVar2 + 0x481b) == '\x01') {
        FUN_00592f70(*(undefined4 *)(param_1 + 0x4e50 + param_2 * 4));
      }
      if (*(char *)(param_1 + (param_2 * 5 + 0x240e) * 2) == '\x01') {
        FUN_00593260(param_1,*(undefined4 *)(param_1 + param_2 * 0xc + 0x4e58),
                     *(undefined4 *)(param_1 + 0x4e5c + param_2 * 0xc),
                     *(undefined4 *)(param_1 + (param_2 * 3 + 0x1398) * 4));
      }
      pcVar1[0] = '\0';
      pcVar1[1] = '\0';
      pcVar1[2] = '\0';
      pcVar1[3] = '\0';
      *(undefined4 *)(iVar2 + 0x4818) = 0;
      *(undefined2 *)(iVar2 + 0x481c) = 0;
    }
  }
  return;
}

