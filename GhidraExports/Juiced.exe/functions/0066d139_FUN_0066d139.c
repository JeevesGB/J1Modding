// FUN_0066d139 at 0066d139

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int __thiscall FUN_0066d139(int *param_1,int param_2,uint *param_3)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int local_3c;
  uint local_38;
  char *local_34;
  uint local_30;
  uint *local_2c;
  char local_28 [16];
  uint local_18 [5];
  
  local_18[4] = DAT_0070374c;
  local_2c = param_3;
  local_30 = (**(code **)(*param_1 + 0x54))(*(undefined4 *)(param_2 + 0x6c));
  uVar4 = (**(code **)(*param_1 + 0x58))(*(undefined4 *)(param_2 + 0x6c));
  uVar10 = 0;
  if (param_1[0x56] == 0) {
    if (local_30 == 0xb) {
      if ((uint)param_1[10] <= uVar4) {
        return -0x7fffbffb;
      }
      *local_2c = uVar4;
      uVar8 = param_1[uVar4 + 0x86];
      local_34 = (char *)0x1;
    }
    else {
      if (local_30 != 6) {
        return -0x7fffbffb;
      }
      if (7 < uVar4) {
        return -0x7fffbffb;
      }
      *local_2c = uVar4 + 2;
      uVar8 = param_1[uVar4 + 0x7e];
      local_34 = (char *)0x3;
    }
    local_2c = (uint *)0x0;
    if (uVar8 != 0) {
      do {
        if (uVar10 == 0) {
          local_2c = (uint *)((uint)local_2c | 0x10000);
        }
        else if (uVar10 == 1) {
          local_2c = (uint *)((uint)local_2c | 0x20000);
        }
        else if (uVar10 == 2) {
          local_2c = (uint *)((uint)local_2c | 0x40000);
        }
        else if (uVar10 == 3) {
          local_2c = (uint *)((uint)local_2c | 0x80000);
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < uVar8);
    }
    if ((local_34 != (char *)0x1) &&
       (((*(byte *)(param_1 + 0x33) & 0x20) != 0 ||
        ((local_30 == 6 && ((*(byte *)(param_2 + 3) & 2) != 0)))))) {
      local_2c = (uint *)((uint)local_2c | 0x200000);
    }
    local_38 = 0;
    if ((*(byte *)(param_2 + 3) & 1) != 0) {
      local_38 = 0x400000;
    }
    iVar6 = FUN_00689ecb(0x200001f);
    if (iVar6 < 0) {
      return iVar6;
    }
    iVar6 = FUN_00687f11(0x80000000);
    if (iVar6 < 0) {
      return iVar6;
    }
    if ((*(byte *)(param_1 + 0x33) & 1) != 0) {
      local_3c = 0;
      local_30 = 0;
      local_18[0] = 0xffffffff;
      local_18[1] = 0xffffffff;
      local_18[2] = 0xffffffff;
      local_18[3] = 0xffffffff;
      if (param_1[2] != 0) {
        iVar6 = *(int *)(param_2 + 4);
        piVar9 = (int *)param_1[5];
        do {
          iVar3 = *piVar9;
          if (((iVar6 == *(int *)(iVar3 + 4)) && (*(int *)(param_2 + 8) == *(int *)(iVar3 + 8))) &&
             (*(int *)(param_2 + 0xc) == *(int *)(iVar3 + 0xc))) {
            local_18[*(int *)(iVar3 + 0x10)] = local_30;
          }
          local_30 = local_30 + 1;
          piVar9 = piVar9 + 1;
        } while (local_30 < (uint)param_1[2]);
      }
      uVar10 = 0;
      iVar6 = local_3c;
      do {
        if (local_18[uVar10] != 0xffffffff) {
          local_18[iVar6] = local_18[uVar10];
          iVar6 = iVar6 + 1;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < 4);
      iVar6 = (**(code **)(*param_1 + 0x70))(local_18,iVar6,&local_3c,1);
      if (iVar6 < 0) {
        return iVar6;
      }
    }
    iVar6 = (**(code **)(*param_1 + 100))
                      ((((uint)local_34 | 0xfffffff8) << 0x14 | (uint)local_34 & 0x18) << 8 |
                       uVar4 & 0x7ff | local_38,local_2c,0);
    if (iVar6 < 0) {
      return iVar6;
    }
    iVar6 = FUN_0068504c();
    if (iVar6 < 0) {
      return iVar6;
    }
  }
  else if (*(int *)(param_2 + 0x6c) != -1) {
    if (local_30 != 0xffff) {
      puVar5 = (undefined4 *)FUN_0068929a(local_30);
      __snprintf(local_28,0x20,"v_%s%d",*puVar5,uVar4);
      local_18[3] = local_18[3] & 0xffffff;
      iVar6 = FUN_005fdecb(local_28,*(undefined4 *)(param_2 + 0xc),1);
      if (iVar6 < 0) {
        return iVar6;
      }
      param_1[0x7c] = param_1[0x7c] + 1;
      if ((((*(byte *)(param_1 + 0x33) & 1) != 0) && (iVar6 = *(int *)(param_2 + 0x60), iVar6 != 0))
         && ((*(int *)(iVar6 + 4) == 6 && (iVar6 = *(int *)(iVar6 + 0x14), *(int *)(iVar6 + 4) == 3)
             ))) {
        pcVar7 = *(char **)(iVar6 + 0x18);
        pcVar1 = pcVar7 + 1;
        do {
          cVar2 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar2 != '\0');
        local_34 = (char *)FUN_004eea60(pcVar7 + (3 - (int)pcVar1));
        if (local_34 == (char *)0x0) {
          return -0x7ff8fff2;
        }
        _sprintf(local_34,"n_%s",*(undefined4 *)(iVar6 + 0x18));
        iVar6 = FUN_005fdecb(local_34,*(undefined4 *)(param_2 + 0xc),1);
        FUN_004eead0(local_34);
        if (iVar6 < 0) {
          return iVar6;
        }
        param_1[0x7c] = param_1[0x7c] + 1;
      }
    }
    if (local_2c != (uint *)0x0) {
      *local_2c = *(uint *)(param_2 + 0x6c);
    }
  }
  return 0;
}

