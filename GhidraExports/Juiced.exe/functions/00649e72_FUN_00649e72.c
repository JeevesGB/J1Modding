// FUN_00649e72 at 00649e72

int __thiscall
FUN_00649e72(int *param_1,undefined4 param_2,char *param_3,short *param_4,undefined2 param_5,
            uint param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 local_60 [2];
  short *local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  undefined2 local_36;
  undefined4 local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_24;
  int *local_20;
  short *local_1c;
  char *local_18;
  char *local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  iVar1 = (int)param_3;
  param_6 = param_6 | 0x80000000;
  local_8 = 0;
  local_20 = param_1;
  if ((((*param_4 == 0x5f63) || (*param_4 == 0x5f62)) || (*param_4 == 0x5f69)) ||
     (*param_4 == 0x5f73)) {
    local_58 = param_4 + 1;
    local_60[0] = 10;
    local_50 = 0;
    local_4c = 0;
    local_1c = local_58;
    FUN_00622dd1(1,local_60,0,0,param_1[1],2,&local_8,0);
    iVar2 = FUN_00649b9a(*(undefined4 *)(local_8 + 0x20),&local_c,&local_24);
    if (iVar2 < 0) {
      return iVar2;
    }
    if (*(int *)(local_8 + 0x30) == 0) {
LAB_0064a0cb:
      if ((*(byte *)(local_8 + 0x1c) & 2) != 0) {
        *(byte *)(iVar1 + 10) = *(byte *)(iVar1 + 10) | 1;
      }
      iVar2 = *(int *)(local_8 + 0x28);
      if (iVar2 == 0) {
        if (*(int *)(local_8 + 0x24) != 0) {
          iVar2 = *(int *)(local_8 + 0x24);
          goto LAB_0064a13e;
        }
        if ((*(byte *)(iVar1 + 10) & 1) != 0) {
          iVar2 = FUN_00649e1b(param_2,local_c,iVar1 + 0x10);
          goto LAB_0064a0f9;
        }
      }
      else {
LAB_0064a13e:
        iVar2 = FUN_00649d58(param_2,local_c,local_24,iVar2,iVar1 + 0x10);
LAB_0064a0f9:
        if (iVar2 < 0) {
          return iVar2;
        }
      }
      if ((*(int *)(*(int *)(local_8 + 0x20) + 4) != 9) ||
         (*(int *)(*(int *)(local_8 + 0x20) + 0x14) != 0x14)) {
        iVar2 = FUN_0068418e(param_2,*(undefined4 *)(local_8 + 0x20),1,0,iVar1 + 0xc);
        if (iVar2 < 0) {
          return iVar2;
        }
        goto LAB_0064a169;
      }
      FUN_005fb3c6(*(int *)(*local_20 + 4) + 0x18,0,0xb59,
                   "Sampler variable \'%s\' does not specify the sampler type.  Explicit sampler types required for asm fragments."
                   ,local_1c);
    }
    else {
      local_10 = *(int *)(local_8 + 0x30);
      param_3 = (char *)0x0;
      local_14 = (char *)0x0;
      local_18 = (char *)0x0;
      if (local_10 == 0) {
LAB_0064a029:
        param_3 = local_14;
        if ((local_14 == (char *)0x0) && (param_3 = local_18, local_18 == (char *)0x0))
        goto LAB_0064a0cb;
      }
      else {
        do {
          iVar2 = *(int *)(local_10 + 8);
          pcVar6 = param_3;
          if (*(int *)(iVar2 + 4) == 0x11) {
            if (*(int *)(iVar2 + 0x10) == 0) {
              iVar4 = 0;
            }
            else {
              iVar4 = *(int *)(*(int *)(iVar2 + 0x10) + 0x18);
            }
            if (*(int *)(iVar2 + 0x14) == 0) {
              pcVar5 = (char *)0x0;
            }
            else {
              pcVar5 = *(char **)(*(int *)(iVar2 + 0x14) + 0x18);
            }
            if (iVar4 == 0) {
              if ((pcVar5 != (char *)0x0) &&
                 (iVar2 = _tolower((int)*pcVar5), iVar2 == (char)*param_4)) {
                local_18 = pcVar5;
              }
            }
            else {
              iVar2 = FUN_005dcf6f(iVar4,0,local_30);
              if (((-1 < iVar2) && (pcVar5 != (char *)0x0)) &&
                 ((iVar2 = _tolower((int)*pcVar5), iVar2 == (char)*param_4 &&
                  (((pcVar6 = pcVar5, param_6 != local_2c &&
                    (pcVar6 = param_3, ((local_2c ^ param_6) & 0xffff0000) == 0)) &&
                   ((short)local_2c == 0)))))) {
                local_14 = pcVar5;
              }
            }
          }
          param_3 = pcVar6;
          local_10 = *(int *)(local_10 + 0xc);
        } while (local_10 != 0);
        local_10 = 0;
        if (param_3 == (char *)0x0) goto LAB_0064a029;
      }
      iVar2 = _tolower((int)*param_3);
      if ((char)*param_4 != iVar2) goto LAB_0064a0cb;
      iVar2 = _isdigit((int)param_3[1]);
      if (iVar2 == 0) goto LAB_0064a0cb;
      pcVar6 = param_3 + 2;
      while (iVar2 = _isdigit((int)*pcVar6), iVar2 != 0) {
        pcVar6 = pcVar6 + 1;
      }
      if (*pcVar6 != '\0') goto LAB_0064a0cb;
      uVar3 = _atol(param_3 + 1);
      if (uVar3 < 0x2000) {
        *(ushort *)(iVar1 + 10) = *(ushort *)(iVar1 + 10) | (ushort)(uVar3 << 2) | 2;
        goto LAB_0064a0cb;
      }
      FUN_005fb3c6(*(int *)(*local_20 + 4) + 0x18,0,0xb56,
                   "Constant variable \'%s\' bound to register greater than 8191 (%d requested)",
                   local_1c,uVar3);
    }
    iVar2 = -0x7fffbffb;
  }
  else {
    local_40 = 1;
    local_3e = 3;
    local_3c = 1;
    local_3a = 4;
    local_38 = 1;
    local_36 = 0;
    local_34 = 0;
    iVar2 = FUN_00649952(&local_40,0x10,6,(int)param_3 + 0xc);
    if (iVar2 < 0) {
      return iVar2;
    }
    local_c = 1;
LAB_0064a169:
    iVar2 = FUN_00649952(param_4,0xffffffff,7,iVar1);
    if (-1 < iVar2) {
      if (*param_4 == 0x5f62) {
        *(undefined2 *)(iVar1 + 4) = 0;
      }
      else {
        *(ushort *)(iVar1 + 4) = (*param_4 != 0x5f69) + 1;
      }
      *(undefined2 *)(iVar1 + 6) = param_5;
      *(undefined2 *)(iVar1 + 8) = (undefined2)local_c;
    }
  }
  return iVar2;
}

