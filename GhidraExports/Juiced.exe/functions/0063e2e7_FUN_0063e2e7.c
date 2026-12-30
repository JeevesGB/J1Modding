// FUN_0063e2e7 at 0063e2e7

int __thiscall FUN_0063e2e7(int param_1,uint param_2,uint *param_3,int *param_4,uint *param_5)

{
  ushort uVar1;
  undefined2 uVar2;
  short sVar3;
  undefined *puVar4;
  ushort uVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  short *psVar17;
  int iVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  int iVar21;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  puVar6 = param_5;
  if ((param_2 == 0) || (param_4 == (int *)0x0)) {
    iVar7 = -0x7789f794;
    goto LAB_0063f283;
  }
  iVar7 = FUN_004eea60(0x1c);
  *(int *)(param_1 + 0xc4) = iVar7;
  if (iVar7 == 0) goto LAB_0063e31b;
  iVar7 = FUN_0062a494();
  if (iVar7 < 0) goto LAB_0063f283;
  puVar11 = *(undefined4 **)(param_1 + 0xc4);
  for (iVar7 = 7; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar11 = 0;
    puVar11 = puVar11 + 1;
  }
  *(uint **)(param_1 + 0x38) = param_3;
  if (param_3 != (uint *)0x0) {
    (**(code **)(*param_3 + 4))(param_3);
  }
  FUN_0062d0ee(param_2);
  *(int **)(param_1 + 0x28) = param_4;
  (**(code **)(*param_4 + 4))(param_4);
  param_2 = *param_5;
  uVar8 = (**(code **)(*param_4 + 0x10))(param_4);
  if (param_2 + 1 <= uVar8) {
    param_2 = *param_5;
    iVar7 = (**(code **)(*param_4 + 0xc))(param_4);
    param_3 = *(uint **)(iVar7 + param_2 * 4);
  }
  *param_5 = param_2 + 1;
  uVar8 = (**(code **)(*param_4 + 0x10))(param_4);
  if (*param_5 + 1 <= uVar8) {
    iVar7 = (**(code **)(*param_4 + 0xc))(param_4);
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(iVar7 + *param_5 * 4);
  }
  *param_5 = *param_5 + 1;
  if ((param_3 == (uint *)0xfeff0901) &&
     (uVar8 = (**(code **)(*param_4 + 0x10))(param_4), *param_5 <= uVar8)) {
    if (*(int *)(param_1 + 0x20) != 0) {
      FUN_004eead0(*(int *)(param_1 + 0x20));
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    iVar7 = FUN_004eea60(*(undefined4 *)(param_1 + 0x1c));
    *(int *)(param_1 + 0x20) = iVar7;
    if (iVar7 == 0) goto LAB_0063e31b;
    if (*(int *)(param_1 + 0x1c) != 0) {
      uVar8 = *(uint *)(param_1 + 0x1c);
      uVar9 = (**(code **)(*param_4 + 0x10))(param_4);
      if ((uint)((uVar8 & 3) != 0) + (uVar8 >> 2) + *param_5 <= uVar9) {
        iVar7 = (**(code **)(*param_4 + 0xc))(param_4);
        puVar11 = (undefined4 *)(iVar7 + *param_5 * 4);
        puVar19 = *(undefined4 **)(param_1 + 0x20);
        for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *puVar19 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar19 = puVar19 + 1;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined1 *)puVar19 = *(undefined1 *)puVar11;
          puVar11 = (undefined4 *)((int)puVar11 + 1);
          puVar19 = (undefined4 *)((int)puVar19 + 1);
        }
      }
      *param_5 = *param_5 +
                 (uint)((*(uint *)(param_1 + 0x1c) & 3) != 0) + (*(uint *)(param_1 + 0x1c) >> 2);
    }
    uVar8 = (**(code **)(*param_4 + 0x10))(param_4);
    if (*param_5 + 1 <= uVar8) {
      iVar7 = (**(code **)(*param_4 + 0xc))(param_4);
      *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(iVar7 + *param_5 * 4);
    }
    *param_5 = *param_5 + 1;
    uVar8 = (**(code **)(*param_4 + 0x10))(param_4);
    if (*param_5 + 1 <= uVar8) {
      iVar7 = (**(code **)(*param_4 + 0xc))(param_4);
      *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(iVar7 + *param_5 * 4);
    }
    *param_5 = *param_5 + 1;
    uVar8 = (**(code **)(*param_4 + 0x10))(param_4);
    if (*param_5 + 1 <= uVar8) {
      iVar7 = (**(code **)(*param_4 + 0xc))(param_4);
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar7 + *param_5 * 4);
    }
    *param_5 = *param_5 + 1;
    uVar8 = (**(code **)(*param_4 + 0x10))(param_4);
    if (*param_5 + 1 <= uVar8) {
      iVar7 = (**(code **)(*param_4 + 0xc))(param_4);
      *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(iVar7 + *param_5 * 4);
    }
    *param_5 = *param_5 + 1;
    uVar8 = (**(code **)(*param_4 + 0x10))(param_4);
    if (((*param_5 <= uVar8) && (3 < *(uint *)(param_1 + 0x1c))) &&
       (**(int **)(param_1 + 0x20) == 0)) {
      iVar7 = *(int *)(param_1 + 0x34);
      if (iVar7 != 0) {
        piVar10 = (int *)FUN_004eea60(iVar7 * 100 + 4);
        if (piVar10 == (int *)0x0) {
          piVar10 = (int *)0x0;
        }
        else {
          *piVar10 = iVar7;
          piVar10 = piVar10 + 1;
          FUN_00418260(piVar10,100,iVar7,FUN_0062a230);
        }
        *(int **)(param_1 + 0x2c) = piVar10;
        if (piVar10 == (int *)0x0) goto LAB_0063e31b;
      }
      iVar7 = *(int *)(param_1 + 0x98);
      *(undefined2 *)(param_1 + 0x30) = 0;
      if (iVar7 != 0) {
        piVar10 = (int *)FUN_004eea60(iVar7 * 0x50 + 4);
        if (piVar10 == (int *)0x0) {
          piVar10 = (int *)0x0;
        }
        else {
          *piVar10 = iVar7;
          piVar10 = piVar10 + 1;
          FUN_00418260(piVar10,0x50,iVar7,FUN_00633acf);
        }
        *(int **)(param_1 + 0x9c) = piVar10;
        if (piVar10 == (int *)0x0) goto LAB_0063e31b;
      }
      iVar7 = *(int *)(param_1 + 0xa0);
      if (iVar7 != 0) {
        piVar10 = (int *)FUN_004eea60(iVar7 * 0xb4 + 4);
        if (piVar10 == (int *)0x0) {
          piVar10 = (int *)0x0;
        }
        else {
          *piVar10 = iVar7;
          piVar10 = piVar10 + 1;
          FUN_00418260(piVar10,0xb4,iVar7,FUN_00632b40);
        }
        *(int **)(param_1 + 0xa4) = piVar10;
        if (piVar10 != (int *)0x0) {
          iVar7 = *(int *)(param_1 + 0x14);
          if (iVar7 != 0) {
            piVar10 = (int *)FUN_004eea60(iVar7 * 0x18 + 4);
            if (piVar10 == (int *)0x0) {
              piVar10 = (int *)0x0;
            }
            else {
              *piVar10 = iVar7;
              piVar10 = piVar10 + 1;
              FUN_00418260(piVar10,0x18,iVar7,&LAB_0062a2f4);
            }
            *(int **)(param_1 + 0x18) = piVar10;
            if (piVar10 == (int *)0x0) goto LAB_0063e31b;
          }
          uVar8 = (**(code **)(*param_4 + 0x10))(param_4);
          if (uVar8 < *param_5) goto LAB_0063f02b;
          uVar8 = 0;
          *(undefined4 *)(param_1 + 0xa8) = 1;
          param_3 = (uint *)0x0;
          if (*(int *)(param_1 + 0x98) != 0) {
            do {
              iVar7 = FUN_0063a06b(uVar8 * 0x50 + *(int *)(param_1 + 0x9c),param_4,param_5);
              if (iVar7 < 0) goto LAB_0063f283;
              param_3 = (uint *)((int)param_3 + 1);
              uVar8 = (uint)param_3 & 0xffff;
            } while (uVar8 < *(uint *)(param_1 + 0x98));
          }
          uVar8 = 0;
          uVar1 = 0;
          if (*(int *)(param_1 + 0xa0) != 0) {
            do {
              *(ushort *)(*(int *)(param_1 + 0xa4) + 0x14 + uVar8 * 0xb4) = uVar1;
              iVar7 = FUN_0063a258(*(int *)(param_1 + 0xa4) + uVar8 * 0xb4,param_4,param_5);
              if (iVar7 < 0) goto LAB_0063f283;
              uVar1 = uVar1 + 1;
              uVar8 = (uint)uVar1;
            } while (uVar8 < *(uint *)(param_1 + 0xa0));
          }
          iVar7 = *(int *)(param_1 + 300) + *(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x128) +
                  0x20 + *(int *)(param_1 + 0x124);
          puVar11 = (undefined4 *)FUN_004eea60(iVar7);
          if (puVar11 != (undefined4 *)0x0) {
            uVar8 = *(uint *)(param_1 + 0x1c);
            puVar19 = *(undefined4 **)(param_1 + 0x20);
            puVar20 = puVar11;
            for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
              *puVar20 = *puVar19;
              puVar19 = puVar19 + 1;
              puVar20 = puVar20 + 1;
            }
            for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
              *(undefined1 *)puVar20 = *(undefined1 *)puVar19;
              puVar19 = (undefined4 *)((int)puVar19 + 1);
              puVar20 = (undefined4 *)((int)puVar20 + 1);
            }
            uVar9 = iVar7 - *(int *)(param_1 + 0x1c);
            puVar19 = (undefined4 *)(*(int *)(param_1 + 0x1c) + (int)puVar11);
            for (uVar8 = uVar9 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
              *puVar19 = 0;
              puVar19 = puVar19 + 1;
            }
            for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
              *(undefined1 *)puVar19 = 0;
              puVar19 = (undefined4 *)((int)puVar19 + 1);
            }
            local_10 = (((uint)(*(int *)(param_1 + 0x1c) + (int)puVar11) & 0xffffffe0) -
                       (int)puVar11) + 0x20;
            local_14 = *(int *)(param_1 + 0x124) + local_10;
            local_c = *(int *)(param_1 + 0x128) + local_14;
            if (*(int *)(param_1 + 0x20) != 0) {
              FUN_004eead0(*(int *)(param_1 + 0x20));
              *(undefined4 *)(param_1 + 0x20) = 0;
            }
            *(undefined4 **)(param_1 + 0x20) = puVar11;
            piVar10 = (int *)FUN_004eea60(*(int *)(param_1 + 0xa8) << 2);
            *(int **)(param_1 + 0xb0) = piVar10;
            if (piVar10 != (int *)0x0) {
              param_3 = (uint *)0x0;
              *piVar10 = param_1 + 0x48;
              param_2 = 1;
              if (*(int *)(param_1 + 0x98) != 0) {
                do {
                  uVar8 = param_2 & 0xffff;
                  if (*(uint *)(param_1 + 0xa8) <= uVar8) break;
                  local_30 = ((uint)param_3 & 0xffff) * 0x50;
                  piVar10 = (int *)(*(int *)(param_1 + 0x9c) + local_30);
                  *(int **)(*(int *)(param_1 + 0xb0) + uVar8 * 4) = piVar10;
                  piVar10[5] = uVar8;
                  iVar7 = *(int *)(*(int *)(param_1 + 0xb0) + uVar8 * 4);
                  if (*(int *)(iVar7 + 0x40) == 0) {
                    iVar15 = *(int *)(param_1 + 0x20);
                  }
                  else {
                    iVar15 = *(int *)(*(int *)(param_1 + 0x38) + 0x10);
                  }
                  local_8 = *(int *)(iVar7 + 0x2c) + iVar15 + piVar10[6];
                  iVar7 = *(int *)(*(int *)(param_1 + 0xb0) + piVar10[5] * 4);
                  if (*(int *)(iVar7 + 0x40) == 0) {
                    local_18 = *(int *)(param_1 + 0x20);
                  }
                  else {
                    local_18 = *(int *)(*(int *)(param_1 + 0x38) + 0x10);
                  }
                  local_18 = piVar10[7] + *(int *)(iVar7 + 0x30) + local_18;
                  local_20 = piVar10[0xb];
                  local_1c = piVar10[0xc];
                  *(undefined2 *)(piVar10 + 0x11) = *(undefined2 *)(param_1 + 0x30);
                  *(undefined2 *)((int)piVar10 + 0x46) = 0;
                  iVar7 = FUN_0063408b(&local_8,&local_18,uVar8);
                  if (iVar7 < 0) goto LAB_0063f283;
                  if (*(int *)(*(int *)(*(int *)(param_1 + 0xb0) + piVar10[5] * 4) + 0x40) == 0) {
                    uVar12 = *(undefined4 *)(param_1 + 0x20);
                  }
                  else {
                    uVar12 = *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x10);
                  }
                  iVar7 = FUN_0062ab9a(uVar12,&local_20,&local_1c);
                  piVar10[3] = iVar7;
                  piVar10[0x12] = 0;
                  iVar7 = *(int *)(*(int *)(param_1 + 0xb0) + piVar10[5] * 4);
                  if (*(int *)(iVar7 + 0x40) == 0) {
                    iVar15 = *(int *)(param_1 + 0x20);
                  }
                  else {
                    iVar15 = *(int *)(*(int *)(param_1 + 0x38) + 0x10);
                  }
                  local_8 = *(int *)(iVar7 + 0x2c) + iVar15 + piVar10[6];
                  iVar7 = *(int *)(local_8 + 0x10);
                  piVar10[0x13] = iVar7;
                  if (iVar7 == 0) {
                    piVar10[0x13] = 1;
                  }
                  iVar7 = FUN_00630075(piVar10,&local_14,&local_10,&local_c);
                  if (iVar7 < 0) goto LAB_0063f283;
                  *piVar10 = *(int *)(param_1 + 0x20) + piVar10[0xc];
                  piVar10[1] = piVar10[0xb] + *(int *)(param_1 + 0x20);
                  piVar10 = *(int **)(*(int *)(param_1 + 0x9c) + 0x3c + local_30);
                  while ((param_2 = param_2 + 1, piVar10 != (int *)0x0 &&
                         (uVar8 = param_2 & 0xffff, uVar8 < *(uint *)(param_1 + 0xa8)))) {
                    *(int **)(*(int *)(param_1 + 0xb0) + uVar8 * 4) = piVar10;
                    piVar10[5] = uVar8;
                    iVar7 = *(int *)(*(int *)(param_1 + 0xb0) + uVar8 * 4);
                    if (*(int *)(iVar7 + 0x40) == 0) {
                      local_2c = *(uint *)(param_1 + 0x20);
                    }
                    else {
                      local_2c = *(uint *)(*(int *)(param_1 + 0x38) + 0x10);
                    }
                    local_8 = piVar10[6] + *(int *)(iVar7 + 0x2c) + local_2c;
                    iVar7 = *(int *)(*(int *)(param_1 + 0xb0) + piVar10[5] * 4);
                    if (*(int *)(iVar7 + 0x40) == 0) {
                      local_18 = *(int *)(param_1 + 0x20);
                    }
                    else {
                      local_18 = *(int *)(*(int *)(param_1 + 0x38) + 0x10);
                    }
                    local_18 = piVar10[7] + *(int *)(iVar7 + 0x30) + local_18;
                    local_20 = piVar10[0xb];
                    local_1c = piVar10[0xc];
                    iVar7 = FUN_00630075(piVar10,&local_14,&local_10,&local_c);
                    if (iVar7 < 0) goto LAB_0063f283;
                    *piVar10 = *(int *)(param_1 + 0x20) + piVar10[0xc];
                    piVar10[1] = piVar10[0xb] + *(int *)(param_1 + 0x20);
                    uVar2 = *(undefined2 *)(param_1 + 0x30);
                    *(undefined2 *)((int)piVar10 + 0x46) = 0;
                    *(undefined2 *)(piVar10 + 0x11) = uVar2;
                    iVar7 = FUN_0063408b(&local_8,&local_18,uVar8);
                    if (iVar7 < 0) goto LAB_0063f283;
                    if (*(int *)(*(int *)(*(int *)(param_1 + 0xb0) + piVar10[5] * 4) + 0x40) == 0) {
                      uVar12 = *(undefined4 *)(param_1 + 0x20);
                    }
                    else {
                      uVar12 = *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x10);
                    }
                    iVar7 = FUN_0062ab9a(uVar12,&local_20,&local_1c);
                    piVar10[3] = iVar7;
                    piVar10 = (int *)piVar10[0xf];
                  }
                  param_3 = (uint *)((int)param_3 + 1);
                } while (((uint)param_3 & 0xffff) < *(uint *)(param_1 + 0x98));
              }
              uVar8 = 0;
              param_3 = (uint *)0x0;
              if (*(int *)(param_1 + 0xa0) != 0) {
                do {
                  local_28 = uVar8 * 0xb4 + *(int *)(param_1 + 0xa4);
                  piVar10 = *(int **)(local_28 + 0x30);
                  while ((piVar10 != (int *)0x0 &&
                         (uVar8 = param_2 & 0xffff, uVar8 < *(uint *)(param_1 + 0xa8)))) {
                    *(int **)(*(int *)(param_1 + 0xb0) + uVar8 * 4) = piVar10;
                    piVar10[5] = uVar8;
                    iVar7 = *(int *)(*(int *)(param_1 + 0xb0) + uVar8 * 4);
                    if (*(int *)(iVar7 + 0x40) == 0) {
                      local_1c = *(int *)(param_1 + 0x20);
                    }
                    else {
                      local_1c = *(int *)(*(int *)(param_1 + 0x38) + 0x10);
                    }
                    local_1c = piVar10[6] + *(int *)(iVar7 + 0x2c) + local_1c;
                    iVar7 = *(int *)(*(int *)(param_1 + 0xb0) + piVar10[5] * 4);
                    if (*(int *)(iVar7 + 0x40) == 0) {
                      iVar15 = *(int *)(param_1 + 0x20);
                    }
                    else {
                      iVar15 = *(int *)(*(int *)(param_1 + 0x38) + 0x10);
                    }
                    local_20 = piVar10[7] + *(int *)(iVar7 + 0x30) + iVar15;
                    local_8 = piVar10[0xb];
                    local_18 = piVar10[0xc];
                    iVar7 = FUN_00630075(piVar10,&local_14,&local_10,&local_c);
                    if (iVar7 < 0) goto LAB_0063f283;
                    *piVar10 = piVar10[0xc] + *(int *)(param_1 + 0x20);
                    piVar10[1] = *(int *)(param_1 + 0x20) + piVar10[0xb];
                    uVar2 = *(undefined2 *)(param_1 + 0x30);
                    *(undefined2 *)((int)piVar10 + 0x46) = 0;
                    *(undefined2 *)(piVar10 + 0x11) = uVar2;
                    iVar7 = FUN_0063408b(&local_1c,&local_20,uVar8);
                    if (iVar7 < 0) goto LAB_0063f283;
                    if (*(int *)(*(int *)(*(int *)(param_1 + 0xb0) + piVar10[5] * 4) + 0x40) == 0) {
                      uVar12 = *(undefined4 *)(param_1 + 0x20);
                    }
                    else {
                      uVar12 = *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x10);
                    }
                    iVar7 = FUN_0062ab9a(uVar12,&local_8,&local_18);
                    param_2 = param_2 + 1;
                    piVar10[3] = iVar7;
                    piVar10 = (int *)piVar10[0xf];
                  }
                  local_2c = 0;
                  if (*(int *)(local_28 + 0x34) != 0) {
                    local_24 = 0;
                    do {
                      piVar10 = *(int **)(local_24 + 0x30 + *(int *)(local_28 + 0x38));
                      while ((piVar10 != (int *)0x0 &&
                             (uVar8 = param_2 & 0xffff, uVar8 < *(uint *)(param_1 + 0xa8)))) {
                        *(int **)(*(int *)(param_1 + 0xb0) + uVar8 * 4) = piVar10;
                        piVar10[5] = uVar8;
                        iVar7 = *(int *)(*(int *)(param_1 + 0xb0) + uVar8 * 4);
                        if (*(int *)(iVar7 + 0x40) == 0) {
                          local_30 = *(uint *)(param_1 + 0x20);
                        }
                        else {
                          local_30 = *(uint *)(*(int *)(param_1 + 0x38) + 0x10);
                        }
                        local_1c = piVar10[6] + *(int *)(iVar7 + 0x2c) + local_30;
                        iVar7 = *(int *)(*(int *)(param_1 + 0xb0) + piVar10[5] * 4);
                        if (*(int *)(iVar7 + 0x40) == 0) {
                          iVar15 = *(int *)(param_1 + 0x20);
                        }
                        else {
                          iVar15 = *(int *)(*(int *)(param_1 + 0x38) + 0x10);
                        }
                        local_20 = *(int *)(iVar7 + 0x30) + piVar10[7] + iVar15;
                        local_8 = piVar10[0xb];
                        local_18 = piVar10[0xc];
                        iVar7 = FUN_00630075(piVar10,&local_14,&local_10,&local_c);
                        if (iVar7 < 0) goto LAB_0063f283;
                        *piVar10 = piVar10[0xc] + *(int *)(param_1 + 0x20);
                        piVar10[1] = *(int *)(param_1 + 0x20) + piVar10[0xb];
                        uVar2 = *(undefined2 *)(param_1 + 0x30);
                        *(undefined2 *)((int)piVar10 + 0x46) = 0;
                        *(undefined2 *)(piVar10 + 0x11) = uVar2;
                        iVar7 = FUN_0063408b(&local_1c,&local_20,uVar8);
                        if (iVar7 < 0) goto LAB_0063f283;
                        if (*(int *)(*(int *)(*(int *)(param_1 + 0xb0) + piVar10[5] * 4) + 0x40) ==
                            0) {
                          uVar12 = *(undefined4 *)(param_1 + 0x20);
                        }
                        else {
                          uVar12 = *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x10);
                        }
                        iVar7 = FUN_0062ab9a(uVar12,&local_8,&local_18);
                        param_2 = param_2 + 1;
                        piVar10[3] = iVar7;
                        piVar10 = (int *)piVar10[0xf];
                      }
                      local_2c = local_2c + 1;
                      local_24 = local_24 + 0x38;
                    } while (local_2c < *(uint *)(local_28 + 0x34));
                  }
                  param_3 = (uint *)((int)param_3 + 1);
                  uVar8 = (uint)param_3 & 0xffff;
                } while (uVar8 < *(uint *)(param_1 + 0xa0));
              }
              if ((param_2 & 0xffff) == *(uint *)(param_1 + 0xa8)) {
                param_2 = *param_5;
                uVar8 = (**(code **)(*param_4 + 0x10))(param_4);
                if (param_2 + 1 <= uVar8) {
                  param_2 = *param_5;
                  iVar7 = (**(code **)(*param_4 + 0xc))(param_4);
                  param_5 = *(uint **)(iVar7 + param_2 * 4);
                }
                *puVar6 = param_2 + 1;
                uVar8 = (**(code **)(*param_4 + 0x10))(param_4);
                uVar9 = param_2 + 2;
                param_2 = param_2 + 1;
                if (uVar9 <= uVar8) {
                  param_2 = *puVar6;
                  iVar7 = (**(code **)(*param_4 + 0xc))(param_4);
                  local_24 = *(uint *)(iVar7 + param_2 * 4);
                }
                *puVar6 = param_2 + 1;
                uVar8 = (**(code **)(*param_4 + 0x10))(param_4);
                if (*puVar6 <= uVar8) {
                  iVar7 = 0;
                  param_3 = (uint *)0x0;
                  if (param_5 != (uint *)0x0) {
                    do {
                      iVar7 = FUN_0062a593(param_4,puVar6);
                      if (iVar7 < 0) goto LAB_0063f283;
                      param_3 = (uint *)((int)param_3 + 1);
                    } while (param_3 < param_5);
                  }
                  param_3 = (uint *)0x0;
                  if (local_24 != 0) {
                    do {
                      param_2 = *puVar6;
                      uVar8 = (**(code **)(*param_4 + 0x10))(param_4);
                      if (param_2 + 1 <= uVar8) {
                        param_2 = *puVar6;
                        iVar7 = (**(code **)(*param_4 + 0xc))(param_4);
                        local_20 = *(uint *)(iVar7 + param_2 * 4);
                      }
                      *puVar6 = param_2 + 1;
                      uVar8 = (**(code **)(*param_4 + 0x10))(param_4);
                      uVar9 = param_2 + 2;
                      param_2 = param_2 + 1;
                      if (uVar9 <= uVar8) {
                        param_2 = *puVar6;
                        iVar7 = (**(code **)(*param_4 + 0xc))(param_4);
                        local_30 = *(uint *)(iVar7 + param_2 * 4);
                      }
                      *puVar6 = param_2 + 1;
                      uVar8 = (**(code **)(*param_4 + 0x10))(param_4);
                      uVar9 = param_2 + 2;
                      param_2 = param_2 + 1;
                      if (uVar9 <= uVar8) {
                        param_2 = *puVar6;
                        iVar7 = (**(code **)(*param_4 + 0xc))(param_4);
                        local_28 = *(uint *)(iVar7 + param_2 * 4);
                      }
                      *puVar6 = param_2 + 1;
                      uVar8 = (**(code **)(*param_4 + 0x10))(param_4);
                      uVar9 = param_2 + 2;
                      param_2 = param_2 + 1;
                      if (uVar9 <= uVar8) {
                        param_2 = *puVar6;
                        iVar7 = (**(code **)(*param_4 + 0xc))(param_4);
                        param_5 = *(uint **)(iVar7 + param_2 * 4);
                      }
                      *puVar6 = param_2 + 1;
                      uVar8 = (**(code **)(*param_4 + 0x10))(param_4);
                      uVar9 = param_2 + 2;
                      param_2 = param_2 + 1;
                      if (uVar9 <= uVar8) {
                        param_2 = *puVar6;
                        iVar7 = (**(code **)(*param_4 + 0xc))(param_4);
                        local_2c = *(uint *)(iVar7 + param_2 * 4);
                      }
                      *puVar6 = param_2 + 1;
                      uVar8 = (**(code **)(*param_4 + 0x10))(param_4);
                      if (uVar8 < *puVar6) goto LAB_0063f02b;
                      if (local_20 == 0xffffffff) {
                        if ((*(uint *)(param_1 + 0x98) <= local_30) ||
                           (iVar7 = local_30 * 0x50 + *(int *)(param_1 + 0x9c),
                           *(ushort *)(iVar7 + 0x46) <= local_28)) goto LAB_0063f02b;
                        uVar8 = local_28 + *(ushort *)(iVar7 + 0x44);
                      }
                      else {
                        if (((*(uint *)(param_1 + 0xa0) <= local_20) ||
                            (iVar7 = local_20 * 0xb4 + *(int *)(param_1 + 0xa4),
                            *(uint *)(iVar7 + 0x34) <= local_30)) || (local_28 != 0xffffffff))
                        goto LAB_0063f02b;
                        uVar8 = (uint)*(ushort *)(*(int *)(iVar7 + 0x38) + 0x34 + local_30 * 0x38);
                      }
                      if ((uint *)(uint)*(ushort *)(uVar8 * 100 + 0x36 + *(int *)(param_1 + 0x2c))
                          <= param_5) goto LAB_0063f02b;
                      puVar4 = (&PTR_LAB_006dc76c)
                               [(uint)*(ushort *)
                                       (*(int *)(uVar8 * 100 + 4 + *(int *)(param_1 + 0x2c)) + 0x52
                                       + (int)param_5 * 100) * 7];
                      if ((puVar4 == (undefined *)0x5) || (puVar4 == (undefined *)0xa)) {
                        if (local_2c == 1) {
LAB_0063ef0e:
                          iVar7 = FUN_0063afc9(uVar8,param_5,param_4,puVar6);
                        }
                        else {
                          iVar7 = -0x7fffbffb;
                        }
                      }
                      else if (((int)puVar4 < 0xf) || (0x10 < (int)puVar4)) {
                        iVar7 = FUN_00630614(uVar8,param_5,param_4,puVar6);
                      }
                      else if (local_2c == 0) {
                        iVar7 = FUN_00633e0d(uVar8,param_5,param_4,puVar6);
                      }
                      else {
                        if (local_2c == 1) goto LAB_0063ef0e;
                        iVar7 = FUN_0063b290(uVar8,param_5,param_4,puVar6);
                      }
                      if (iVar7 < 0) goto LAB_0063f283;
                      param_3 = (uint *)((int)param_3 + 1);
                    } while (param_3 < local_24);
                  }
                  uVar8 = 0;
                  if ((*(int *)(param_1 + 0x38) != 0) && (uVar9 = 0, *(int *)(param_1 + 0x98) != 0))
                  {
                    do {
                      iVar15 = uVar8 * 0x50 + *(int *)(param_1 + 0x9c);
                      if (((*(uint *)(*(int *)(*(int *)(param_1 + 0xb0) +
                                              *(int *)(iVar15 + 0x14) * 4) + 0x28) & 1) != 0) &&
                         (iVar7 = FUN_00615ee3(param_1,iVar15), iVar7 < 0)) goto LAB_0063f283;
                      uVar9 = uVar9 + 1;
                      uVar8 = uVar9 & 0xffff;
                    } while (uVar8 < *(uint *)(param_1 + 0x98));
                  }
                  uVar1 = 0;
                  if (*(short *)(param_1 + 0x30) != 0) {
                    do {
                      piVar10 = (int *)((uint)uVar1 * 100 + *(int *)(param_1 + 0x2c));
                      iVar7 = FUN_0062a29a();
                      if (iVar7 < 0) goto LAB_0063f283;
                      uVar8 = piVar10[3];
                      puVar11 = (undefined4 *)*piVar10;
                      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
                        *puVar11 = 0;
                        puVar11 = puVar11 + 1;
                      }
                      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
                        *(undefined1 *)puVar11 = 0;
                        puVar11 = (undefined4 *)((int)puVar11 + 1);
                      }
                      iVar15 = piVar10[5];
                      iVar18 = *piVar10;
                      param_2 = 0;
                      uVar5 = 0;
                      if (*(short *)((int)piVar10 + 0x36) != 0) {
                        do {
                          iVar13 = (uint)uVar5 * 100 + piVar10[1];
                          iVar16 = *(int *)(iVar13 + 0x1c) * 4;
                          iVar14 = *(int *)(iVar16 + *(int *)(param_1 + 0xb0));
                          if (*(int *)(iVar14 + 0x40) == 0) {
                            iVar21 = *(int *)(param_1 + 0x20);
                          }
                          else {
                            iVar21 = *(int *)(*(int *)(param_1 + 0x38) + 0x10);
                          }
                          *(int *)(iVar13 + 8) =
                               *(int *)(iVar14 + 0x30) + *(int *)(iVar13 + 0x24) + iVar21;
                          iVar14 = *(int *)(iVar16 + *(int *)(param_1 + 0xb0));
                          if (*(int *)(iVar14 + 0x40) == 0) {
                            iVar16 = *(int *)(param_1 + 0x20);
                          }
                          else {
                            iVar16 = *(int *)(*(int *)(param_1 + 0x38) + 0x10);
                          }
                          *(int *)(iVar13 + 0xc) =
                               *(int *)(iVar14 + 0x2c) + *(int *)(iVar13 + 0x20) + iVar16;
                          if (((&PTR_DAT_006dc77c)[(uint)*(ushort *)(iVar13 + 0x52) * 7] ==
                               (undefined *)0xe000000) ||
                             ((&PTR_DAT_006dc77c)[(uint)*(ushort *)(iVar13 + 0x52) * 7] ==
                              (undefined *)0xf000000)) {
                            uVar8 = param_2 & 0xffff;
                            param_2 = param_2 + 1;
                            *(ushort *)(iVar15 + iVar18 + uVar8 * 2) = uVar5;
                            psVar17 = (short *)(*(int *)(iVar13 + 0x48) + *piVar10);
                            if (*(int *)(iVar13 + 0x1c) == 0) {
                              iVar14 = **(int **)(param_1 + 0xb0);
                              if (*(int *)(iVar14 + 0x40) == 0) {
                                iVar14 = *(int *)(*(int *)(iVar14 + 0x30) + *(int *)(iVar13 + 0x24)
                                                 + *(int *)(param_1 + 0x20));
                              }
                              else {
                                iVar14 = **(int **)(param_1 + 0xb0);
                                iVar14 = *(int *)(*(int *)(*(int *)(iVar14 + 0x40) + 8) +
                                                 *(int *)(*(int *)(iVar14 + 0x30) +
                                                          *(int *)(iVar13 + 0x24) +
                                                         *(int *)(*(int *)(param_1 + 0x38) + 0x10))
                                                 * 4);
                              }
                              sVar3 = *(short *)(*(int *)(param_1 + 0x18) + 0x10 + iVar14 * 0x18);
                              psVar17[1] = 0;
                              *psVar17 = sVar3 + 1;
                            }
                            else {
                              *psVar17 = *(short *)(*(int *)(*(int *)(param_1 + 0xb0) +
                                                            *(int *)(iVar13 + 0x1c) * 4) + 0x44) + 1
                              ;
                              psVar17[1] = (short)(*(uint *)(iVar13 + 0x24) >> 2);
                            }
                          }
                          uVar5 = uVar5 + 1;
                        } while (uVar5 < *(ushort *)((int)piVar10 + 0x36));
                      }
                      uVar1 = uVar1 + 1;
                    } while (uVar1 < *(ushort *)(param_1 + 0x30));
                  }
                  *(undefined2 *)(param_1 + 0x44) = 0xffff;
                  *(undefined2 *)(param_1 + 0x40) = 0xffff;
                  *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) | 0x40;
                  uVar8 = 0;
                  *(undefined4 *)(param_1 + 0x3c) = 0;
                  *(undefined2 *)(param_1 + 0x42) = 0;
                  if (*(int *)(param_1 + 0x98) != 0) {
                    uVar9 = 0;
                    do {
                      iVar18 = uVar9 * 0x50 + *(int *)(param_1 + 0x9c);
                      iVar15 = **(int **)(iVar18 + 4);
                      if (((iVar15 < 10) || (0xe < iVar15)) &&
                         (iVar7 = FUN_0062967b(iVar18), iVar7 < 0)) goto LAB_0063f283;
                      uVar8 = uVar8 + 1;
                      uVar9 = uVar8 & 0xffff;
                    } while (uVar9 < *(uint *)(param_1 + 0x98));
                  }
                  uVar1 = 0;
                  if (*(int *)(param_1 + 0xa8) != 0) {
                    uVar8 = 0;
                    do {
                      piVar10 = *(int **)(*(int *)(param_1 + 0xb0) + uVar8 * 4);
                      iVar15 = *(int *)(piVar10[5] * 4 + *(int *)(param_1 + 0xb0));
                      if (*(int *)(iVar15 + 0x40) == 0) {
                        iVar18 = *(int *)(param_1 + 0x20);
                      }
                      else {
                        iVar18 = *(int *)(*(int *)(param_1 + 0x38) + 0x10);
                      }
                      *piVar10 = piVar10[7] + *(int *)(iVar15 + 0x30) + iVar18;
                      iVar15 = *(int *)(piVar10[5] * 4 + *(int *)(param_1 + 0xb0));
                      if (*(int *)(iVar15 + 0x40) == 0) {
                        iVar18 = *(int *)(param_1 + 0x20);
                      }
                      else {
                        iVar18 = *(int *)(*(int *)(param_1 + 0x38) + 0x10);
                      }
                      iVar18 = piVar10[6] + *(int *)(iVar15 + 0x2c) + iVar18;
                      while( true ) {
                        piVar10[1] = iVar18;
                        piVar10 = (int *)piVar10[9];
                        if (piVar10 == (int *)0x0) break;
                        iVar15 = *(int *)(piVar10[5] * 4 + *(int *)(param_1 + 0xb0));
                        if (*(int *)(iVar15 + 0x40) == 0) {
                          iVar18 = *(int *)(param_1 + 0x20);
                        }
                        else {
                          iVar18 = *(int *)(*(int *)(param_1 + 0x38) + 0x10);
                        }
                        *piVar10 = piVar10[7] + *(int *)(iVar15 + 0x30) + iVar18;
                        iVar15 = *(int *)(piVar10[5] * 4 + *(int *)(param_1 + 0xb0));
                        if (*(int *)(iVar15 + 0x40) == 0) {
                          iVar18 = *(int *)(param_1 + 0x20);
                        }
                        else {
                          iVar18 = *(int *)(*(int *)(param_1 + 0x38) + 0x10);
                        }
                        iVar18 = piVar10[6] + *(int *)(iVar15 + 0x2c) + iVar18;
                      }
                      uVar1 = uVar1 + 1;
                      uVar8 = (uint)uVar1;
                    } while (uVar8 < *(uint *)(param_1 + 0xa8));
                  }
                  goto LAB_0063f283;
                }
              }
              goto LAB_0063f02b;
            }
          }
        }
LAB_0063e31b:
        iVar7 = -0x7ff8fff2;
        goto LAB_0063f283;
      }
    }
  }
LAB_0063f02b:
  iVar7 = -0x7fffbffb;
LAB_0063f283:
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0xa8);
  return iVar7;
}

