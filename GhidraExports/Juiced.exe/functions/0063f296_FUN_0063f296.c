// FUN_0063f296 at 0063f296

int FUN_0063f296(uint param_1,int param_2,undefined4 *param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *local_1c;
  uint local_18;
  int *local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  iVar2 = param_1;
  if (param_3 == (undefined4 *)0x0) {
    return -0x7789f794;
  }
  iVar3 = FUN_004eea60(0x130);
  if (iVar3 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_00633c9e();
  }
  if (piVar4 == (int *)0x0) {
    return -0x7ff8fff2;
  }
  local_18 = 0;
  if (param_2 == *(int *)(param_1 + 0xc)) {
    *(byte *)((int)piVar4 + 0x119) = *(byte *)((int)piVar4 + 0x119) | 2;
    param_2 = FUN_0063e2e7(param_2,*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x28),
                           &local_18);
    if (param_2 < 0) goto LAB_0063f9d9;
    *(byte *)((int)piVar4 + 0x119) = *(byte *)((int)piVar4 + 0x119) & 0xfd;
    param_2 = FUN_0062a494();
    if (param_2 < 0) goto LAB_0063f9d9;
    *param_3 = 0;
    local_c = 0;
    if (*(int *)(param_1 + 0xa0) != 0) {
      param_1 = 0;
      uVar9 = local_18;
      do {
        local_18 = uVar9;
        if (*(int *)(*(int *)(iVar2 + 0xa4) + 0x88 + param_1) != 0) {
          *(undefined4 *)(piVar4[0x29] + 0x88 + param_1) =
               *(undefined4 *)(*(int *)(iVar2 + 0xa4) + 0x88 + param_1);
          piVar5 = *(int **)(*(int *)(iVar2 + 0xa4) + 0x88 + param_1);
          (**(code **)(*piVar5 + 4))(piVar5);
        }
        iVar3 = param_1 + 0x8c;
        local_18 = 2;
        do {
          if (*(int *)(iVar3 + *(int *)(iVar2 + 0xa4)) != 0) {
            *(undefined4 *)(iVar3 + piVar4[0x29]) = *(undefined4 *)(iVar3 + *(int *)(iVar2 + 0xa4));
            piVar5 = *(int **)(iVar3 + *(int *)(iVar2 + 0xa4));
            (**(code **)(*piVar5 + 4))(piVar5);
          }
          iVar3 = iVar3 + 4;
          local_18 = local_18 - 1;
        } while (local_18 != 0);
        iVar3 = param_1 + 0x94;
        local_18 = 2;
        do {
          if (*(int *)(iVar3 + *(int *)(iVar2 + 0xa4)) != 0) {
            *(undefined4 *)(iVar3 + piVar4[0x29]) = *(undefined4 *)(iVar3 + *(int *)(iVar2 + 0xa4));
            piVar5 = *(int **)(iVar3 + *(int *)(iVar2 + 0xa4));
            (**(code **)(*piVar5 + 4))(piVar5);
          }
          iVar3 = iVar3 + 4;
          local_18 = local_18 - 1;
        } while (local_18 != 0);
        local_c = local_c + 1;
        param_1 = param_1 + 0xb4;
        local_18 = 0;
        uVar9 = 0;
      } while (local_c < *(uint *)(iVar2 + 0xa0));
    }
    param_1 = 0;
    if (*(int *)(iVar2 + 0x14) != 0) {
      iVar3 = 0;
      do {
        piVar5 = (int *)(*(int *)(iVar2 + 0x18) + iVar3);
        if (*piVar5 == 0xf) {
          if (piVar5[1] != 0) {
            piVar5 = *(int **)(iVar3 + 4 + *(int *)(iVar2 + 0x18));
            (**(code **)(*piVar5 + 4))(piVar5);
          }
          piVar5 = (int *)(piVar4[6] + 4 + iVar3);
          if (*piVar5 != 0) {
            piVar5 = (int *)*piVar5;
            (**(code **)(*piVar5 + 8))(piVar5);
            *(undefined4 *)(piVar4[6] + 4 + iVar3) = 0;
          }
          *(undefined4 *)(piVar4[6] + 4 + iVar3) =
               *(undefined4 *)(iVar3 + 4 + *(int *)(iVar2 + 0x18));
          puVar1 = (uint *)(piVar4[6] + 0x14 + iVar3);
          *puVar1 = *puVar1 ^ ((*(int *)(iVar3 + 0x14 + *(int *)(iVar2 + 0x18)) << 0x1e) >> 0x1e ^
                              *puVar1) & 2;
          puVar1 = (uint *)(piVar4[6] + 0x14 + iVar3);
          *puVar1 = *puVar1 | 1;
        }
        piVar5 = (int *)(*(int *)(iVar2 + 0x18) + iVar3);
        if (*piVar5 == 0x10) {
          if (piVar5[1] != 0) {
            piVar5 = *(int **)(iVar3 + 4 + *(int *)(iVar2 + 0x18));
            (**(code **)(*piVar5 + 4))(piVar5);
          }
          piVar5 = (int *)(piVar4[6] + 4 + iVar3);
          if (*piVar5 != 0) {
            piVar5 = (int *)*piVar5;
            (**(code **)(*piVar5 + 8))(piVar5);
            *(undefined4 *)(piVar4[6] + 4 + iVar3) = 0;
          }
          *(undefined4 *)(piVar4[6] + 4 + iVar3) =
               *(undefined4 *)(iVar3 + 4 + *(int *)(iVar2 + 0x18));
          puVar1 = (uint *)(piVar4[6] + 0x14 + iVar3);
          *puVar1 = *puVar1 ^ ((*(int *)(iVar3 + 0x14 + *(int *)(iVar2 + 0x18)) << 0x1e) >> 0x1e ^
                              *puVar1) & 2;
          puVar1 = (uint *)(piVar4[6] + 0x14 + iVar3);
          *puVar1 = *puVar1 | 1;
        }
        param_1 = param_1 + 1;
        iVar3 = iVar3 + 0x18;
      } while (param_1 < *(uint *)(iVar2 + 0x14));
    }
    piVar5 = (int *)(iVar2 + 0x104);
    piVar4[0x41] = *piVar5;
    if (*piVar5 != 0) {
      (**(code **)(*(int *)*piVar5 + 4))((int *)*piVar5);
    }
    FUN_00639c31();
    iVar3 = 0;
    uVar9 = 0;
    if (*(int *)(iVar2 + 0x14) != 0) {
      do {
        piVar5 = (int *)(iVar3 + *(int *)(iVar2 + 0x18));
        if (*piVar5 == 0xf) {
          puVar1 = (uint *)(piVar4[6] + 0x14 + iVar3);
          *puVar1 = *puVar1 ^ ((piVar5[5] << 0x1e) >> 0x1e ^ *puVar1) & 2;
        }
        piVar5 = (int *)(iVar3 + *(int *)(iVar2 + 0x18));
        if (*piVar5 == 0x10) {
          puVar1 = (uint *)(piVar4[6] + 0x14 + iVar3);
          *puVar1 = *puVar1 ^ ((piVar5[5] << 0x1e) >> 0x1e ^ *puVar1) & 2;
        }
        uVar9 = uVar9 + 1;
        iVar3 = iVar3 + 0x18;
      } while (uVar9 < *(uint *)(iVar2 + 0x14));
    }
  }
  else {
    param_2 = FUN_0063e2e7(param_2,*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x28),
                           &local_18);
    if ((param_2 < 0) || (param_2 = FUN_0062a494(), param_2 < 0)) goto LAB_0063f9d9;
    FUN_00639c31();
  }
  local_c = 0;
  if (*(int *)(iVar2 + 0x98) != 0) {
    local_8 = 0;
    do {
      puVar10 = (undefined4 *)(*(int *)(iVar2 + 0x9c) + local_8);
      param_1 = piVar4[0x27] + local_8;
      local_18 = *(uint *)(*(int *)(iVar2 + 0xb0) + puVar10[5] * 4);
      if (*(int *)(local_18 + 0x40) == 0) {
        iVar3 = *(int *)(iVar2 + 0x20);
      }
      else {
        iVar3 = *(int *)(*(int *)(iVar2 + 0x38) + 0x10);
      }
      if (*(int *)(*(int *)(puVar10[1] + 8) + iVar3) == 0) {
        local_14 = (int *)0x0;
      }
      else {
        if (*(int *)(local_18 + 0x40) == 0) {
          iVar3 = *(int *)(iVar2 + 0x20);
        }
        else {
          iVar3 = *(int *)(*(int *)(iVar2 + 0x38) + 0x10);
        }
        local_14 = (int *)(*(int *)(puVar10[1] + 8) + 4 + iVar3);
      }
      if ((*(uint *)(local_18 + 0x28) & 2) != 0) goto LAB_0063f6da;
      iVar3 = *(int *)(piVar4[0x2c] + *(int *)(param_1 + 0x14) * 4);
      if (*(int *)(iVar3 + 0x40) == 0) {
        iVar6 = piVar4[8];
      }
      else {
        iVar6 = *(int *)(piVar4[0xe] + 0x10);
      }
      param_2 = FUN_00630b77(puVar10[1],*(int *)(iVar3 + 0x30) + *(int *)(param_1 + 0x1c) + iVar6,
                             *puVar10,*(undefined4 *)(param_1 + 0x40),puVar10[0x10],iVar2);
      if (param_2 < 0) goto LAB_0063f9d9;
      param_2 = FUN_0062f0b9(param_1);
      while( true ) {
        if (param_2 < 0) goto LAB_0063f9d9;
LAB_0063f6da:
        puVar10 = (undefined4 *)puVar10[0xf];
        iVar3 = *(int *)(param_1 + 0x3c);
        if (iVar3 == 0) break;
        iVar6 = *(int *)(piVar4[0x2c] + *(int *)(iVar3 + 0x14) * 4);
        if (*(int *)(iVar6 + 0x40) == 0) {
          iVar8 = piVar4[8];
        }
        else {
          iVar8 = *(int *)(piVar4[0xe] + 0x10);
        }
        param_2 = FUN_00630b77(puVar10[1],*(int *)(iVar6 + 0x30) + *(int *)(iVar3 + 0x1c) + iVar8,
                               *puVar10,*(undefined4 *)(iVar3 + 0x40),puVar10[0x10],iVar2);
        param_1 = iVar3;
      }
      for (; puVar10 != (undefined4 *)0x0; puVar10 = (undefined4 *)puVar10[0xf]) {
        param_2 = FUN_0062ae79(local_14,puVar10,piVar4);
        if (param_2 < 0) goto LAB_0063f9d9;
        param_1 = *(int *)(param_1 + 0x3c);
        iVar3 = *(int *)(piVar4[0x2c] + *(int *)(param_1 + 0x14) * 4);
        if (*(int *)(iVar3 + 0x40) == 0) {
          iVar6 = piVar4[8];
        }
        else {
          iVar6 = *(int *)(piVar4[0xe] + 0x10);
        }
        param_2 = FUN_00630b77(puVar10[1],*(int *)(iVar3 + 0x30) + *(int *)(param_1 + 0x1c) + iVar6,
                               *puVar10,*(undefined4 *)(param_1 + 0x40),puVar10[0x10],iVar2);
        if (param_2 < 0) goto LAB_0063f9d9;
      }
      local_c = local_c + 1;
      local_8 = local_8 + 0x50;
    } while (local_c < *(uint *)(iVar2 + 0x98));
  }
  local_18 = 0;
  if (*(int *)(iVar2 + 0xa0) != 0) {
    local_c = 0;
    do {
      iVar3 = *(int *)(iVar2 + 0xa4) + local_c;
      local_10 = piVar4[0x29] + local_c;
      local_14 = (int *)(*(int *)(iVar3 + 0x28) + *(int *)(iVar2 + 0x20));
      if (*local_14 == 0) {
        local_14 = (int *)0x0;
      }
      else {
        local_14 = local_14 + 1;
      }
      piVar5 = (int *)(iVar3 + 0x30);
      puVar10 = (undefined4 *)*piVar5;
      iVar6 = *(int *)(local_10 + 0x30);
      while (iVar6 != 0) {
        iVar8 = *(int *)(piVar4[0x2c] + *(int *)(iVar6 + 0x14) * 4);
        if (*(int *)(iVar8 + 0x40) == 0) {
          iVar7 = piVar4[8];
        }
        else {
          iVar7 = *(int *)(piVar4[0xe] + 0x10);
        }
        param_2 = FUN_00630b77(puVar10[1],*(int *)(iVar8 + 0x30) + *(int *)(iVar6 + 0x1c) + iVar7,
                               *puVar10,*(undefined4 *)(iVar6 + 0x40),puVar10[0x10],iVar2);
        if (param_2 < 0) goto LAB_0063f9d9;
        puVar10 = (undefined4 *)puVar10[0xf];
        piVar5 = (int *)(iVar6 + 0x3c);
        iVar6 = *piVar5;
      }
      param_1 = *piVar5;
      for (; puVar10 != (undefined4 *)0x0; puVar10 = (undefined4 *)puVar10[0xf]) {
        param_2 = FUN_0062ae79(local_14,puVar10,piVar4);
        if (param_2 < 0) goto LAB_0063f9d9;
        param_1 = *(int *)(param_1 + 0x3c);
        iVar6 = *(int *)(piVar4[0x2c] + *(int *)(param_1 + 0x14) * 4);
        if (*(int *)(iVar6 + 0x40) == 0) {
          iVar8 = piVar4[8];
        }
        else {
          iVar8 = *(int *)(piVar4[0xe] + 0x10);
        }
        param_2 = FUN_00630b77(puVar10[1],*(int *)(iVar6 + 0x30) + *(int *)(param_1 + 0x1c) + iVar8,
                               *puVar10,*(undefined4 *)(param_1 + 0x40),puVar10[0x10],iVar2);
        if (param_2 < 0) goto LAB_0063f9d9;
      }
      local_14 = (int *)0x0;
      if (*(int *)(local_10 + 0x34) != 0) {
        local_8 = 0;
        do {
          iVar6 = *(int *)(iVar3 + 0x38) + local_8;
          local_1c = (int *)(*(int *)(iVar6 + 0x28) + *(int *)(iVar2 + 0x20));
          if (*local_1c == 0) {
            local_1c = (int *)0x0;
          }
          else {
            local_1c = local_1c + 1;
          }
          piVar5 = (int *)(iVar6 + 0x30);
          puVar10 = (undefined4 *)*piVar5;
          iVar6 = *(int *)(*(int *)(local_10 + 0x38) + local_8 + 0x30);
          while (iVar6 != 0) {
            iVar8 = *(int *)(piVar4[0x2c] + *(int *)(iVar6 + 0x14) * 4);
            if (*(int *)(iVar8 + 0x40) == 0) {
              iVar7 = piVar4[8];
            }
            else {
              iVar7 = *(int *)(piVar4[0xe] + 0x10);
            }
            param_2 = FUN_00630b77(puVar10[1],
                                   *(int *)(iVar8 + 0x30) + *(int *)(iVar6 + 0x1c) + iVar7,*puVar10,
                                   *(undefined4 *)(iVar6 + 0x40),puVar10[0x10],iVar2);
            if (param_2 < 0) goto LAB_0063f9d9;
            puVar10 = (undefined4 *)puVar10[0xf];
            piVar5 = (int *)(iVar6 + 0x3c);
            iVar6 = *piVar5;
          }
          param_1 = *piVar5;
          for (; puVar10 != (undefined4 *)0x0; puVar10 = (undefined4 *)puVar10[0xf]) {
            param_2 = FUN_0062ae79(local_1c,puVar10,piVar4);
            if (param_2 < 0) goto LAB_0063f9d9;
            param_1 = *(int *)(param_1 + 0x3c);
            iVar6 = *(int *)(piVar4[0x2c] + *(int *)(param_1 + 0x14) * 4);
            if (*(int *)(iVar6 + 0x40) == 0) {
              iVar8 = piVar4[8];
            }
            else {
              iVar8 = *(int *)(piVar4[0xe] + 0x10);
            }
            param_2 = FUN_00630b77(puVar10[1],
                                   *(int *)(iVar6 + 0x30) + *(int *)(param_1 + 0x1c) + iVar8,
                                   *puVar10,*(undefined4 *)(param_1 + 0x40),puVar10[0x10],iVar2);
            if (param_2 < 0) goto LAB_0063f9d9;
          }
          local_14 = (int *)((int)local_14 + 1);
          local_8 = local_8 + 0x38;
        } while (local_14 < *(int **)(local_10 + 0x34));
      }
      local_18 = local_18 + 1;
      local_c = local_c + 0xb4;
    } while (local_18 < *(uint *)(iVar2 + 0xa0));
  }
  *param_3 = piVar4;
  piVar4 = (int *)0x0;
LAB_0063f9d9:
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))(piVar4);
  }
  return param_2;
}

