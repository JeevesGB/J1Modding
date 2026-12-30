// FUN_004836e0 at 004836e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004836e0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  uint uVar8;
  
  iVar5 = *(int *)(param_1 + 0x88);
  iVar2 = FUN_005a9910(&DAT_006efad8);
  iVar3 = FUN_005a9910("backmenu");
  if (iVar3 != 0) {
    FUN_005af510(0);
  }
  piVar7 = *(int **)(SUB_0075dc74 + 0x18);
  uVar8 = 0;
  if (piVar7[7] - piVar7[6] >> 2 != 0) {
    do {
      iVar3 = (**(code **)(*piVar7 + 0x20))(uVar8);
      if (iVar3 == 0) {
        if (((int)uVar8 < 0) ||
           (*(int *)(iVar2 + 0x120) - *(int *)(iVar2 + 0x11c) >> 2 <= (int)uVar8)) {
          uRam00000000 = 0;
        }
        else {
          **(undefined4 **)(*(int *)(iVar2 + 0x11c) + uVar8 * 4) = 0;
        }
      }
      else {
        if (((int)uVar8 < 0) ||
           (*(int *)(iVar2 + 0x120) - *(int *)(iVar2 + 0x11c) >> 2 <= (int)uVar8)) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar4 = *(undefined4 **)(*(int *)(iVar2 + 0x11c) + uVar8 * 4);
        }
        *puVar4 = 1;
      }
      piVar7 = *(int **)(SUB_0075dc74 + 0x18);
      uVar8 = uVar8 + 1;
    } while (uVar8 < (uint)(piVar7[7] - piVar7[6] >> 2));
  }
  if (iVar5 == 5) {
    iVar5 = FUN_005a9910(&DAT_006efad8);
    if (iVar5 != 0) {
      if ((*(int *)(iVar5 + 0x120) - *(int *)(iVar5 + 0x11c) & 0xfffffffcU) != 0) {
        if ((uint)(*(int *)(iVar5 + 0x120) - *(int *)(iVar5 + 0x11c) >> 2) <=
            *(uint *)(iVar5 + 0x13c)) {
          *(undefined4 *)(iVar5 + 0x13c) = 0;
        }
        piVar7 = *(int **)(*(int *)(iVar5 + 0x11c) + *(int *)(iVar5 + 0x13c) * 4);
        if ((piVar7 != (int *)0x0) && (*piVar7 != 0)) {
          FUN_005a86c0("CLICK",0x3f800000);
          _DAT_0075df0c = *(uint *)(iVar5 + 0x13c);
          if (_DAT_0075df0c != 4) {
            if (3 < _DAT_0075df0c) {
              return 1;
            }
            iVar5 = *(int *)(param_1 + 0x40);
            if (_DAT_0075df0c < 2) {
              if (*(int *)(iVar5 + 0xbc) != 0) {
                return 1;
              }
              pcVar6 = "opts_ctl_ps2";
              *(undefined4 *)(iVar5 + 0xbc) = 7;
              do {
                cVar1 = *pcVar6;
                pcVar6[iVar5 + -0x6f26f0] = cVar1;
                pcVar6 = pcVar6 + 1;
              } while (cVar1 != '\0');
              return 1;
            }
            _DAT_0075df0c = _DAT_0075df0c - 2;
            if (*(int *)(iVar5 + 0xbc) != 0) {
              return 1;
            }
            pcVar6 = "opts_wheel";
            *(undefined4 *)(iVar5 + 0xbc) = 7;
            do {
              cVar1 = *pcVar6;
              pcVar6[iVar5 + -0x6f26e4] = cVar1;
              pcVar6 = pcVar6 + 1;
            } while (cVar1 != '\0');
            return 1;
          }
          iVar5 = *(int *)(param_1 + 0x40);
          if (*(int *)(SUB_0075dc74 + 0x3c) == 0) {
            if (*(int *)(iVar5 + 0xbc) != 0) {
              return 1;
            }
            pcVar6 = "opts_menu";
            *(undefined4 *)(iVar5 + 0xbc) = 7;
            do {
              cVar1 = *pcVar6;
              pcVar6[iVar5 + -0x6f29b4] = cVar1;
              pcVar6 = pcVar6 + 1;
            } while (cVar1 != '\0');
            return 1;
          }
          if (*(int *)(iVar5 + 0xbc) != 0) {
            return 1;
          }
          pcVar6 = "opts_ingame_menu";
          *(undefined4 *)(iVar5 + 0xbc) = 7;
          do {
            cVar1 = *pcVar6;
            pcVar6[iVar5 + -0x6f29c0] = cVar1;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          return 1;
        }
      }
      FUN_005a86c0(&DAT_006ee9cc,0x3f800000);
      return 1;
    }
  }
  else if (iVar5 == 0xc) {
    FUN_005a86c0("CLICK",0x3f800000);
    iVar5 = *(int *)(param_1 + 0x40);
    if (*(int *)(SUB_0075dc74 + 0x3c) == 0) {
      if (*(int *)(iVar5 + 0xbc) == 0) {
        pcVar6 = "opts_menu";
        *(undefined4 *)(iVar5 + 0xbc) = 7;
        do {
          cVar1 = *pcVar6;
          pcVar6[iVar5 + -0x6f29b4] = cVar1;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
      }
    }
    else if (*(int *)(iVar5 + 0xbc) == 0) {
      pcVar6 = "opts_ingame_menu";
      *(undefined4 *)(iVar5 + 0xbc) = 7;
      do {
        cVar1 = *pcVar6;
        pcVar6[iVar5 + -0x6f29c0] = cVar1;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      return 1;
    }
  }
  return 1;
}

