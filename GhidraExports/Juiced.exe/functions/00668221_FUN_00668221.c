// FUN_00668221 at 00668221

int __thiscall FUN_00668221(int param_1,int *param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  bool bVar4;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int local_50 [5];
  int local_3c;
  int local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  uint local_10;
  int *local_c;
  int local_8;
  
  local_8 = 0;
  local_10 = 0;
  if (param_3 != 0) {
    local_c = param_2;
    do {
      puVar2 = (uint *)*local_c;
      if (puVar2 != (uint *)0x0) {
        local_24 = *puVar2;
        uVar9 = local_24 & 0xfffff;
        local_1c = uVar9;
        FUN_006680c0(param_4,4,puVar2,&local_18,&local_28,&local_14,1,1);
        if (local_14 == 0) {
          if (uVar9 == 2) {
            uVar9 = puVar2[2];
            local_20 = FUN_00667fc8(*(undefined4 *)(param_1 + 0x22c),
                                    *(undefined4 *)(param_1 + 0x220),uVar9 + 8,1,0);
            local_30 = FUN_00667fc8(*(undefined4 *)(param_1 + 0x22c),
                                    *(undefined4 *)(param_1 + 0x220),uVar9 + 0xc,1,0);
            if ((((local_20 != 0) && (local_30 != 0)) &&
                (FUN_006680c0(param_4,4,local_20,&local_18,&local_28,&local_2c,1,1), local_2c != 0))
               && (FUN_006680c0(param_4,4,local_30,&local_18,&local_28,&local_14,1,1),
                  uVar9 = local_1c, local_2c == local_14)) goto LAB_00668344;
          }
        }
        else if (uVar9 != 2) {
LAB_00668344:
          if (local_14 != 0) {
            uVar8 = 0;
            local_8 = 0;
            if (uVar9 == 3) {
              if (((local_24 & 0xfff00000) == 0x60f00000) || ((local_24 & 0xfff00000) == 0x60a00000)
                 ) {
                local_28 = 1;
                piVar6 = (int *)(puVar2[2] + 0xc);
                do {
                  iVar7 = *(int *)(*(int *)(param_1 + 0x14) + *piVar6 * 4);
                  if (*(uint *)(iVar7 + 0x10) != uVar8) {
                    local_28 = 0;
                  }
                  iVar7 = *(int *)(iVar7 + 0x3c);
                  if ((iVar7 != 0) && (iVar7 != 0x60000)) {
                    pcVar5 = 
                    "cannot match to texreg2rgb instruction because can only have input modifier _bx2"
                    ;
                    goto LAB_006686cd;
                  }
                  uVar8 = uVar8 + 1;
                  piVar6 = piVar6 + 1;
                } while (uVar8 < 3);
                if (local_28 != 0) {
                  if ((*(uint *)(param_1 + 200) & 0xffff) < 0x102) {
                    FUN_0064fe96(param_1,*(undefined4 *)(param_2[local_10] + 0x3c),0x11b8,
                                 "expression can only be map to texreg2rgb, but this instruction is not supported on 1_%i"
                                 ,*(uint *)(param_1 + 200) & 0xff);
                    return -0x7fffbffb;
                  }
                  iVar7 = FUN_0064a88c();
                  if (iVar7 == 0) {
                    local_8 = 0;
                  }
                  else {
                    local_8 = FUN_0064a3f2();
                  }
                  if (local_8 == 0) {
LAB_006686ee:
                    iVar7 = -0x7ff8fff2;
                  }
                  else {
                    iVar7 = FUN_0064a8d7(0x72600003,6,4,0);
                    if (-1 < iVar7) goto LAB_006684e3;
                  }
                  goto LAB_0066867d;
                }
              }
            }
            else if ((uVar9 == 2) && ((local_24 & 0xfff00000) == 0x60500000)) {
              uVar9 = 0;
              bVar4 = true;
              local_50[2] = 3;
              local_50[3] = 0;
              local_50[0] = 1;
              local_50[1] = 2;
              local_28 = 1;
              do {
                iVar7 = local_20;
                if (uVar9 != 0) {
                  iVar7 = local_30;
                }
                iVar7 = *(int *)(*(int *)(param_1 + 0x14) + **(int **)(iVar7 + 8) * 4);
                iVar3 = *(int *)(iVar7 + 0x10);
                if (iVar3 != local_50[uVar9 + 2]) {
                  local_28 = 0;
                }
                if (iVar3 != local_50[uVar9]) {
                  bVar4 = false;
                }
                if (*(int *)(iVar7 + 0x3c) != 0) {
                  pcVar5 = 
                  "cannot match to texreg2ar or texreg2gb instruction because cannot have input modifiers"
                  ;
LAB_006686cd:
                  FUN_0064fe96(param_1,*(undefined4 *)(param_2[local_10] + 0x3c),0x11b7,pcVar5);
                  return -0x7fffbffb;
                }
                uVar9 = uVar9 + 1;
              } while (uVar9 < 2);
              if ((local_28 != 0) || (bVar4)) {
                iVar7 = FUN_0064a88c();
                if (iVar7 == 0) {
                  local_8 = 0;
                }
                else {
                  local_8 = FUN_0064a3f2();
                }
                if (local_8 == 0) goto LAB_006686ee;
                iVar7 = FUN_0064a8d7((-(uint)bVar4 & 0x100000) + 0x72700002,4,4,0);
                if (iVar7 < 0) goto LAB_0066867d;
LAB_006684e3:
                uVar9 = 0;
                do {
                  *(undefined4 *)(uVar9 + *(int *)(local_8 + 0x10)) =
                       *(undefined4 *)(uVar9 + *(int *)(*local_c + 0x10));
                  uVar9 = uVar9 + 4;
                } while (uVar9 < 0x10);
                iVar7 = *(int *)(*(int *)(param_1 + 0x14) + **(int **)(*local_c + 8) * 4);
                local_34 = *(undefined4 *)
                            (*(int *)(param_1 + 0x14) + *(int *)(*(int *)(local_14 + 8) + 0xc) * 4);
                uVar9 = local_18;
                if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar7 + 4) * 4) + 5) & 8
                    ) == 0) {
                  for (; (uVar9 < 4 && (*(int *)(param_4 + uVar9 * 4) != 0)); uVar9 = uVar9 + 1) {
                  }
                  if (uVar9 == 4) goto LAB_00668542;
                  *(uint *)(iVar7 + 0xc) = uVar9;
                }
                else {
                  uVar9 = *(uint *)(iVar7 + 0xc);
                  local_28 = uVar9;
                  if ((3 < uVar9) || (*(int *)(param_4 + uVar9 * 4) != 0)) {
LAB_00668542:
                    iVar7 = -0x7fffbffb;
                    goto LAB_0066867d;
                  }
                }
                local_28 = uVar9;
                local_3c = FUN_0064b1ad(*(undefined4 *)(param_1 + 0x80),uVar9,0,0);
                if (local_3c == -1) goto LAB_006686ee;
                iVar7 = *(int *)(*(int *)(param_1 + 0x14) + local_3c * 4);
                FUN_0064acd9();
                *(uint *)(iVar7 + 0x6c) = uVar9 << 8 | 3;
                *(uint *)(iVar7 + 0xc) = uVar9;
                uVar8 = 0;
                if (local_1c != 0) {
                  local_24 = local_1c << 2;
                  do {
                    local_50[4] = FUN_0064b1ad(*(undefined4 *)(param_1 + 0x80),local_18,uVar8,0);
                    if (local_50[4] == -1) goto LAB_006686ee;
                    iVar7 = *(int *)(*(int *)(param_1 + 0x14) + local_50[4] * 4);
                    local_38 = *(int *)(*(int *)(param_1 + 0x14) +
                                       *(int *)(local_1c * 4 + *(int *)(*local_c + 8)) * 4);
                    FUN_0064acd9();
                    *(uint *)(iVar7 + 0xc) = local_18;
                    *(uint *)(iVar7 + 0x10) = uVar8;
                    *(undefined4 *)(iVar7 + 0x3c) = *(undefined4 *)(local_38 + 0x3c);
                    *(int *)(*(int *)(local_8 + 8) + uVar8 * 4) = local_3c;
                    uVar1 = local_24 + 4;
                    uVar8 = uVar8 + 1;
                    *(int *)(local_24 + *(int *)(local_8 + 8)) = local_50[4];
                    uVar9 = local_28;
                    local_24 = uVar1;
                  } while (uVar8 < local_1c);
                }
                *(int *)(param_4 + uVar9 * 4) = local_8;
                iVar7 = FUN_0064b09a();
                if (iVar7 < 0) goto LAB_0066867d;
                *local_c = 0;
                local_8 = 0;
              }
            }
          }
        }
      }
      local_10 = local_10 + 1;
      local_c = local_c + 1;
    } while (local_10 < param_3);
  }
  iVar7 = 0;
LAB_0066867d:
  if (local_8 != 0) {
    FUN_005ffaf1();
  }
  return iVar7;
}

