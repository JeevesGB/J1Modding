// FUN_0065854b at 0065854b

int __fastcall FUN_0065854b(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  if (((*(uint *)(param_1 + 0xcc) & 0x100) == 0) && ((*(uint *)(param_1 + 0xcc) & 4) == 0)) {
    iVar5 = FUN_0065241f();
    if (-1 < iVar5) {
      iVar5 = FUN_004eea60();
      if (iVar5 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = FUN_00671a8e();
      }
      *(int *)(param_1 + 0xe0) = iVar5;
      if (iVar5 == 0) {
LAB_00658a45:
        iVar5 = -0x7ff8fff2;
      }
      else {
        iVar5 = FUN_006503d5(param_1,0x46580201,*(uint *)(param_1 + 0xcc) | 0x100);
        if (((-1 < iVar5) && (iVar5 = FUN_0064bd48(), -1 < iVar5)) &&
           (iVar5 = FUN_0064bf59(), -1 < iVar5)) {
          uVar6 = 0;
          if (*(int *)(param_1 + 8) != 0) {
            do {
              *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + uVar6 * 4) + 0x30) = 0xffffffff;
              *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + uVar6 * 4) + 0x44) = 0xffffffff;
              uVar6 = uVar6 + 1;
            } while (uVar6 < *(uint *)(param_1 + 8));
          }
          local_10 = -1;
          local_c = 0;
          local_18 = 0;
          if (*(int *)(param_1 + 0xc) != 0) {
            do {
              puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_18 * 4);
              if ((*puVar1 & 0xfff00000) != 0) {
                uVar6 = puVar1[1];
                uVar10 = *puVar1 & 0xfffff;
                local_24 = 0;
                if (uVar6 / uVar10 != 0) {
                  local_14 = 0;
                  do {
                    local_8 = 0;
                    if (uVar10 != 0) {
                      piVar12 = (int *)(puVar1[2] + local_14);
                      local_20 = uVar10;
                      do {
                        if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                                                *(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                                                                 *piVar12 * 4) + 4) * 4) + 4) & 2)
                             != 0) && (iVar5 = FUN_0064bd0d(), iVar5 == 0)) {
                          local_8 = local_8 + 1;
                        }
                        piVar12 = piVar12 + 1;
                        local_20 = local_20 - 1;
                      } while (local_20 != 0);
                      if (local_8 != 0) {
                        if (((local_10 == -1) &&
                            (local_10 = FUN_0064b154(&DAT_006d1704,0x80251,0xffffffff,4),
                            local_10 == -1)) ||
                           (iVar5 = FUN_0064b20d(local_8 & 0xfffff | 0x10000000,local_8,local_8),
                           iVar5 == -1)) goto LAB_00658a45;
                        puVar2 = *(uint **)(*(int *)(*(int *)(param_1 + 0xe0) + 0x18) + iVar5 * 4);
                        FUN_0064a428();
                        local_8 = 0;
                        local_1c = 0;
                        iVar5 = local_14;
                        do {
                          uVar3 = puVar1[2];
                          iVar4 = *(int *)(uVar3 + iVar5);
                          iVar11 = iVar4 * 4;
                          iVar8 = *(int *)(iVar11 + *(int *)(param_1 + 0x14));
                          if ((((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                                                   *(int *)(iVar8 + 4) * 4) + 4) & 2) != 0) &&
                              (iVar7 = FUN_0064bd0d(), iVar7 == 0)) &&
                             ((*(int *)(iVar8 + 0x48) == -1 ||
                              ((**(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar8 + 0x48) * 4) &
                               0xfff00000) != 0x10100000)))) {
                            if (*(int *)(iVar8 + 0x30) == -1) {
                              iVar8 = FUN_0064b1ad(*(undefined4 *)(*(int *)(param_1 + 0xe0) + 0x84),
                                                   local_c,local_8,0);
                              if (iVar8 == -1) goto LAB_00658a45;
                              *(int *)(local_8 * 4 + puVar2[4]) = iVar8;
                              *(int *)(local_8 * 4 + puVar2[2]) = iVar4;
                              uVar9 = FUN_0064b1ad(local_10,local_c,local_8,0);
                              *(undefined4 *)(iVar5 + puVar1[2]) = uVar9;
                              if (*(int *)(iVar5 + puVar1[2]) == -1) goto LAB_00658a45;
                              iVar4 = *(int *)(*(int *)(param_1 + 0x14) +
                                              *(int *)(iVar5 + puVar1[2]) * 4);
                              FUN_0064ad95();
                              *(undefined4 *)(iVar4 + 0x60) = 0;
                              *(undefined4 *)(iVar4 + 100) = 0;
                              local_8 = local_8 + 1;
                              *(int *)(iVar4 + 0x44) = iVar8;
                              *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + iVar11) + 0x30) =
                                   *(undefined4 *)(iVar5 + puVar1[2]);
                            }
                            else {
                              *(int *)(uVar3 + iVar5) = *(int *)(iVar8 + 0x30);
                            }
                          }
                          local_1c = local_1c + 1;
                          iVar5 = iVar5 + 4;
                        } while (local_1c < uVar10);
                        local_c = local_c + 1;
                        *puVar2 = -(uint)(local_8 != 0) & (local_8 & 0xfffff | 0x10000000);
                        puVar2[3] = local_8;
                        puVar2[1] = local_8;
                      }
                    }
                    local_24 = local_24 + 1;
                    local_14 = local_14 + uVar10 * 4;
                  } while (local_24 < uVar6 / uVar10);
                }
              }
              local_18 = local_18 + 1;
            } while (local_18 < *(uint *)(param_1 + 0xc));
          }
          local_18 = 0;
          if (*(int *)(param_1 + 8) != 0) {
            do {
              iVar5 = *(int *)(*(int *)(param_1 + 0x14) + local_18 * 4);
              if (((*(int *)(iVar5 + 8) != -1) &&
                  (iVar4 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar5 + 8) * 4),
                  (*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar4 + 4) * 4) + 4) & 2)
                  != 0)) && (iVar8 = FUN_0064bd0d(), iVar8 == 0)) {
                if (*(int *)(iVar4 + 0x30) == -1) {
                  if (((local_10 == -1) &&
                      (local_10 = FUN_0064b154(&DAT_006d1704,0x80251,0xffffffff,4), local_10 == -1))
                     || (iVar8 = FUN_0064b20d(0x10000001,1,1), iVar8 == -1)) goto LAB_00658a45;
                  iVar8 = *(int *)(*(int *)(*(int *)(param_1 + 0xe0) + 0x18) + iVar8 * 4);
                  FUN_0064a428();
                  **(undefined4 **)(iVar8 + 8) = *(undefined4 *)(iVar5 + 8);
                  uVar9 = FUN_0064b1ad(*(undefined4 *)(*(int *)(param_1 + 0xe0) + 0x84),local_c,0,0)
                  ;
                  **(undefined4 **)(iVar8 + 0x10) = uVar9;
                  if (**(int **)(iVar8 + 0x10) == -1) goto LAB_00658a45;
                  iVar11 = FUN_0064b1ad(local_10,local_c,0,0);
                  *(int *)(iVar4 + 0x30) = iVar11;
                  if (iVar11 == -1) goto LAB_00658a45;
                  iVar11 = *(int *)(*(int *)(param_1 + 0x14) + iVar11 * 4);
                  FUN_0064ad95();
                  uVar9 = **(undefined4 **)(iVar8 + 0x10);
                  *(undefined4 *)(iVar11 + 0x60) = 0;
                  *(undefined4 *)(iVar11 + 100) = 0;
                  local_c = local_c + 1;
                  *(undefined4 *)(iVar11 + 0x44) = uVar9;
                }
                *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar4 + 0x30);
              }
              local_18 = local_18 + 1;
            } while (local_18 < *(uint *)(param_1 + 8));
          }
          iVar5 = FUN_00650cc5();
          if ((iVar5 == 0) || (-1 < iVar5)) {
            iVar5 = FUN_0064bcae();
            if ((iVar5 == 0) || (-1 < iVar5)) {
              FUN_0064f779();
              iVar5 = FUN_00650cc5();
              if ((iVar5 == 0) || (-1 < iVar5)) {
                iVar5 = FUN_0064bcae();
                if ((iVar5 == 0) || (-1 < iVar5)) {
                  iVar5 = FUN_00652326();
                  if ((iVar5 == 0) || (-1 < iVar5)) {
                    iVar5 = 0;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    iVar5 = 1;
  }
  return iVar5;
}

