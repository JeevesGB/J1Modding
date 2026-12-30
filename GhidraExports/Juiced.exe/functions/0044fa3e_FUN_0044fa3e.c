// FUN_0044fa3e at 0044fa3e

undefined4 __thiscall FUN_0044fa3e(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int in_EAX;
  uint uVar6;
  int extraout_ECX;
  uint uStack00000010;
  int in_stack_00000018;
  undefined2 *in_stack_00000020;
  undefined2 *in_stack_00000024;
  undefined2 *in_stack_00000028;
  undefined2 *in_stack_00000038;
  undefined2 *in_stack_0000003c;
  int in_stack_0000004c;
  
  uVar6 = in_EAX + 1;
  if (*(uint *)(*(int *)(param_1 + 0x6c) + 0x58) <= uVar6) {
    return 1;
  }
  iVar2 = *(int *)(in_stack_0000004c + 0x88 + uVar6 * 4);
  uStack00000010 = uVar6;
  if (iVar2 == 0xc) {
    iVar2 = *(int *)(param_1 + 0x34);
    FUN_0044eea0();
    FUN_00458530(1);
    FUN_004080d0(*(undefined4 *)(*(int *)(**(int **)(iVar2 + 0xc) + uVar6 * 4) + 8),0);
    return 1;
  }
  if (((iVar2 != 5) || (iVar2 = FUN_005a9910(&DAT_006eec5c), iVar2 == 0)) ||
     (iVar2 = FUN_005af7a0(), iVar2 == 0)) goto LAB_0044fa34;
  FUN_005a86c0("CLICK",0x3f800000);
  iVar2 = iVar2 + 0x28;
  iVar3 = FUN_005cbe06(&DAT_006f0874,iVar2);
  if (iVar3 == 0) {
    FUN_004094b0();
    if (in_stack_00000020 != in_stack_00000024) {
      *in_stack_00000020 = 0;
    }
    if ((*(int **)(SUB_0075dc74 + 0x6c))[1] != 9) {
      if (**(int **)(SUB_0075dc74 + 0x6c) == 2) {
        iVar2 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4);
        if (*(int *)(iVar2 + 0x614) == 0) {
          iVar2 = *(int *)(iVar2 + 0x61c);
joined_r0x0044f6ed:
          if (iVar2 == 0) goto LAB_0044f740;
        }
      }
      else if (DAT_0075df6c != 0) {
        iVar2 = thunk_FUN_01062d30();
        if ((iVar2 == 0) || (DAT_00727ce0 == 0)) {
          iVar2 = *(int *)(extraout_ECX + 0xc);
          goto joined_r0x0044f6ed;
        }
        thunk_FUN_01059060();
        goto LAB_0044f740;
      }
      FUN_0042e410();
      FUN_0040abc0();
    }
LAB_0044f740:
    FUN_0042e410();
    FUN_0040abc0();
    FUN_0042e410();
    *(undefined4 *)(in_stack_00000018 + 0xc) = 1;
    FUN_00429e20();
    FUN_005a7f40(1);
  }
  else {
    iVar3 = FUN_005cbe06("continue",iVar2);
    if (iVar3 == 0) {
      iVar2 = *(int *)(SUB_0075dc74 + 0x34);
      FUN_0044eea0();
      iVar3 = SUB_0075dc74;
      FUN_00458530(1);
      uVar6 = 0;
      if (*(int *)(*(int *)(iVar3 + 0x6c) + 0x58) != 0) {
        do {
          FUN_004080d0(*(undefined4 *)(*(int *)(**(int **)(iVar2 + 0xc) + uVar6 * 4) + 8),0);
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(uint *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x58));
      }
      goto LAB_0044fa34;
    }
    iVar3 = FUN_005cbe06("friends",iVar2);
    if (iVar3 == 0) {
      _strncpy(&DAT_0072081c,"online_friends",0x20);
      DAT_0072083b = 0;
      iVar2 = *(int *)(in_stack_0000004c + 0x40);
      if (*(int *)(iVar2 + 0xbc) == 0) {
        pcVar4 = "online_ingame_bg";
        *(undefined4 *)(iVar2 + 0xbc) = 2;
        do {
          cVar1 = *pcVar4;
          pcVar4[iVar2 + -0x6f0750] = cVar1;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
      }
      goto LAB_0044fa34;
    }
    iVar3 = FUN_005cbe06("players",iVar2);
    if (iVar3 == 0) {
      _strncpy(&DAT_0072081c,"online_players",0x20);
      DAT_0072083b = 0;
      iVar2 = *(int *)(in_stack_0000004c + 0x40);
      if (*(int *)(iVar2 + 0xbc) == 0) {
        pcVar4 = "online_ingame_bg";
        *(undefined4 *)(iVar2 + 0xbc) = 2;
        do {
          cVar1 = *pcVar4;
          pcVar4[iVar2 + -0x6f0750] = cVar1;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
      }
      goto LAB_0044fa34;
    }
    iVar3 = FUN_005cbe06("options",iVar2);
    if (iVar3 == 0) {
      iVar2 = *(int *)(in_stack_0000004c + 0x40);
      if (*(int *)(iVar2 + 0xbc) == 0) {
        pcVar4 = "opts_ingame_bg";
        *(undefined4 *)(iVar2 + 0xbc) = 2;
        do {
          cVar1 = *pcVar4;
          pcVar4[iVar2 + -0x6f0728] = cVar1;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
      }
      goto LAB_0044fa34;
    }
    iVar2 = FUN_005cbe06("restart",iVar2);
    if (iVar2 != 0) goto LAB_0044fa34;
    FUN_004094b0();
    if (in_stack_00000038 != in_stack_0000003c) {
      *in_stack_00000038 = 0;
    }
    FUN_0042e410();
    FUN_0040abc0();
    FUN_0042e410();
    FUN_0040abc0();
    FUN_0042e410();
    *(uint *)(in_stack_00000018 + 0x28) = uStack00000010;
    *(undefined4 *)(in_stack_00000018 + 0x10) = 1;
    FUN_00429e20();
    FUN_005a7f40(1);
    in_stack_00000028 = in_stack_00000038;
  }
  if (in_stack_00000028 != (undefined2 *)0x0) {
    FUN_0059ade0();
  }
LAB_0044fa34:
  uVar5 = FUN_00401338();
  return uVar5;
}

