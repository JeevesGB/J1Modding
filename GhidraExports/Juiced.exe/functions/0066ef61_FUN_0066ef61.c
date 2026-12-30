// FUN_0066ef61 at 0066ef61

undefined4 FUN_0066ef61(void)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  uint uVar4;
  bool in_ZF;
  
  if (in_ZF) {
LAB_0066ef99:
    FUN_0064fe96();
    if (*(int *)(unaff_EBP + -4) != 0) {
      FUN_005ffaf1(1);
    }
    return 0;
  }
  uVar4 = unaff_ESI + 1;
  if (*(uint *)(unaff_EBP + -0x14) <= uVar4) {
    return 0;
  }
  *(uint *)(unaff_EBX + 0xfc) = uVar4;
  iVar1 = *(int *)(*(int *)(unaff_EBX + 0x18) + uVar4 * 4);
  *(int *)(unaff_EBX + 0x100) = iVar1;
  iVar1 = *(int *)(iVar1 + 0x3c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) == 0xd)) {
    *(int *)(unaff_EBX + 0x104) = iVar1 + 0x30;
  }
  puVar2 = *(uint **)(unaff_EBX + 0x100);
  uVar4 = *puVar2 & 0xfff00000;
  if (((uVar4 != 0) && (puVar2[1] != 0)) &&
     (*(int *)(*(int *)(*(int *)(unaff_EBX + 0x14) + *(int *)puVar2[2] * 4) + 8) != -1))
  goto LAB_0066ef85;
  if (uVar4 < 0x60500001) {
    if (uVar4 != 0x60500000) {
      if (uVar4 < 0x20100001) {
        if (uVar4 == 0x20100000) goto LAB_0066ef52;
        if (uVar4 < 0x10600001) {
          if (uVar4 == 0x10600000) {
            FUN_0068bdff();
          }
          else if (uVar4 != 0) {
            if (uVar4 == 0x10000000) {
              FUN_0068bc6c();
            }
            else if (uVar4 == 0x10100000) {
              FUN_0068b276();
            }
            else if (uVar4 == 0x10300000) {
              FUN_0068bdb9();
            }
            else if (uVar4 == 0x10400000) {
              FUN_0068bdd7();
            }
            else {
              if (uVar4 != 0x10500000) goto LAB_0066ef99;
              FUN_0068bde1();
            }
          }
          goto code_r0x0066ef5c;
        }
        if (uVar4 == 0x10700000) {
          FUN_0068be1d();
          goto code_r0x0066ef5c;
        }
        if (uVar4 == 0x10d00000) {
          if ((*(byte *)(unaff_EBX + 0x70) & 0x10) != 0) {
            FUN_0068bda5();
          }
          goto code_r0x0066ef5c;
        }
        if (uVar4 == 0x10e00000) {
          if ((*(byte *)(unaff_EBX + 0x70) & 0x10) != 0) {
            FUN_0068bdaf();
          }
          goto code_r0x0066ef5c;
        }
        if (uVar4 == 0x10f00000) goto LAB_0066ef40;
        if (uVar4 == 0x11000000) {
          FUN_0068aa82();
          goto code_r0x0066ef5c;
        }
        if (uVar4 != 0x20000000) goto LAB_0066ef99;
        goto LAB_0066ecbf;
      }
      if (uVar4 < 0x50000001) {
        if (uVar4 == 0x50000000) {
          FUN_0068be81();
        }
        else if (uVar4 == 0x20200000) {
          FUN_0066cdf1();
        }
        else if (uVar4 == 0x20300000) {
          FUN_0066cd15();
        }
        else if (uVar4 == 0x20400000) {
          FUN_0068be63();
        }
        else if (uVar4 == 0x20500000) {
          FUN_0068be6d();
        }
        else if (uVar4 == 0x20700000) {
          FUN_0068ae7e();
        }
        else {
          if (uVar4 != 0x30000000) goto LAB_0066ef99;
          FUN_0068bf3e();
        }
        goto code_r0x0066ef5c;
      }
      if (uVar4 == 0x50300000) {
        FUN_0068abd7();
        goto code_r0x0066ef5c;
      }
      if (uVar4 != 0x60000000) {
        if (uVar4 == 0x60100000) goto LAB_0066ee4a;
        if (uVar4 == 0x60200000) goto LAB_0066ee94;
        if (uVar4 == 0x60300000) goto LAB_0066ee88;
        if (uVar4 != 0x60400000) goto LAB_0066ef99;
        goto LAB_0066ede0;
      }
    }
LAB_0066eea0:
    FUN_0068a687();
    goto code_r0x0066ef5c;
  }
  if (0x61300000 < uVar4) {
    if (0x70b00000 < uVar4) {
      if (uVar4 != 0x70c00000) {
        if (uVar4 == 0x70d00000) {
          FUN_0068b383();
          goto code_r0x0066ef5c;
        }
        if (((uVar4 != 0x73500000) && (uVar4 != 0x73600000)) &&
           ((uVar4 != 0x73700000 && (uVar4 != 0x73800000)))) goto LAB_0066ef99;
LAB_0066ef40:
        FUN_0068ac75();
        goto code_r0x0066ef5c;
      }
LAB_0066ef52:
      FUN_0066cecd();
      goto code_r0x0066ef5c;
    }
    if (uVar4 != 0x70b00000) {
      if (uVar4 == 0x70000000) {
        FUN_0068bf52();
      }
      else if (uVar4 == 0x70100000) {
        FUN_0068b3f5();
      }
      else if (uVar4 == 0x70200000) {
        FUN_0068b510();
      }
      else if ((uVar4 == 0x70300000) || (uVar4 == 0x70400000)) {
        FUN_0068b5b6();
      }
      else {
        if (uVar4 != 0x70800000) goto LAB_0066ef99;
        FUN_0068aa4c();
      }
      goto code_r0x0066ef5c;
    }
LAB_0066ecbf:
    FUN_0066d003();
    goto code_r0x0066ef5c;
  }
  if (uVar4 == 0x61300000) {
LAB_0066ede0:
    if ((*(byte *)(unaff_EBX + 0x70) & 0x20) == 0) {
LAB_0066ef85:
      FUN_0064fe96();
      return 0;
    }
    FUN_0068a9e8();
    goto code_r0x0066ef5c;
  }
  if (0x60c00000 < uVar4) {
    if (uVar4 != 0x60d00000) {
      if (uVar4 == 0x60e00000) goto LAB_0066ede0;
      if (uVar4 == 0x60f00000) goto LAB_0066eea0;
      if (uVar4 == 0x61000000) goto LAB_0066ee4a;
      if (uVar4 == 0x61100000) goto LAB_0066ee94;
      if (uVar4 != 0x61200000) goto LAB_0066ef99;
    }
LAB_0066ee88:
    FUN_0068a981();
    goto code_r0x0066ef5c;
  }
  if (uVar4 == 0x60c00000) {
LAB_0066ee94:
    FUN_0068a91a();
  }
  else {
    if (uVar4 != 0x60600000) {
      if (uVar4 == 0x60700000) goto LAB_0066ee94;
      if (uVar4 == 0x60800000) goto LAB_0066ee88;
      if (uVar4 == 0x60900000) goto LAB_0066ede0;
      if (uVar4 == 0x60a00000) goto LAB_0066eea0;
      if (uVar4 != 0x60b00000) goto LAB_0066ef99;
    }
LAB_0066ee4a:
    FUN_0068a6eb();
  }
code_r0x0066ef5c:
  uVar3 = FUN_00406a0e();
  return uVar3;
}

