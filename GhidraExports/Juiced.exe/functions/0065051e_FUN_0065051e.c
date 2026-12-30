// FUN_0065051e at 0065051e

undefined4 __fastcall FUN_0065051e(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  uint local_8;
  
  uVar6 = 0;
  bVar4 = false;
  if (*(int *)(param_1 + 4) != 0) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x10) + uVar6 * 4);
      uVar6 = uVar6 + 1;
      *(undefined4 *)(iVar2 + 0x28) = 0xffffffff;
      *(undefined4 *)(iVar2 + 0x24) = 0xffffffff;
    } while (uVar6 < *(uint *)(param_1 + 4));
  }
  uVar6 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x14) + uVar6 * 4);
      uVar6 = uVar6 + 1;
      *(undefined4 *)(iVar2 + 0x54) = 0xffffffff;
      *(undefined4 *)(iVar2 + 0x48) = 0xffffffff;
    } while (uVar6 < *(uint *)(param_1 + 8));
  }
  uVar6 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x18) + uVar6 * 4);
      if ((*(ushort *)(iVar2 + 2) & 0xfff0) != 0) {
        local_8 = 0;
        if (*(int *)(iVar2 + 4) != 0) {
          do {
            iVar5 = *(int *)(*(int *)(param_1 + 0x14) +
                            *(int *)(*(int *)(iVar2 + 8) + local_8 * 4) * 4);
            if (uVar6 < *(uint *)(iVar5 + 0x54)) {
              *(uint *)(iVar5 + 0x54) = uVar6;
            }
            piVar1 = (int *)(iVar5 + 8);
            iVar7 = *piVar1;
            iVar3 = iVar5;
            while (iVar7 != -1) {
              iVar7 = *(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar3 + 4) * 4);
              if (uVar6 < *(uint *)(iVar7 + 0x28)) {
                *(uint *)(iVar7 + 0x28) = uVar6;
              }
              iVar3 = *(int *)(*(int *)(param_1 + 0x14) + *piVar1 * 4);
              if (uVar6 < *(uint *)(iVar3 + 0x54)) {
                *(uint *)(iVar3 + 0x54) = uVar6;
              }
              piVar1 = (int *)(iVar3 + 8);
              iVar7 = *piVar1;
            }
            while (*(int *)(iVar5 + 0x14) != -1) {
              iVar5 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar5 + 0x14) * 4);
              if (uVar6 < *(uint *)(iVar5 + 0x54)) {
                *(uint *)(iVar5 + 0x54) = uVar6;
              }
            }
            local_8 = local_8 + 1;
          } while (local_8 < *(uint *)(iVar2 + 4));
        }
        local_8 = 0;
        if (*(int *)(iVar2 + 0xc) != 0) {
          do {
            iVar5 = *(int *)(*(int *)(param_1 + 0x14) +
                            *(int *)(*(int *)(iVar2 + 0x10) + local_8 * 4) * 4);
            if (uVar6 < *(uint *)(iVar5 + 0x48)) {
              *(uint *)(iVar5 + 0x48) = uVar6;
            }
            iVar7 = iVar5;
            if (*(int *)(iVar5 + 8) != -1) {
              iVar7 = *(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar5 + 4) * 4);
              if (uVar6 < *(uint *)(iVar7 + 0x24)) {
                *(uint *)(iVar7 + 0x24) = uVar6;
              }
              iVar7 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar5 + 8) * 4);
              if (uVar6 < *(uint *)(iVar7 + 0x54)) {
                *(uint *)(iVar7 + 0x54) = uVar6;
              }
            }
            iVar3 = *(int *)(iVar7 + 8);
            while (iVar3 != -1) {
              iVar3 = *(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar7 + 4) * 4);
              if (uVar6 < *(uint *)(iVar3 + 0x28)) {
                *(uint *)(iVar3 + 0x28) = uVar6;
              }
              iVar7 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar7 + 8) * 4);
              if (uVar6 < *(uint *)(iVar7 + 0x54)) {
                *(uint *)(iVar7 + 0x54) = uVar6;
              }
              iVar3 = *(int *)(iVar7 + 8);
            }
            while (*(int *)(iVar5 + 0x14) != -1) {
              iVar5 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar5 + 0x14) * 4);
              if (uVar6 < *(uint *)(iVar5 + 0x54)) {
                *(uint *)(iVar5 + 0x54) = uVar6;
              }
            }
            local_8 = local_8 + 1;
          } while (local_8 < *(uint *)(iVar2 + 0xc));
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(param_1 + 0xc));
  }
  FUN_0064f6ae();
  local_8 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x14) + local_8 * 4);
      iVar5 = *(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar2 + 4) * 4);
      if (*(uint *)(iVar5 + 0x28) < *(uint *)(iVar2 + 0x54)) {
        *(uint *)(iVar2 + 0x54) = *(uint *)(iVar5 + 0x28);
      }
      if (*(uint *)(iVar5 + 0x24) < *(uint *)(iVar2 + 0x48)) {
        *(uint *)(iVar2 + 0x48) = *(uint *)(iVar5 + 0x24);
      }
      uVar6 = *(uint *)(iVar5 + 4);
      if ((((uVar6 & 0x10) == 0) && (uVar9 = *(uint *)(iVar2 + 0x54), uVar9 != 0xffffffff)) &&
         (uVar9 <= *(uint *)(iVar2 + 0x48))) {
        iVar2 = *(int *)(iVar2 + 0x60);
        if (((iVar2 == 0) || (*(int *)(iVar2 + 4) != 6)) ||
           ((iVar5 = *(int *)(iVar2 + 0x14), iVar5 == 0 || (*(int *)(iVar5 + 4) != 3)))) {
          pcVar8 = "internal error: argument used without having been initialized (A%u, I%u)";
LAB_0065078f:
          FUN_0064fe96(param_1,0,0,pcVar8,local_8,uVar9);
        }
        else if (*(int *)(iVar2 + 0x28) == 0) {
          FUN_0064fe96(param_1,*(undefined4 *)
                                (*(int *)(*(int *)(param_1 + 0x18) + uVar9 * 4) + 0x3c),4000,
                       "variable \'%s\' used without having been completely initialized",
                       *(undefined4 *)(iVar5 + 0x18));
          *(undefined4 *)(iVar2 + 0x28) = 1;
        }
LAB_00650820:
        bVar4 = true;
      }
      else {
        if (((uVar6 & 0x20) != 0) && (*(int *)(iVar2 + 0x48) == -1)) {
          pcVar8 = "internal error: output argument was never initialized (A%u)";
          goto LAB_00650815;
        }
        if (((uVar6 & 2) == 0) && (uVar9 = *(uint *)(iVar2 + 0x48), uVar9 != 0xffffffff)) {
          pcVar8 = "internal error: cannot write to argument pool (A%u, I%u)";
          goto LAB_0065078f;
        }
        if (((uVar6 & 0xd) == 0) && (*(int *)(iVar2 + 0x54) != -1)) {
          pcVar8 = "internal error: cannot read from argument pool (A%u)";
LAB_00650815:
          FUN_0064fe96(param_1,0,0,pcVar8,local_8);
          goto LAB_00650820;
        }
        if ((((*(int *)(param_1 + 0xd8) != 0) && ((uVar6 & 0x10120) == 0)) &&
            (*(int *)(iVar2 + 0x54) == -1)) &&
           (((uVar6 & 0x10) != 0 ||
            (((*(int *)(iVar2 + 0x48) != -1 && (iVar5 = FUN_0064a484(), iVar5 == 0)) &&
             ((**(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar2 + 0x48) * 4) & 0xfff00000) !=
              0x20900000)))))) {
          uVar9 = *(uint *)(iVar2 + 0x48);
          if (uVar9 != 0xffffffff) {
            pcVar8 = "internal error: argument was never used (A%u, I%u)";
            goto LAB_0065078f;
          }
          pcVar8 = "internal error: argument was never used (A%u)";
          goto LAB_00650815;
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(uint *)(param_1 + 8));
    if (bVar4) {
      return 0x80004005;
    }
  }
  return 0;
}

