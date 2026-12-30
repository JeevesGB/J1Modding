// FUN_0066b488 at 0066b488

undefined4 __thiscall FUN_0066b488(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  
  uVar9 = 0;
  if (param_3 != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = uVar9;
      iVar1 = *(int *)(param_2 + uVar9 * 4);
      *(int *)(param_1 + 0x100) = iVar1;
      if (iVar1 != 0) {
        iVar1 = *(int *)(iVar1 + 0x3c);
        if ((iVar1 != 0) && (*(int *)(iVar1 + 4) == 0xd)) {
          *(int *)(param_1 + 0x104) = iVar1 + 0x30;
        }
        puVar2 = *(uint **)(param_1 + 0x100);
        uVar8 = *puVar2;
        if (uVar8 != 0) {
          iVar1 = *(int *)(param_1 + 0x14);
          if (*(int *)(*(int *)(iVar1 + *(int *)puVar2[2] * 4) + 8) != -1) {
            FUN_0064fe96(param_1,*(undefined4 *)(*(int *)(param_1 + 0x100) + 0x3c),0x119f,
                         "relative addressing not allowed for pixel shaders");
            return 0x80004005;
          }
          uVar6 = uVar8 & 0xfff00000;
          if (0x70300000 < uVar6) {
            if (uVar6 < 0x72600001) {
              if (uVar6 == 0x72600000) {
                uVar7 = 0x52;
              }
              else {
                if (uVar6 == 0x70400000) goto LAB_0066b72e;
                if (uVar6 == 0x70f00000) {
                  FUN_0068bf48();
                  goto LAB_0066b787;
                }
                if (uVar6 == 0x72100000) {
                  FUN_00669438();
                  goto LAB_0066b787;
                }
                if (uVar6 == 0x72200000) {
                  uVar7 = 0x47;
                }
                else if (uVar6 == 0x72300000) {
                  uVar7 = 0x48;
                }
                else if (uVar6 == 0x72400000) {
                  uVar7 = 0x49;
                }
                else {
                  if (uVar6 != 0x72500000) goto LAB_0066b7c8;
                  uVar7 = 0x4a;
                }
              }
            }
            else if (uVar6 == 0x72700000) {
              uVar7 = 0x45;
            }
            else if (uVar6 == 0x72800000) {
              uVar7 = 0x46;
            }
            else if (uVar6 == 0x72900000) {
              uVar7 = 0x4d;
            }
            else if (uVar6 == 0x72a00000) {
              uVar7 = 0x4c;
            }
            else {
              if (uVar6 != 0x72b00000) {
                if (uVar6 != 0x72e00000) goto LAB_0066b7c8;
                FUN_0066913a();
                goto LAB_0066b787;
              }
              uVar7 = 0x53;
            }
            FUN_00668ff5(uVar7);
            goto LAB_0066b787;
          }
          if (uVar6 == 0x70300000) {
LAB_0066b72e:
            FUN_0068b5b6();
            goto LAB_0066b787;
          }
          if (0x50000000 < uVar6) {
            if ((uVar6 != 0x60000000) && (uVar6 != 0x60500000)) {
              if (uVar6 == 0x60700000) {
                FUN_00669215();
                goto LAB_0066b787;
              }
              if ((uVar6 != 0x60a00000) && (uVar6 != 0x60f00000)) {
                if (uVar6 != 0x70100000) goto LAB_0066b7c8;
                FUN_0068b3f5();
                goto LAB_0066b787;
              }
            }
            FUN_006692e7();
            goto LAB_0066b787;
          }
          if (uVar6 != 0x50000000) {
            if (uVar6 != 0) {
              if (uVar6 == 0x10000000) {
                FUN_0068bc6c();
              }
              else if (uVar6 == 0x10100000) {
                FUN_0068b276();
              }
              else if (uVar6 == 0x11000000) {
                FUN_0068aa82();
              }
              else if (uVar6 == 0x20400000) {
                FUN_0068be63();
              }
              else if (uVar6 == 0x20500000) {
                FUN_0068be6d();
              }
              else {
                if (uVar6 != 0x30000000) goto LAB_0066b7c8;
                if ((*(uint *)(param_1 + 200) & 0xffff) == 0x104) {
                  FUN_0068bf3e();
                }
              }
              goto LAB_0066b787;
            }
            goto LAB_0066b792;
          }
          uVar8 = uVar8 & 0xfffff;
          if (uVar8 == 2) {
LAB_0066b7c8:
            FUN_0064fe96(param_1,*(undefined4 *)(*(int *)(param_1 + 0x100) + 0x3c),0x11b4,
                         "cannot map expression to pixel shader instruction set");
            return 0x80004001;
          }
          if ((uVar8 == 4) && ((*(uint *)(param_1 + 200) & 0xffff) == 0x101)) {
LAB_0066b662:
            FUN_00668ea8();
          }
          else {
            uVar9 = *(uint *)(param_1 + 200) & 0xffff;
            if (((uVar9 == 0x102) || (uVar9 == 0x103)) && (uVar8 == 4)) {
              iVar3 = *(int *)(iVar1 + *(int *)puVar2[4] * 4);
              iVar4 = *(int *)(iVar1 + *(int *)puVar2[2] * 4);
              iVar1 = *(int *)(iVar1 + ((int *)puVar2[2])[4] * 4);
              iVar5 = *(int *)(iVar3 + 4);
              if (iVar5 == *(int *)(param_1 + 0x84)) {
                if (((*(int *)(iVar4 + 4) == *(int *)(param_1 + 0x88)) &&
                    (*(int *)(iVar4 + 0xc) == 0)) ||
                   ((*(int *)(iVar1 + 4) == *(int *)(param_1 + 0x88) && (*(int *)(iVar1 + 0xc) == 0)
                    ))) {
                  bVar10 = (*(uint *)(iVar3 + 0x6c) & 0xff) == 1;
LAB_0066b660:
                  if (bVar10) goto LAB_0066b662;
                }
              }
              else {
                if ((*(int *)(iVar4 + 4) == iVar5) &&
                   (*(int *)(iVar4 + 0xc) == *(int *)(iVar3 + 0xc))) goto LAB_0066b662;
                if (*(int *)(iVar1 + 4) == iVar5) {
                  bVar10 = *(int *)(iVar1 + 0xc) == *(int *)(iVar3 + 0xc);
                  goto LAB_0066b660;
                }
              }
            }
            FUN_0068be81();
          }
LAB_0066b787:
          uVar7 = FUN_0041bf36();
          return uVar7;
        }
      }
LAB_0066b792:
      uVar9 = uVar9 + 1;
    } while (uVar9 < param_3);
  }
  return 0;
}

