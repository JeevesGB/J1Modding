// FUN_0067e90d at 0067e90d

int __fastcall FUN_0067e90d(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined1 local_114 [64];
  int local_d4 [4];
  int local_c4 [4];
  int local_b4 [4];
  int local_a4 [28];
  int local_34 [4];
  int local_24 [5];
  int local_10;
  uint local_c;
  int local_8;
  
  local_10 = 0;
  local_24[0] = 0;
  uVar5 = **(uint **)(param_1 + 0x100) & 0xfffff;
  local_24[1] = 1;
  local_24[2] = 2;
  local_24[3] = 3;
  local_24[4] = param_1;
  iVar2 = FUN_00679e63(*(uint **)(param_1 + 0x100),&DAT_006e43b8,local_114,&local_10,local_d4,
                       local_24,uVar5,1);
  if (iVar2 == 0) {
    iVar2 = FUN_0064a88c(0x74);
    if (iVar2 == 0) {
      local_c = 0;
    }
    else {
      local_c = FUN_0064a3f2();
    }
    if (local_c == 0) {
      return -0x7ff8fff2;
    }
    uVar3 = uVar5 | 0x73600000;
  }
  else {
    iVar2 = FUN_00679e63(*(undefined4 *)(param_1 + 0x100),&DAT_006e4418,local_114,&local_10,local_d4
                         ,local_24,uVar5,1);
    if (iVar2 != 0) {
      iVar2 = FUN_00679e63(*(undefined4 *)(param_1 + 0x100),&DAT_006e4478,local_114,&local_10,
                           local_d4,local_24,uVar5,1);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = *(int *)(param_1 + 0x14);
      if (*(int *)(*(int *)(iVar2 + local_b4[0] * 4) + 0x3c) == 0x80000) {
        uVar3 = 0;
        if (uVar5 != 0) {
          piVar7 = local_a4;
          piVar9 = local_24;
          for (uVar4 = uVar5; uVar4 != 0; uVar4 = uVar4 - 1) {
            *piVar9 = *piVar7;
            piVar7 = piVar7 + 1;
            piVar9 = piVar9 + 1;
          }
          do {
            local_34[uVar3] = *(int *)(*(int *)(iVar2 + local_b4[uVar3] * 4) + 0x38);
            uVar3 = uVar3 + 1;
            param_1 = local_24[4];
          } while (uVar3 < uVar5);
        }
      }
      else {
        if (*(int *)(*(int *)(iVar2 + local_a4[0] * 4) + 0x3c) != 0x80000) {
          return 1;
        }
        uVar3 = 0;
        if (uVar5 != 0) {
          piVar7 = local_b4;
          piVar9 = local_24;
          for (uVar4 = uVar5; uVar4 != 0; uVar4 = uVar4 - 1) {
            *piVar9 = *piVar7;
            piVar7 = piVar7 + 1;
            piVar9 = piVar9 + 1;
          }
          do {
            local_34[uVar3] = *(int *)(*(int *)(iVar2 + local_a4[uVar3] * 4) + 0x38);
            uVar3 = uVar3 + 1;
            param_1 = local_24[4];
          } while (uVar3 < uVar5);
        }
      }
      local_c = 0;
      local_10 = 1;
      local_8 = 1;
      if (uVar5 != 0) {
        do {
          iVar1 = *(int *)(iVar2 + local_d4[local_c] * 4);
          if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar1 + 4) * 4) + 5) & 1) == 0
             ) {
            local_8 = 0;
            local_10 = 0;
          }
          if (*(double *)(iVar1 + 0x20) != 0.0) {
            local_8 = 0;
          }
          if (*(double *)(iVar1 + 0x20) != 1.0) {
            local_10 = 0;
          }
          iVar1 = *(int *)(iVar2 + local_c4[local_c] * 4);
          if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar1 + 4) * 4) + 5) & 1) == 0
             ) {
            local_8 = 0;
            local_10 = 0;
          }
          if (*(double *)(iVar1 + 0x20) != 1.0) {
            local_8 = 0;
          }
          if (*(double *)(iVar1 + 0x20) != 0.0) {
            local_10 = 0;
          }
          local_c = local_c + 1;
        } while (local_c < uVar5);
        if ((local_8 == 0) && (local_10 == 0)) {
          return 1;
        }
      }
      iVar2 = FUN_0064a88c(0x74);
      if (iVar2 == 0) {
        local_c = 0;
      }
      else {
        local_c = FUN_0064a3f2();
      }
      uVar3 = local_c;
      if (local_c == 0) {
        return -0x7ff8fff2;
      }
      if (local_8 == 0) {
        uVar4 = uVar5 | 0x73500000;
      }
      else {
        uVar4 = uVar5 | 0x73600000;
      }
      local_8 = FUN_0064a8d7(uVar4,uVar5 * 2,uVar5,0);
      if (-1 < local_8) {
        local_8 = FUN_0064a428(*(undefined4 *)(param_1 + 0x100));
        if (local_8 < 0) goto LAB_0067ec84;
        puVar6 = *(undefined4 **)(*(int *)(param_1 + 0x100) + 0x10);
        puVar8 = *(undefined4 **)(uVar3 + 0x10);
        for (uVar4 = uVar5; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar8 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar8 = puVar8 + 1;
        }
        for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
          *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
          puVar6 = (undefined4 *)((int)puVar6 + 1);
          puVar8 = (undefined4 *)((int)puVar8 + 1);
        }
        piVar7 = local_24;
        piVar9 = *(int **)(local_c + 8);
        for (uVar3 = uVar5; uVar3 != 0; uVar3 = uVar3 - 1) {
          *piVar9 = *piVar7;
          piVar7 = piVar7 + 1;
          piVar9 = piVar9 + 1;
        }
        for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
          *(char *)piVar9 = (char)*piVar7;
          piVar7 = (int *)((int)piVar7 + 1);
          piVar9 = (int *)((int)piVar9 + 1);
        }
        piVar7 = local_34;
        goto LAB_0067eccb;
      }
      goto LAB_0067ec84;
    }
    iVar2 = FUN_0064a88c(0x74);
    if (iVar2 == 0) {
      local_c = 0;
    }
    else {
      local_c = FUN_0064a3f2();
    }
    if (local_c == 0) {
      return -0x7ff8fff2;
    }
    uVar3 = uVar5 | 0x73500000;
  }
  uVar4 = local_c;
  local_8 = FUN_0064a8d7(uVar3,uVar5 * 2,uVar5,0);
  if (-1 < local_8) {
    local_8 = FUN_0064a428(*(undefined4 *)(param_1 + 0x100));
    if (-1 < local_8) {
      puVar6 = *(undefined4 **)(*(int *)(param_1 + 0x100) + 0x10);
      puVar8 = *(undefined4 **)(uVar4 + 0x10);
      for (uVar3 = uVar5; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar8 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar8 = puVar8 + 1;
      }
      for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
      piVar7 = local_d4;
      piVar9 = *(int **)(local_c + 8);
      for (uVar3 = uVar5; uVar3 != 0; uVar3 = uVar3 - 1) {
        *piVar9 = *piVar7;
        piVar7 = piVar7 + 1;
        piVar9 = piVar9 + 1;
      }
      for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(char *)piVar9 = (char)*piVar7;
        piVar7 = (int *)((int)piVar7 + 1);
        piVar9 = (int *)((int)piVar9 + 1);
      }
      piVar7 = local_c4;
LAB_0067eccb:
      piVar9 = (int *)(*(int *)(local_c + 8) + uVar5 * 4);
      for (; uVar5 != 0; uVar5 = uVar5 - 1) {
        *piVar9 = *piVar7;
        piVar7 = piVar7 + 1;
        piVar9 = piVar9 + 1;
      }
      for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(char *)piVar9 = (char)*piVar7;
        piVar7 = (int *)((int)piVar7 + 1);
        piVar9 = (int *)((int)piVar9 + 1);
      }
      iVar2 = FUN_0064ab36(local_c);
      FUN_005ffaf1(1);
      return iVar2;
    }
  }
LAB_0067ec84:
  FUN_005ffaf1(1);
  return local_8;
}

