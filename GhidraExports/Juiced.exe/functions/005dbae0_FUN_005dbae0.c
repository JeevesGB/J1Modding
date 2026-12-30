// FUN_005dbae0 at 005dbae0

int FUN_005dbae0(int *param_1,uint param_2,uint param_3,uint param_4,int *param_5,uint param_6,
                uint param_7,uint param_8,uint param_9,int param_10,uint param_11,uint param_12,
                uint param_13,int *param_14,undefined4 *param_15,int param_16,undefined4 *param_17)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int **ppiVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  uint *puVar9;
  undefined4 *puVar10;
  undefined4 local_4dc;
  int local_dc [7];
  int local_c0 [2];
  int local_b8;
  uint local_b4;
  int *local_b0;
  uint local_ac;
  int local_74;
  int local_70;
  uint local_6c [14];
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  int local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  
  piVar5 = param_14;
  uVar3 = param_4;
  FUN_005e2592();
  local_8 = (int *)0x0;
  param_14 = (int *)0x0;
  local_c = (int *)0x0;
  local_10 = (int *)0x0;
  if ((((param_1 == (int *)0x0) || (param_2 == 0)) || (param_3 == 0)) ||
     (param_17 == (undefined4 *)0x0)) {
    iVar8 = -0x7789f794;
    goto LAB_005dc314;
  }
  local_6c[0xd] = (uint)(uVar3 == 0xfffffffd);
  local_28 = (uint)(param_5 == (int *)0xfffffffd);
  local_20 = (uint)(param_6 == 0xfffffffd);
  local_30 = (uint)(param_7 == 0xfffffffd);
  local_1c = (uint)(param_9 == 0xfffffffd);
  if ((piVar5 == (int *)0x0) && (param_16 == -1)) {
    piVar5 = local_dc;
  }
  iVar8 = FUN_005e6b7d(param_2,param_3,piVar5,1);
  if (iVar8 < 0) goto LAB_005dc314;
  if (param_16 == -1) {
    param_16 = piVar5[5];
  }
  param_3 = 1;
  for (; local_74 != 0; local_74 = *(int *)(local_74 + 0x4c)) {
    param_3 = param_3 + 1;
  }
  param_2 = 1;
  if (param_16 == 5) {
    if (local_70 != 0) {
      do {
        local_70 = *(int *)(local_70 + 0x50);
        param_2 = param_2 + 1;
      } while (local_70 != 0);
      if (param_2 == 6) goto LAB_005dbbe0;
    }
    iVar8 = -0x7fffbffb;
    goto LAB_005dc314;
  }
