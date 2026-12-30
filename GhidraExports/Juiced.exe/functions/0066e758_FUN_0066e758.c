// FUN_0066e758 at 0066e758

undefined4 __fastcall FUN_0066e758(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  uint *puVar9;
  char *pcVar10;
  undefined4 local_38 [8];
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  local_18 = param_1[3];
  uVar5 = 0;
  local_8 = 0;
  if (local_18 != 0) {
    do {
      param_1[0x3f] = uVar5;
      param_1[0x40] = *(int *)(param_1[6] + uVar5 * 4);
      FUN_0067b5c7();
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)param_1[3]);
  }
  local_14 = 0;
  if (local_18 != 0) {
    do {
      param_1[0x3f] = local_14;
      puVar9 = *(uint **)(param_1[6] + local_14 * 4);
      param_1[0x40] = (int)puVar9;
      uVar5 = *puVar9 & 0xfff00000;
      if (((((((uVar5 == 0x60500000) || (uVar5 == 0x60f00000)) || (uVar5 == 0x60a00000)) ||
            ((uVar5 == 0x60200000 || (uVar5 == 0x60700000)))) || (uVar5 == 0x60c00000)) ||
          (((uVar5 == 0x61100000 || (uVar5 == 0x60300000)) ||
           ((uVar5 == 0x60800000 ||
            (((uVar5 == 0x60d00000 || (uVar5 == 0x61200000)) || (uVar5 == 0x60000000)))))))) ||
         (uVar5 == 0x11000000)) {
        uVar5 = *puVar9 & 0xfffff;
        local_10 = uVar5;
        if ((*puVar9 & 0xfff00000) == 0x11000000) {
          local_10 = 0;
        }
        local_c = 0;
        if (uVar5 != 0) {
          iVar3 = local_10 << 2;
          do {
            iVar1 = *(int *)(param_1[5] + *(int *)(iVar3 + *(int *)(param_1[0x40] + 8)) * 4);
            if ((*(uint *)(iVar1 + 0x10) != local_c) || ((*(byte *)(iVar1 + 0x3e) & 0x1f) != 0))
            break;
            if (*(int *)(iVar1 + 4) == param_1[0x20]) {
              iVar1 = (**(code **)(*param_1 + 0x54))(*(undefined4 *)(iVar1 + 0x6c));
              bVar8 = iVar1 == 6;
            }
            else {
              bVar8 = *(int *)(iVar1 + 4) == param_1[0x22];
            }
            if (!bVar8) break;
            local_c = local_c + 1;
            iVar3 = iVar3 + 4;
          } while (local_c < uVar5);
        }
        if (((*(uint *)param_1[0x40] & 0xfff00000) == 0x60000000) && (uVar5 == 1)) {
          iVar3 = (**(code **)(*param_1 + 0x80))(param_1[0x3f],local_38 + 4,4,0,0);
          if (iVar3 < 0) {
            return 0;
          }
          iVar3 = FUN_0064a88c(0x74);
          if (iVar3 == 0) {
            iVar3 = 0;
          }
          else {
            iVar3 = FUN_0064a3f2();
          }
          if (iVar3 == 0) {
            return 0x8007000e;
          }
          local_8 = iVar3;
          iVar1 = FUN_0064a8d7(0x10000002,2,2,0);
          if ((iVar1 < 0) || (iVar1 = FUN_0064a428(param_1[0x40]), iVar1 < 0)) goto LAB_0066efb5;
          **(undefined4 **)(iVar3 + 8) = *(undefined4 *)(*(int *)(param_1[0x40] + 8) + 4);
          *(undefined4 *)(*(int *)(iVar3 + 8) + 4) =
               *(undefined4 *)(*(int *)(param_1[0x40] + 8) + 4);
          **(undefined4 **)(iVar3 + 0x10) = local_38[4];
          *(undefined4 *)(*(int *)(iVar3 + 0x10) + 4) = local_38[5];
          iVar3 = FUN_0064b09a(iVar3);
          if (iVar3 < 0) goto LAB_0066efb5;
          iVar3 = FUN_0064a88c(0x74);
          if (iVar3 == 0) {
            uVar5 = 0;
          }
          else {
            uVar5 = FUN_0064a3f2();
          }
          if (uVar5 == 0) {
            return 0;
          }
          local_c = uVar5;
          iVar3 = FUN_0064a8d7(0x60500002,4,*(undefined4 *)(param_1[0x40] + 0xc),0);
          if ((iVar3 < 0) || (iVar3 = FUN_0064a428(param_1[0x40]), iVar3 < 0)) goto LAB_0066efbc;
          uVar2 = 8;
          do {
            *(undefined4 *)((uVar2 - 8) + *(int *)(uVar5 + 8)) =
                 **(undefined4 **)(param_1[0x40] + 8);
            *(undefined4 *)(uVar2 + *(int *)(uVar5 + 8)) =
                 *(undefined4 *)((int)local_38 + uVar2 + 8);
            uVar2 = uVar2 + 4;
          } while (uVar2 < 0x10);
          puVar6 = *(undefined4 **)(param_1[0x40] + 0x10);
          puVar7 = *(undefined4 **)(local_c + 0x10);
          for (uVar5 = *(uint *)(param_1[0x40] + 0xc) & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar7 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar7 = puVar7 + 1;
          }
          for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
            *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
            puVar6 = (undefined4 *)((int)puVar6 + 1);
            puVar7 = (undefined4 *)((int)puVar7 + 1);
          }
          if (param_1[0x40] != 0) {
            FUN_005ffaf1(1);
          }
          *(uint *)(param_1[6] + local_14 * 4) = local_c;
          param_1[0x40] = local_c;
LAB_0066eb33:
          local_8 = 0;
        }
        else if (local_c != uVar5) {
          iVar3 = (**(code **)(*param_1 + 0x80))(param_1[0x3f],local_38,4,0,0);
          if (iVar3 < 0) {
            return 0;
          }
          iVar3 = FUN_0064a88c(0x74);
          if (iVar3 == 0) {
            local_8 = 0;
          }
          else {
            local_8 = FUN_0064a3f2();
          }
          if (local_8 == 0) {
            return 0x8007000e;
          }
          iVar3 = FUN_0064a8d7(uVar5 | 0x10000000,uVar5,uVar5,0);
          if ((-1 < iVar3) && (iVar3 = FUN_0064a428(param_1[0x40]), -1 < iVar3)) {
            local_c = 0;
            if (uVar5 != 0) {
              iVar3 = local_10 << 2;
              do {
                uVar2 = local_c;
                iVar1 = local_c * 4;
                local_c = local_c + 1;
                *(undefined4 *)(iVar1 + *(int *)(local_8 + 8)) =
                     *(undefined4 *)(iVar3 + *(int *)(param_1[0x40] + 8));
                *(undefined4 *)(iVar1 + *(int *)(local_8 + 0x10)) = local_38[uVar2];
                *(undefined4 *)(iVar3 + *(int *)(param_1[0x40] + 8)) =
                     *(undefined4 *)(iVar1 + *(int *)(local_8 + 0x10));
                iVar3 = iVar3 + 4;
              } while (local_c < uVar5);
            }
            iVar3 = FUN_0064b09a(local_8);
            if (-1 < iVar3) goto LAB_0066eb33;
          }
          goto LAB_0066efb5;
        }
        puVar9 = (uint *)param_1[0x40];
      }
      iVar3 = FUN_0064b306(puVar9);
      if (iVar3 < 0) {
        return 0;
      }
      *(undefined4 *)param_1[0x40] = 0;
      local_14 = local_14 + 1;
    } while (local_14 < local_18);
  }
  FUN_0067acfb();
  local_18 = param_1[3];
  if (local_18 == 0) {
    return 0;
  }
  param_1[0x3f] = 0;
  iVar3 = *(int *)param_1[6];
  param_1[0x40] = iVar3;
  iVar3 = *(int *)(iVar3 + 0x3c);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 4) == 0xd)) {
    param_1[0x41] = iVar3 + 0x30;
  }
  puVar9 = (uint *)param_1[0x40];
  uVar5 = *puVar9 & 0xfff00000;
  if (((uVar5 != 0) && (puVar9[1] != 0)) &&
     (*(int *)(*(int *)(param_1[5] + *(int *)puVar9[2] * 4) + 8) != -1)) {
    pcVar10 = "relative addressing not allowed for pixel shaders";
    uVar4 = 0x119f;
    goto LAB_0066ef85;
  }
  if (uVar5 < 0x60500001) {
    if (uVar5 != 0x60500000) {
      if (uVar5 < 0x20100001) {
        if (uVar5 == 0x20100000) goto LAB_0066ef52;
        if (uVar5 < 0x10600001) {
          if (uVar5 == 0x10600000) {
            FUN_0068bdff();
          }
          else if (uVar5 != 0) {
            if (uVar5 == 0x10000000) {
              FUN_0068bc6c();
            }
            else if (uVar5 == 0x10100000) {
              FUN_0068b276();
            }
            else if (uVar5 == 0x10300000) {
              FUN_0068bdb9();
            }
            else if (uVar5 == 0x10400000) {
              FUN_0068bdd7();
            }
            else {
              if (uVar5 != 0x10500000) goto LAB_0066ef99;
              FUN_0068bde1();
            }
          }
          goto code_r0x0066ef5c;
        }
        if (uVar5 == 0x10700000) {
          FUN_0068be1d();
          goto code_r0x0066ef5c;
        }
        if (uVar5 == 0x10d00000) {
          if ((*(byte *)(param_1 + 0x1c) & 0x10) != 0) {
            FUN_0068bda5();
          }
          goto code_r0x0066ef5c;
        }
        if (uVar5 == 0x10e00000) {
          if ((*(byte *)(param_1 + 0x1c) & 0x10) != 0) {
            FUN_0068bdaf();
          }
          goto code_r0x0066ef5c;
        }
        if (uVar5 == 0x10f00000) goto LAB_0066ef40;
        if (uVar5 == 0x11000000) {
          FUN_0068aa82();
          goto code_r0x0066ef5c;
        }
        if (uVar5 != 0x20000000) goto LAB_0066ef99;
        goto LAB_0066ecbf;
      }
      if (uVar5 < 0x50000001) {
        if (uVar5 == 0x50000000) {
          FUN_0068be81();
        }
        else if (uVar5 == 0x20200000) {
          FUN_0066cdf1();
        }
        else if (uVar5 == 0x20300000) {
          FUN_0066cd15();
        }
        else if (uVar5 == 0x20400000) {
          FUN_0068be63();
        }
        else if (uVar5 == 0x20500000) {
          FUN_0068be6d();
        }
        else if (uVar5 == 0x20700000) {
          FUN_0068ae7e();
        }
        else {
          if (uVar5 != 0x30000000) goto LAB_0066ef99;
          FUN_0068bf3e();
        }
        goto code_r0x0066ef5c;
      }
      if (uVar5 == 0x50300000) {
        FUN_0068abd7();
        goto code_r0x0066ef5c;
      }
      if (uVar5 != 0x60000000) {
        if (uVar5 == 0x60100000) goto LAB_0066ee4a;
        if (uVar5 == 0x60200000) goto LAB_0066ee94;
        if (uVar5 == 0x60300000) goto LAB_0066ee88;
        if (uVar5 != 0x60400000) goto LAB_0066ef99;
        goto LAB_0066ede0;
      }
    }
LAB_0066eea0:
    FUN_0068a687();
    goto code_r0x0066ef5c;
  }
  if (0x61300000 < uVar5) {
    if (0x70b00000 < uVar5) {
      if (uVar5 != 0x70c00000) {
        if (uVar5 == 0x70d00000) {
          FUN_0068b383();
          goto code_r0x0066ef5c;
        }
        if (((uVar5 != 0x73500000) && (uVar5 != 0x73600000)) &&
           ((uVar5 != 0x73700000 && (uVar5 != 0x73800000)))) {
LAB_0066ef99:
          FUN_0064fe96(param_1,*(undefined4 *)(param_1[0x40] + 0x3c),0x11b4,
                       "cannot map expression to pixel shader instruction set");
LAB_0066efb5:
          if (local_8 != 0) {
LAB_0066efbc:
            FUN_005ffaf1(1);
          }
          return 0;
        }
LAB_0066ef40:
        FUN_0068ac75();
        goto code_r0x0066ef5c;
      }
LAB_0066ef52:
      FUN_0066cecd();
      goto code_r0x0066ef5c;
    }
    if (uVar5 != 0x70b00000) {
      if (uVar5 == 0x70000000) {
        FUN_0068bf52();
      }
      else if (uVar5 == 0x70100000) {
        FUN_0068b3f5();
      }
      else if (uVar5 == 0x70200000) {
        FUN_0068b510();
      }
      else if ((uVar5 == 0x70300000) || (uVar5 == 0x70400000)) {
        FUN_0068b5b6();
      }
      else {
        if (uVar5 != 0x70800000) goto LAB_0066ef99;
        FUN_0068aa4c();
      }
      goto code_r0x0066ef5c;
    }
LAB_0066ecbf:
    FUN_0066d003();
    goto code_r0x0066ef5c;
  }
  if (uVar5 == 0x61300000) {
LAB_0066ede0:
    if ((*(byte *)(param_1 + 0x1c) & 0x20) == 0) {
      pcVar10 = "texlod not supported on this target";
      uVar4 = 0x11b4;
LAB_0066ef85:
      FUN_0064fe96(param_1,*(undefined4 *)(param_1[0x40] + 0x3c),uVar4,pcVar10);
      return 0;
    }
    FUN_0068a9e8();
    goto code_r0x0066ef5c;
  }
  if (0x60c00000 < uVar5) {
    if (uVar5 != 0x60d00000) {
      if (uVar5 == 0x60e00000) goto LAB_0066ede0;
      if (uVar5 == 0x60f00000) goto LAB_0066eea0;
      if (uVar5 == 0x61000000) goto LAB_0066ee4a;
      if (uVar5 == 0x61100000) goto LAB_0066ee94;
      if (uVar5 != 0x61200000) goto LAB_0066ef99;
    }
LAB_0066ee88:
    FUN_0068a981();
    goto code_r0x0066ef5c;
  }
  if (uVar5 == 0x60c00000) {
LAB_0066ee94:
    FUN_0068a91a();
  }
  else {
    if (uVar5 != 0x60600000) {
      if (uVar5 == 0x60700000) goto LAB_0066ee94;
      if (uVar5 == 0x60800000) goto LAB_0066ee88;
      if (uVar5 == 0x60900000) goto LAB_0066ede0;
      if (uVar5 == 0x60a00000) goto LAB_0066eea0;
      if (uVar5 != 0x60b00000) goto LAB_0066ef99;
    }
LAB_0066ee4a:
    FUN_0068a6eb();
  }
code_r0x0066ef5c:
  uVar4 = FUN_00406a0e();
  return uVar4;
}

