// FUN_0066965d at 0066965d

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint __thiscall FUN_0066965d(int param_1,ushort *param_2,int param_3)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  char *_Source;
  char *pcVar5;
  uint uVar6;
  bool bVar7;
  undefined4 uVar8;
  char *pcVar9;
  uint local_30;
  char *local_2c;
  char local_28 [31];
  undefined1 local_9;
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  _Source = *(char **)(*(int *)(param_2 + 0x34) + 0x18);
  uVar6 = 0;
  bVar2 = false;
  local_30 = 0;
  _strncpy(local_28,_Source,0x1f);
  local_9 = 0;
  pcVar5 = local_28;
  if (local_28[0] == '\0') {
LAB_006696c8:
    local_2c = (char *)0x0;
  }
  else {
    do {
      iVar4 = _isalpha((int)*pcVar5);
      if (iVar4 == 0) break;
      pcVar5 = pcVar5 + 1;
    } while (*pcVar5 != '\0');
    if (*pcVar5 == '\0') goto LAB_006696c8;
    local_2c = (char *)_atol(pcVar5);
  }
  if (*pcVar5 != '\0') {
    *pcVar5 = '\0';
    pcVar5 = pcVar5 + 1;
  }
  cVar3 = *pcVar5;
  if (cVar3 == '\0') {
LAB_006696fb:
    local_2c = (char *)((int)local_2c + (*(uint *)(param_2 + 0x38) >> 2));
  }
  else {
    do {
      iVar4 = _isdigit((int)cVar3);
      if (iVar4 == 0) break;
      pcVar5 = pcVar5 + 1;
      cVar3 = *pcVar5;
    } while (cVar3 != '\0');
    if (*pcVar5 == '\0') goto LAB_006696fb;
    local_2c = (char *)0xffffffff;
  }
  if (*(uint *)(param_2 + 0x36) == 0xffffffff) {
    iVar4 = *(int *)(*(int *)(param_1 + 0x10) + *(int *)(param_2 + 2) * 4);
    pcVar5 = (char *)FUN_0064b355(param_2);
    uVar6 = *(uint *)(iVar4 + 4);
    if (((uVar6 & 0x10) != 0) && ((uVar6 & 0x200) == 0)) {
      iVar4 = FUN_005cbe06(local_28,"color");
      if (iVar4 == 0) {
        local_30 = 1;
        if (param_3 == 0) {
          pcVar9 = *(char **)(param_1 + 0x28);
        }
        else {
          pcVar9 = (char *)0x2;
        }
LAB_006697b1:
        bVar7 = local_2c < pcVar9;
LAB_0066982a:
        uVar6 = 1 - bVar7;
      }
      else {
        iVar4 = FUN_005cbe06(local_28,"texcoord");
        if (iVar4 == 0) {
          local_30 = 3;
          if (param_3 == 0) {
            pcVar9 = *(char **)(param_1 + 0x3c);
          }
          else {
            pcVar9 = &DAT_00000008;
          }
          goto LAB_006697b1;
        }
        iVar4 = FUN_005cbe06(local_28,"position");
        if (((iVar4 == 0) || (iVar4 = FUN_005cbe06(local_28,&DAT_006d1a50), iVar4 == 0)) ||
           (iVar4 = FUN_005cbe06(local_28,"psize"), iVar4 == 0)) {
          bVar7 = local_2c == (char *)0x0;
          local_30 = 4;
          goto LAB_0066982a;
        }
        iVar4 = FUN_005cbe06(local_28,"diffuse");
        if (iVar4 == 0) {
          local_30 = 1;
          uVar6 = (uint)(local_2c != (char *)0x0);
          bVar2 = true;
          if (uVar6 == 0) {
            local_2c = (char *)0x0;
          }
        }
        else {
          iVar4 = FUN_005cbe06(local_28,"specular");
          if (iVar4 == 0) {
            local_30 = 1;
            uVar6 = (uint)(local_2c != (char *)0x0);
            bVar2 = true;
            if (uVar6 == 0) {
              local_2c = (char *)0x1;
            }
          }
          else {
            local_30 = 0;
            uVar6 = 1;
          }
        }
      }
      if ((param_3 == 0) || (*(int *)(param_2 + 8) == 0)) {
        if (uVar6 == 0) {
          if (bVar2) {
            FUN_0064ff2b(param_1,*(undefined4 *)(param_2 + 0x34),0x1261,
                         "%s semantic \'%s\' has been deprecated; use \'%s%d\' instead",pcVar5,
                         _Source,*(undefined4 *)(local_30 * 4 + 0x70bb60),local_2c);
          }
        }
        else {
          FUN_0064fe96(param_1,*(undefined4 *)(param_2 + 0x34),0x1196,"invalid %s semantic \'%s\'",
                       pcVar5,_Source);
        }
      }
      if (((local_30 == 4) || (uVar6 != 0)) && ((*(int *)(param_1 + 0x448) == 0 && (param_3 == 0))))
      {
        *(int *)(param_1 + 0x448) = 1;
        FUN_0064fe96(param_1,*(undefined4 *)(param_2 + 0x34),0x1196,
                     "invalid reference to %s semantic \'%s\'",pcVar5,_Source);
        uVar6 = 1;
      }
      goto LAB_006699de;
    }
    if ((uVar6 & 0x20) != 0) {
      iVar4 = FUN_005cbe06(local_28,"color");
      if (iVar4 == 0) {
        local_30 = 1;
        uVar6 = (uint)(*(char **)(param_1 + 0x48) <= local_2c);
LAB_0066998a:
        if (uVar6 != 0) goto LAB_0066998e;
      }
      else {
        iVar4 = FUN_005cbe06(local_28,"depth");
        if (iVar4 != 0) {
          local_30 = 0;
          uVar6 = 1;
          goto LAB_0066998a;
        }
        local_30 = 4;
        uVar6 = 1;
LAB_0066998e:
        if ((param_3 == 0) || (*(int *)(param_2 + 8) == 0)) {
          FUN_0064fe96(param_1,*(undefined4 *)(param_2 + 0x34),0x1196,"invalid %s semantic \'%s\'",
                       pcVar5,_Source);
        }
      }
      if (local_30 == 4) {
        if (param_3 != 0) goto LAB_00669aa8;
        pcVar9 = "%s semantic \'%s\' not yet implemented in ps_1_x";
        uVar8 = *(undefined4 *)(param_2 + 0x34);
        goto LAB_006699d6;
      }
      goto LAB_006699de;
    }
  }
  else {
    _Source = (char *)(uint)*(byte *)((int)param_2 + 0x6d);
    local_30 = *(uint *)(param_2 + 0x36) & 0xff;
    local_2c = _Source;
    if (local_30 == 4) {
      if ((*(int *)(param_1 + 0x448) != 0) || (param_3 != 0)) goto LAB_00669aa8;
      uVar6 = 1;
      *(int *)(param_1 + 0x448) = 1;
      pcVar5 = local_28;
      pcVar9 = "invalid reference to input semantic \'%s%d\'";
      uVar8 = *(undefined4 *)(param_2 + 0x34);
LAB_006699d6:
      FUN_0064fe96(param_1,uVar8,0x1196,pcVar9,pcVar5,_Source);
    }
LAB_006699de:
    if (local_30 == 3) {
      if ((((local_2c != (char *)0x0) && (local_2c < (char *)0x4)) && (*(int *)(param_2 + 8) == 3))
         && ((*(uint *)(param_1 + 200) & 0xffff) < 0x104)) {
        piVar1 = (int *)(param_1 + 0x43c);
        if (*piVar1 == -1) {
          iVar4 = FUN_0064b154(&DAT_006e22ac,0x51,0xffffffff,4);
          *piVar1 = iVar4;
        }
        iVar4 = *piVar1;
        if (iVar4 == -1) {
          return 0x8007000e;
        }
        param_2[6] = 0;
        param_2[7] = 0;
        local_30 = 5;
        *(int *)(param_2 + 2) = iVar4;
        *(char **)(param_2 + 8) = local_2c + -1;
        goto LAB_00669aa8;
      }
      if (((local_2c < *(char **)(param_1 + 0x3c)) || (param_3 != 0)) ||
         (*(int *)(param_1 + 0x448) != 0)) goto LAB_00669aa8;
      uVar6 = 1;
      *(int *)(param_1 + 0x448) = 1;
      FUN_0064fe96(param_1,*(undefined4 *)(param_2 + 0x34),0x1196,
                   "\'texcoord\' reference exceeds valid range for this shader model (max: %i)",
                   *(char **)(param_1 + 0x3c));
    }
    if (local_30 == 1) {
      *param_2 = *param_2 | 0x114;
      param_2[0x10] = 0;
      param_2[0x11] = 0;
      param_2[0x12] = 0;
      param_2[0x13] = 0;
      param_2[0x14] = 0;
      param_2[0x15] = 0;
      param_2[0x16] = 0;
      param_2[0x17] = 0x3ff0;
    }
    if (local_30 != 0) goto LAB_00669aa8;
  }
  uVar6 = 1;
LAB_00669aa8:
  if ((char *)0xffff < local_2c) {
    uVar6 = 1;
  }
  *(uint *)(param_2 + 0x36) = local_30 | (int)local_2c << 8;
  return -(uint)(uVar6 != 0) & 0x80004005;
}

