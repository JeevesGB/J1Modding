// FUN_0066b879 at 0066b879

int __fastcall FUN_0066b879(int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  char *pcVar10;
  int local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  uVar2 = FUN_0064b154(&DAT_006d1704,0x311,1,4);
  uVar3 = FUN_0064b1ad(uVar2,0,0,0);
  *(undefined4 *)(param_1 + 0x440) = uVar3;
  uVar2 = FUN_0064b1ad(uVar2,0,1,0x3ff0000000000000);
  *(undefined4 *)(param_1 + 0x444) = uVar2;
  *(undefined4 *)(param_1 + 0x44c) = 0;
  if ((*(uint *)(param_1 + 200) & 0xffff) == 0x104) {
    uVar8 = 0;
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        *(uint *)(param_1 + 0xfc) = uVar8;
        puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar8 * 4);
        *(uint **)(param_1 + 0x100) = puVar1;
        if (((*puVar1 & 0xfff00000) == 0x60700000) && (iVar4 = FUN_006609b1(), iVar4 < 0)) {
          return iVar4;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)(param_1 + 0xc));
    }
    FUN_0067acfb();
    FUN_00650cc5();
  }
  local_10 = 0;
  local_c = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_c * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      local_8 = 0;
      if (puVar1[1] != 0) {
        piVar5 = (int *)puVar1[2];
        do {
          iVar4 = *(int *)(*(int *)(param_1 + 0x14) + *piVar5 * 4);
          uVar8 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar4 + 4) * 4) + 4);
          if (((((uVar8 & 0x10) != 0) && ((uVar8 & 0x200) == 0)) && (*(int *)(iVar4 + 0x10) == 3))
             && ((*(char *)(iVar4 + 0x6c) == '\x03' &&
                 (((*puVar1 & 0xfff00000) != 0x60700000 || (local_8 != 7)))))) {
            local_10 = 1;
            FUN_0064fe96(param_1,puVar1[0xf],0x11a0);
            break;
          }
          local_8 = local_8 + 1;
          piVar5 = piVar5 + 1;
        } while (local_8 < *(uint *)(*(int *)(param_1 + 0x100) + 4));
      }
      uVar8 = **(uint **)(param_1 + 0x100) & 0xfff00000;
      if (((uVar8 == 0x60600000) || (uVar8 == 0x60b00000)) ||
         ((uVar8 == 0x60100000 || (uVar8 == 0x61000000)))) {
        FUN_0064fe96(param_1,(*(uint **)(param_1 + 0x100))[0xf]);
        local_10 = 1;
      }
      local_c = local_c + 1;
    } while (local_c < *(uint *)(param_1 + 0xc));
    if (local_10 != 0) {
      return -0x7fffbffb;
    }
  }
  uVar8 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + uVar8 * 4) + 0x38) = 0xffffffff;
      puVar9 = *(undefined4 **)(*(int *)(param_1 + 0x14) + uVar8 * 4);
      if (puVar9[1] == *(int *)(param_1 + 0x80)) {
        if (*(char *)(puVar9 + 0x1b) == '\x01') {
          *puVar9 = 0x14;
        }
        if (((*(uint *)(param_1 + 200) & 0xffff) < 0x104) &&
           (puVar9 = *(undefined4 **)(*(int *)(param_1 + 0x14) + uVar8 * 4),
           *(char *)(puVar9 + 0x1b) == '\x03')) {
          *puVar9 = 0x14;
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param_1 + 8));
  }
  uVar8 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = uVar8;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar8 * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      uVar6 = *puVar1 & 0xfff00000;
      if (((((uVar6 == 0x60000000) || (uVar6 == 0x60500000)) || (uVar6 == 0x60a00000)) ||
          (uVar6 == 0x60f00000)) && (uVar6 = 0, puVar1[3] != 0)) {
        do {
          **(undefined4 **)
            (*(int *)(param_1 + 0x14) +
            *(int *)(*(int *)(*(int *)(param_1 + 0x100) + 0x10) + uVar6 * 4) * 4) = 0x14;
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(uint *)(*(int *)(param_1 + 0x100) + 0xc));
      }
      uVar8 = uVar8 + 1;
      *(undefined4 *)(*(int *)(param_1 + 0x100) + 0x24) = 0;
    } while (uVar8 < *(uint *)(param_1 + 0xc));
  }
  uVar8 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = uVar8;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar8 * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      uVar6 = *puVar1 & 0xfff00000;
      if ((((uVar6 == 0x20000000) || (uVar6 == 0x20100000)) || (uVar6 == 0x30000000)) &&
         (iVar4 = FUN_0067c7e6(), iVar4 < 0)) {
        return iVar4;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param_1 + 0xc));
  }
  uVar8 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = uVar8;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar8 * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      uVar6 = *puVar1 & 0xfff00000;
      if (uVar6 == 0x10000000) {
        iVar4 = FUN_00660e37();
LAB_0066bba4:
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      else if (uVar6 == 0x10100000) {
        iVar4 = FUN_00660f63();
        goto LAB_0066bba4;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param_1 + 0xc));
  }
  FUN_0067acfb();
  uVar8 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = uVar8;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar8 * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      uVar6 = *puVar1 & 0xfff00000;
      if (uVar6 == 0x10100000) {
        FUN_006864fa();
LAB_0066bc38:
        iVar4 = FUN_00687827();
LAB_0066bc3f:
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      else {
        if (uVar6 == 0x20400000) {
          FUN_006878c7();
          FUN_00687240();
          FUN_0068769f();
          iVar4 = FUN_0068753d();
          goto LAB_0066bc3f;
        }
        if (uVar6 == 0x20500000) {
          FUN_0068753d();
          goto LAB_0066bc38;
        }
        if (uVar6 == 0x50000000) {
          iVar4 = FUN_0067e61f();
          goto LAB_0066bc3f;
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param_1 + 0xc));
  }
  FUN_0067acfb();
  uVar8 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = uVar8;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar8 * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      uVar6 = *puVar1 & 0xfff00000;
      if (((uVar6 == 0x20400000) || (uVar6 == 0x20500000)) && (iVar4 = FUN_006631b6(), iVar4 < 0)) {
        return iVar4;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param_1 + 0xc));
  }
  FUN_0067acfb();
  uVar8 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = uVar8;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar8 * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      if ((*puVar1 & 0xfff00000) == 0x60f00000) {
        iVar4 = FUN_006626fe();
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = FUN_006626fe();
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param_1 + 0xc));
  }
  FUN_0067acfb();
  uVar8 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = uVar8;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar8 * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      if (((*puVar1 & 0xfff00000) == 0x20400000) && (iVar4 = FUN_00662dda(), iVar4 < 0)) {
        return iVar4;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param_1 + 0xc));
  }
  FUN_0067acfb();
  uVar8 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = uVar8;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar8 * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      if ((*puVar1 & 0xfff00000) == 0x70300000) {
        FUN_00687a64();
        iVar4 = FUN_00681e7f();
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param_1 + 0xc));
  }
  uVar8 = *(uint *)(param_1 + 0xc);
  uVar6 = 0;
  if (uVar8 != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = uVar6;
      *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(*(int *)(param_1 + 0x18) + uVar6 * 4);
      iVar4 = FUN_00662143();
      if (iVar4 < 0) {
        return iVar4;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar8);
  }
  FUN_0067acfb();
  iVar4 = FUN_00682a50();
  if (iVar4 < 0) {
    return iVar4;
  }
  iVar4 = FUN_00662b8b();
  if (iVar4 < 0) {
    return iVar4;
  }
  iVar4 = FUN_00661552();
  if (iVar4 < 0) {
    return iVar4;
  }
  if ((*(uint *)(param_1 + 200) & 0xffff) == 0x104) {
    iVar4 = FUN_004eea60();
    *(int *)(param_1 + 0x22c) = iVar4;
    if (iVar4 != 0) {
      iVar4 = FUN_004eea60();
      *(int *)(param_1 + 0x230) = iVar4;
      if (iVar4 != 0) {
        *(undefined4 *)(param_1 + 0x224) = 0;
        *(undefined4 *)(param_1 + 0x220) = 0;
        puVar9 = *(undefined4 **)(param_1 + 0x22c);
        for (iVar4 = 0x200; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar9 = 0;
          puVar9 = puVar9 + 1;
        }
        puVar9 = *(undefined4 **)(param_1 + 0x230);
        for (iVar4 = 0x200; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar9 = 0;
          puVar9 = puVar9 + 1;
        }
        iVar4 = FUN_00664b35();
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = FUN_00665095();
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = FUN_006651fd();
        if (iVar4 != 0) {
          return -0x7fffbffb;
        }
        uVar8 = FUN_00665123();
        if (uVar8 == 0xffffffff) {
          pcVar10 = "shader too complex. Try reducing number of texture loads used";
        }
        else {
          FUN_0066498f();
          local_10 = 0;
          piVar5 = (int *)(param_1 + 0x304);
          do {
            iVar4 = FUN_0064b1ad(*(undefined4 *)(param_1 + 0x88),0,0,0);
            *piVar5 = iVar4;
            if (iVar4 == -1) {
              return -0x7ff8fff2;
            }
            local_10 = local_10 + 1;
            piVar5 = piVar5 + 1;
            *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + iVar4 * 4) + 0x3c) = 0;
          } while (local_10 < 0x40);
          local_14 = 0xffffffff;
          local_20 = 0xffffffff;
          puVar9 = (undefined4 *)(param_1 + 0x2c4);
          for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar9 = 0;
            puVar9 = puVar9 + 1;
          }
          local_8 = 0;
          if (uVar8 != 0) {
            do {
              puVar9 = *(undefined4 **)(param_1 + 0x22c);
              for (iVar4 = 0x200; iVar4 != 0; iVar4 = iVar4 + -1) {
                *puVar9 = 0;
                puVar9 = puVar9 + 1;
              }
              puVar9 = *(undefined4 **)(param_1 + 0x230);
              for (iVar4 = 0x200; iVar4 != 0; iVar4 = iVar4 + -1) {
                *puVar9 = 0;
                puVar9 = puVar9 + 1;
              }
              *(undefined4 *)(param_1 + 0x220) = 0;
              *(undefined4 *)(param_1 + 0x224) = 0;
              iVar4 = FUN_006654a6(local_8,1);
              if (iVar4 != 0) {
                *(undefined4 *)(param_1 + 0x408) = 0;
                *(undefined4 *)(param_1 + 0x404) = 0;
                FUN_00664a88();
                FUN_00669da0(*(undefined4 *)(param_1 + 0x22c),6,*(undefined4 *)(param_1 + 0x220),
                             &local_1c);
                FUN_00669da0(*(undefined4 *)(param_1 + 0x230),6,*(undefined4 *)(param_1 + 0x224),
                             &local_10);
                piVar5 = (int *)(param_1 + 0x2c4);
                local_c = 0x10;
                do {
                  if (*piVar5 != 0) {
                    FUN_005ffaf1();
                  }
                  *piVar5 = 0;
                  piVar5 = piVar5 + 1;
                  local_c = local_c - 1;
                } while (local_c != 0);
                iVar4 = FUN_0066ae5b();
                if (iVar4 < 0) {
                  return iVar4;
                }
                if (((iVar4 != 1) && (iVar4 = FUN_00665885(), -1 < iVar4)) &&
                   (iVar4 = FUN_00667027(1,1), -1 < iVar4)) {
                  FUN_00669da0(*(undefined4 *)(param_1 + 0x22c),6,*(undefined4 *)(param_1 + 0x220),
                               &local_1c);
                  FUN_00669da0(*(undefined4 *)(param_1 + 0x230),6,*(undefined4 *)(param_1 + 0x224),
                               &local_10);
                  piVar5 = *(int **)(param_1 + 0x230);
                  iVar7 = 0;
                  local_c = 0;
                  iVar4 = *(int *)(param_1 + 0x22c) - (int)piVar5;
                  local_18 = 6;
                  do {
                    if (*(int *)(iVar4 + (int)piVar5) != 0) {
                      iVar7 = iVar7 + 1;
                    }
                    if (*piVar5 != 0) {
                      local_c = local_c + 1;
                    }
                    piVar5 = piVar5 + 1;
                    local_18 = local_18 + -1;
                  } while (local_18 != 0);
                  local_18 = local_1c;
                  if (local_1c <= (uint)(iVar7 * 2)) {
                    local_18 = iVar7 * 2;
                  }
                  uVar6 = local_10;
                  if (local_10 <= local_c * 2) {
                    uVar6 = local_c * 2;
                  }
                  uVar6 = (-(uint)(iVar7 + local_1c != 0) & 10) + uVar6 + local_18;
                  if (8 < local_1c) {
                    uVar6 = uVar6 + 0x14;
                  }
                  if (8 < local_10) {
                    uVar6 = uVar6 + 0x14;
                  }
                  if (uVar6 < local_20) {
                    local_14 = local_8;
                    local_20 = uVar6;
                  }
                  *(undefined4 *)(param_1 + 0x404) = 0;
                }
              }
              local_8 = local_8 + 1;
            } while (local_8 < uVar8);
          }
          puVar9 = *(undefined4 **)(param_1 + 0x22c);
          for (iVar4 = 0x200; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar9 = 0;
            puVar9 = puVar9 + 1;
          }
          puVar9 = *(undefined4 **)(param_1 + 0x230);
          for (iVar4 = 0x200; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar9 = 0;
            puVar9 = puVar9 + 1;
          }
          *(undefined4 *)(param_1 + 0x220) = 0;
          *(undefined4 *)(param_1 + 0x224) = 0;
          piVar5 = (int *)(param_1 + 0x2c4);
          local_24 = 0xc;
          do {
            if (*piVar5 != 0) {
              FUN_005ffaf1();
            }
            *piVar5 = 0;
            piVar5 = piVar5 + 1;
            local_24 = local_24 + -1;
          } while (local_24 != 0);
          if (local_14 != 0xffffffff) {
            FUN_006654a6(local_14,0);
            FUN_00664a88();
            FUN_0066ae5b();
            iVar4 = FUN_00665885();
            if (iVar4 < 0) {
              return iVar4;
            }
            iVar4 = FUN_00667027(0,0);
            if (iVar4 < 0) {
              return iVar4;
            }
            piVar5 = *(int **)(param_1 + 0x22c);
            uVar8 = 0;
            do {
              if (*piVar5 != 0) break;
              uVar8 = uVar8 + 1;
              piVar5 = piVar5 + 1;
            } while (uVar8 < 6);
            if ((*(int *)(param_1 + 0x220) == 6) && (uVar8 == 6)) {
              *(undefined4 *)(param_1 + 0x220) = 0;
            }
            goto LAB_0066c294;
          }
          pcVar10 = "program too complex to compile to ps_1_4";
        }
        FUN_0064fe96(param_1,0,0x1194,pcVar10);
        return -0x7fffbffb;
      }
    }
    return -0x7ff8fff2;
  }
  if (0x80 < *(uint *)(param_1 + 0xc)) {
    FUN_0064fe96(param_1,0,0x1194,"program is order of magnitude too large to compile to ps_1_%i",
                 *(uint *)(param_1 + 200) & 0xff);
    return -0x7fffbffb;
  }
  iVar4 = FUN_006643b1();
  if (iVar4 < 0) {
    return iVar4;
  }
  if (*(int *)(param_1 + 0x22c) != 0) {
    iVar4 = FUN_0066139f();
    if (iVar4 < 0) {
      return iVar4;
    }
    if (((*(int *)(param_1 + 0x22c) != 0) && ((*(uint *)(param_1 + 200) & 0xffff) != 0x104)) &&
       (iVar4 = FUN_0066b23e(), iVar4 < 0)) {
      return iVar4;
    }
  }
  if ((*(int *)(param_1 + 0x230) != 0) && ((*(uint *)(param_1 + 200) & 0xffff) != 0x104)) {
    iVar4 = FUN_006617f6();
    if (iVar4 < 0) {
      return iVar4;
    }
    iVar4 = FUN_0066a54d();
    if (iVar4 < 0) {
      return iVar4;
    }
    iVar4 = FUN_00661bcb();
    if (iVar4 < 0) {
      return iVar4;
    }
  }
  *(undefined4 *)(param_1 + 0xdc) = 0;
  iVar4 = FUN_00667027(0,0);
  if (iVar4 < 0) {
    return iVar4;
  }
LAB_0066c294:
  *(undefined4 *)(param_1 + 0xdc) = 1;
  iVar4 = FUN_00666519();
  if (iVar4 < 0) {
    return iVar4;
  }
  iVar4 = FUN_00669da0(*(undefined4 *)(param_1 + 0x22c),0,*(undefined4 *)(param_1 + 0x220),0);
  if (iVar4 < 0) {
    return iVar4;
  }
  iVar4 = FUN_00669da0(*(undefined4 *)(param_1 + 0x230),0,*(undefined4 *)(param_1 + 0x224),0);
  if (iVar4 < 0) {
    return iVar4;
  }
  iVar4 = FUN_0066115d();
  if (-1 < iVar4) {
    if (((*(int *)(param_1 + 0x230) != 0) && ((*(uint *)(param_1 + 200) & 0xffff) != 0x104)) &&
       (iVar4 = FUN_006608d2(), iVar4 < 0)) {
      return iVar4;
    }
    return 0;
  }
  return iVar4;
}