LAB_005dbbe0:
  if (param_7 == 0xfffffffd) {
    param_7 = param_3;
  }
  if (((uVar3 == 0xfffffffe) || (uVar3 == 0xfffffffd)) || ((int)local_b4 < 0)) {
    param_4 = local_b4;
  }
  else if (((uVar3 == 0) || (uVar3 == 0xffffffff)) && (param_4 = 1, 1 < local_b4)) {
    do {
      param_4 = param_4 << 1;
    } while (param_4 < local_b4);
  }
  if (((param_5 == (int *)0xfffffffe) || (param_5 == (int *)0xfffffffd)) || ((int)local_b0 < 0)) {
    param_5 = local_b0;
  }
  else if (((param_5 == (int *)0x0) || (param_5 == (int *)0xffffffff)) &&
          (param_5 = (int *)0x1, (int *)0x1 < local_b0)) {
    do {
      param_5 = (int *)((int)param_5 << 1);
    } while (param_5 < local_b0);
  }
  if (((param_6 == 0xfffffffe) || (param_6 == 0xfffffffd)) || ((int)local_ac < 0)) {
    param_6 = local_ac;
  }
  else if (((param_6 == 0) || (param_6 == 0xffffffff)) && (param_6 = 1, 1 < local_ac)) {
    do {
      param_6 = param_6 << 1;
    } while (param_6 < local_ac);
  }
  if (param_11 == 0xffffffff) {
    param_11 = 0x80004;
  }
  if (param_12 == 0xffffffff) {
    param_12 = 5;
  }
  if (param_16 == 5) {
    param_11 = param_11 | 0x70000;
    param_12 = param_12 | 0x70000;
  }
  if ((((char)param_11 == '\x01') || ((param_12 & 0xff) == 2)) || ((param_12 & 0xff) == 5)) {
    local_18 = 1;
  }
  else {
    local_18 = 0;
  }
  if (local_b8 == 0) {
    puVar6 = &local_4dc;
    for (iVar8 = 0x100; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar6 = 0xffffffff;
      puVar6 = puVar6 + 1;
    }
  }
  else {
    uVar3 = 0;
    do {
      uVar2 = *(uint *)(local_b8 + uVar3 * 4);
      (&local_4dc)[uVar3] =
           -(uint)(uVar2 != (param_13 >> 0x10 & 0xff | (param_13 & 0xff) << 0x10 |
                            param_13 & 0xff00ff00)) & uVar2;
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
    param_13 = 0;
    if ((param_9 != 0x29) && (local_c0[0] == 0x29)) {
      uVar3 = 0;
      do {
        if ((&local_4dc)[uVar3] != (((uVar3 | 0xffffff00) << 8 | uVar3) << 8 | uVar3)) break;
        uVar3 = uVar3 + 1;
      } while (uVar3 < 0x100);
      if (uVar3 == 0x100) {
        local_c0[0] = 0x32;
      }
      else {
        local_6c[3] = 0xff;
        local_6c[0xc] = 0xff;
        local_6c[0] = 0;
        local_6c[1] = 0x55;
        local_6c[2] = 0xaa;
        local_6c[5] = 0;
        local_6c[6] = 0x24;
        local_6c[7] = 0x49;
        local_6c[8] = 0x6d;
        local_6c[9] = 0x92;
        local_6c[10] = 0xb6;
        local_6c[0xb] = 0xdb;
        uVar3 = 0;
        do {
          if ((&local_4dc)[uVar3] !=
              (((local_6c[uVar3 & 3] | 0xffffff00) << 8 | local_6c[(uVar3 >> 2 & 7) + 5]) << 8 |
              local_6c[(uVar3 >> 5) + 5])) break;
          uVar3 = uVar3 + 1;
        } while (uVar3 < 0x100);
        if (uVar3 == 0x100) {
          local_c0[0] = 0x1b;
        }
      }
    }
  }
  iVar8 = local_c0[0];
  if ((param_9 == 0) || (param_9 == 0xfffffffd)) {
    if (param_13 != 0) {
      puVar1 = (uint *)FUN_005d9b3c(local_c0[0]);
      uVar3 = puVar1[1];
      if ((((uVar3 == 0) || (uVar3 == 1)) || (uVar3 == 2)) && (puVar1[4] == 0)) {
        puVar9 = local_6c + 4;
        for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar9 = *puVar1;
          puVar1 = puVar1 + 1;
          puVar9 = puVar9 + 1;
        }
        local_6c[4] = 0;
        local_6c[8] = 1;
        iVar8 = FUN_005d9c4f(0,param_8,param_16,local_6c + 4);
        if (iVar8 == 0) {
          iVar8 = local_c0[0];
        }
      }
    }
    param_9 = FUN_005d9d4d(iVar8);
    if ((param_10 != 3) && (param_9 == 0x14)) {
      param_9 = 0x16;
    }
  }
  piVar5 = param_5;
  uVar3 = param_4;
  if (param_15 == (undefined4 *)0x0) {
LAB_005dbeaa:
    if ((local_1c == 0) || ((param_9 != 0x28 && (param_9 != 0x29)))) {
      if (param_9 == 0x28) {
LAB_005dbeeb:
        param_9 = 0x15;
      }
      else if (param_9 == 0x29) {
        param_9 = 0x16;
        uVar2 = 0;
        do {
          if (*(char *)((int)&local_4dc + uVar2 * 4 + 3) != -1) goto LAB_005dbeeb;
          uVar2 = uVar2 + 1;
        } while (uVar2 < 0x100);
      }
      goto LAB_005dbef2;
    }
    iVar8 = -0x7789f794;
  }
  else {
    puVar6 = &local_4dc;
    puVar10 = param_15;
    for (iVar8 = 0x100; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar10 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar10 = puVar10 + 1;
    }
    if (local_b8 == 0) goto LAB_005dbeaa;
LAB_005dbef2:
    if ((param_10 != 0) || (local_14 = 1, (param_8 & 0x200) != 0)) {
      local_14 = 0;
    }
    local_34 = param_6;
    local_2c = param_7;
    local_24 = param_9;
    iVar8 = FUN_005da118(&param_4,&param_5,&param_6,&param_7,param_8,&param_9,param_10,param_16);
    uVar2 = param_9;
    if (-1 < iVar8) {
      if ((((((local_6c[0xd] == 0) || (uVar3 == param_4)) &&
            ((local_28 == 0 || (piVar5 == param_5)))) && ((local_20 == 0 || (local_34 == param_6))))
          && ((local_30 == 0 || (local_2c == param_7)))) &&
         ((local_1c == 0 || (local_24 == param_9)))) {
        if (param_16 == 3) {
          iVar8 = (**(code **)(*param_1 + 0x5c))
                            (param_1,param_4,param_5,param_7,param_8 & 0xffe07fff,param_9,param_10,
                             &local_c,0);
        }
        else if (param_16 == 4) {
          iVar8 = (**(code **)(*param_1 + 0x60))
                            (param_1,param_4,param_5,param_6,param_7,param_8 & 0xffe07fff,param_9,
                             param_10,&local_c,0);
        }
        else if (param_16 == 5) {
          iVar8 = (**(code **)(*param_1 + 100))
                            (param_1,param_4,param_7,param_8 & 0xffe07fff,param_9,param_10,&local_c,
                             0);
        }
        if (-1 < iVar8) {
          piVar5 = local_c;
          if (local_14 != 0) {
            if (param_16 == 3) {
              iVar8 = (**(code **)(*param_1 + 0x5c))
                                (param_1,param_4,param_5,param_7,0,uVar2,2,&local_10,0);
            }
            else if (param_16 == 4) {
              iVar8 = (**(code **)(*param_1 + 0x60))
                                (param_1,param_4,param_5,param_6,param_7,0,uVar2,2,&local_10,0);
            }
            else if (param_16 == 5) {
              iVar8 = (**(code **)(*param_1 + 100))(param_1,param_4,param_7,0,uVar2,2,&local_10,0);
            }
            piVar5 = local_10;
            if (iVar8 < 0) goto LAB_005dc2d1;
          }
          param_4 = 0;
          piVar7 = local_c0;
          param_5 = piVar7;
          if (param_2 != 0) {
            do {
              param_9 = 0;
              param_5 = piVar7;
              if (param_3 != 0) {
                while (param_9 < param_7) {
                  if (param_16 == 3) {
                    ppiVar4 = &param_14;
LAB_005dc0f0:
                    iVar8 = (**(code **)(*piVar5 + 0x48))(piVar5,param_9,ppiVar4);
                  }
                  else {
                    if (param_16 == 4) {
                      ppiVar4 = &local_8;
                      goto LAB_005dc0f0;
                    }
                    if (param_16 == 5) {
                      iVar8 = (**(code **)(*piVar5 + 0x48))(piVar5,param_4,param_9,&param_14);
                    }
                  }
                  if (iVar8 < 0) goto LAB_005dc2d1;
                  if (param_16 == 3) {
LAB_005dc112:
                    iVar8 = FUN_005d9d6e(param_14,param_15,0,piVar7[1],*piVar7,piVar7[0xc],
                                         &local_4dc,piVar7 + 6,param_11,param_13);
                  }
                  else if (param_16 == 4) {
                    iVar8 = FUN_005d9f4f(local_8,param_15,0,piVar7[1],*piVar7,piVar7[0xc],
                                         piVar7[0xd],&local_4dc,piVar7 + 6,param_11,param_13);
                  }
                  else if (param_16 == 5) goto LAB_005dc112;
                  if (iVar8 < 0) goto LAB_005dc2d1;
                  if (local_8 != (int *)0x0) {
                    (**(code **)(*local_8 + 8))(local_8);
                    local_8 = (int *)0x0;
                  }
                  if (param_14 != (int *)0x0) {
                    (**(code **)(*param_14 + 8))(param_14);
                    param_14 = (int *)0x0;
                  }
                  param_9 = param_9 + 1;
                  if (param_3 <= param_9) break;
                  piVar7 = (int *)piVar7[0x13];
                }
              }
              if ((local_18 == 0) && (param_9 < param_7)) {
                do {
                  if (param_16 == 3) {
                    ppiVar4 = &param_14;
LAB_005dc1e0:
                    iVar8 = (**(code **)(*piVar5 + 0x48))(piVar5,param_9,ppiVar4);
                  }
                  else {
                    if (param_16 == 4) {
                      ppiVar4 = &local_8;
                      goto LAB_005dc1e0;
                    }
                    if (param_16 == 5) {
                      iVar8 = (**(code **)(*piVar5 + 0x48))(piVar5,param_4,param_9,&param_14);
                    }
                  }
                  if (iVar8 < 0) goto LAB_005dc2d1;
                  if (param_16 == 3) {
LAB_005dc206:
                    iVar8 = FUN_005d9d6e(param_14,param_15,0,piVar7[1],*piVar7,piVar7[0xc],
                                         &local_4dc,piVar7 + 6,param_11,param_13);
                  }
                  else if (param_16 == 4) {
                    iVar8 = FUN_005d9f4f(local_8,param_15,0,piVar7[1],*piVar7,piVar7[0xc],
                                         piVar7[0xd],&local_4dc,piVar7 + 6,param_11,param_13);
                  }
                  else if (param_16 == 5) goto LAB_005dc206;
                  if (iVar8 < 0) goto LAB_005dc2d1;
                  if (local_8 != (int *)0x0) {
                    (**(code **)(*local_8 + 8))(local_8);
                    local_8 = (int *)0x0;
                  }
                  if (param_14 != (int *)0x0) {
                    (**(code **)(*param_14 + 8))(param_14);
                    param_14 = (int *)0x0;
                  }
                  param_9 = param_9 + 1;
                } while (param_9 < param_7);
              }
              piVar7 = (int *)param_5[0x14];
              param_4 = param_4 + 1;
              param_5 = piVar7;
            } while (param_4 < param_2);
          }
          if ((((local_18 == 0) || (param_7 <= param_3)) ||
              (iVar8 = FUN_005db7ee(piVar5,&local_4dc,param_3 - 1,param_12), -1 < iVar8)) &&
             ((local_14 == 0 ||
              (iVar8 = (**(code **)(*param_1 + 0x7c))(param_1,local_10,local_c), -1 < iVar8)))) {
            piVar5 = local_c;
            local_c = (int *)0x0;
            *param_17 = piVar5;
            iVar8 = 0;
          }
        }
      }
      else {
        iVar8 = -0x7789f796;
      }
    }
  }
LAB_005dc2d1:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
    local_8 = (int *)0x0;
  }
  if (param_14 != (int *)0x0) {
    (**(code **)(*param_14 + 8))(param_14);
    param_14 = (int *)0x0;
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
    local_c = (int *)0x0;
  }
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 8))(local_10);
    local_10 = (int *)0x0;
  }
LAB_005dc314:
  FUN_005e25ab();
  return iVar8;
}

