// FUN_005ead67 at 005ead67

int FUN_005ead67(undefined4 *param_1,int *param_2,undefined4 param_3,uint *param_4,
                undefined4 param_5,uint param_6)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  int local_74 [2];
  byte local_6b;
  int local_68;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  int *local_20;
  uint local_1c;
  uint *local_18;
  int *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  FUN_005eac85();
  (**(code **)(*param_2 + 0x30))(param_2,local_74);
  puVar5 = local_18;
  if (param_4 == (uint *)0x0) {
    local_3c = local_5c;
    local_38 = local_58;
    local_44 = 0;
    local_40 = 0;
    local_8 = 0;
    local_1c = ~param_6 & 1;
  }
  else {
    local_44 = *param_4;
    local_40 = param_4[1];
    local_3c = param_4[2];
    local_38 = param_4[3];
    if (((((int)local_44 < 0) || (local_5c < local_3c)) || ((int)local_3c < (int)local_44)) ||
       ((((int)local_40 < 0 || (local_58 < local_38)) || ((int)local_38 < (int)local_40)))) {
      return -0x7789f794;
    }
    local_1c = 1;
    if (((local_44 != 0) || (local_3c != local_5c)) ||
       ((local_40 != 0 || (local_8 = 0, local_38 != local_58)))) {
      local_8 = 1;
    }
    if (((param_6 & 1) != 0) || (local_8 != 0)) {
      local_1c = 0;
    }
  }
  local_2c = param_6 & 0x10000;
  if (local_2c != 0) {
    local_28 = local_5c;
    local_24 = local_58;
    local_10 = 0;
    if ((((local_74[0] == 0x31545844) || (local_74[0] == 0x32545844)) || (local_74[0] == 0x33545844)
        ) || ((local_74[0] == 0x34545844 || (local_74[0] == 0x35545844)))) {
      uVar4 = local_58 | local_5c;
      while ((uVar4 & 3) != 0) {
        local_10 = local_10 + 1;
        uVar4 = (local_58 | local_5c) << ((byte)local_10 & 0x1f);
      }
    }
    puVar1 = local_18 + 4;
    (**(code **)(*param_2 + 0xc))(param_2,puVar1);
    puVar5 = puVar5 + 3;
    local_c = (**(code **)(*(int *)*puVar1 + 0x5c))
                        ((int *)*puVar1,local_28 << ((byte)local_10 & 0x1f),
                         local_24 << ((byte)local_10 & 0x1f),local_10 + 1,0,local_74[0],
                         (local_68 == 3) + '\x02',puVar5,0);
    if (-1 < local_c) {
      puVar6 = local_18 + 2;
      local_c = (**(code **)(*(int *)*puVar5 + 0x48))((int *)*puVar5,local_10,puVar6);
      if (-1 < local_c) {
        if (local_1c == 0) {
          local_14 = (int *)0x0;
          FUN_005e2195(1);
          local_c = FUN_005eaba6(param_2,*puVar6);
          FUN_005e2195(0);
          if (local_c < 0) {
            if ((local_10 == 0) &&
               (local_c = (**(code **)(*(int *)*puVar1 + 0x70))
                                    ((int *)*puVar1,local_28,local_24,local_74[0],0,0,1,&local_14,0)
               , -1 < local_c)) {
              local_c = (**(code **)(*(int *)*puVar1 + 0x88))((int *)*puVar1,param_2,0,local_14,0,0)
              ;
              if (local_c < 0) {
                (**(code **)(*local_14 + 8))(local_14);
              }
              else {
                local_c = FUN_005eaba6(local_14,*puVar6);
                (**(code **)(*local_14 + 8))(local_14);
                if (-1 < local_c) goto LAB_005eafaf;
              }
            }
            piVar2 = (int *)*puVar6;
            if (piVar2 != (int *)0x0) {
              (**(code **)(*piVar2 + 8))(piVar2);
              *puVar6 = 0;
            }
            goto LAB_005eaf89;
          }
        }
LAB_005eafaf:
        local_14 = (int *)*puVar6;
        goto LAB_005eafcf;
      }
    }
    piVar2 = (int *)local_18[2];
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      local_18[2] = 0;
    }
LAB_005eaf89:
    piVar2 = (int *)*puVar5;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      *puVar5 = 0;
    }
    piVar2 = (int *)*puVar1;
    if (piVar2 == (int *)0x0) {
      return local_c;
    }
    (**(code **)(*piVar2 + 8))(piVar2);
    *puVar1 = 0;
    return local_c;
  }
  local_14 = param_2;
LAB_005eafcf:
  uVar4 = (param_6 & 1 | 0x80) << 4;
  if (((local_1c == 0) || (local_2c != 0)) || ((local_6b & 2) == 0)) {
LAB_005eb052:
    if (local_8 != 0) {
      if (local_74[0] < 0x34545845) {
        if (((local_74[0] == 0x34545844) || (local_74[0] == 0x31545844)) ||
           (local_74[0] == 0x32545844)) {
LAB_005eb08a:
          local_4c = local_3c + 3 & 0xfffffffc;
          local_54 = local_44 & 0xfffffffc;
          local_50 = local_40 & 0xfffffffc;
          local_48 = local_38 + 3 & 0xfffffffc;
          if (local_5c < local_4c) {
            local_4c = local_5c;
          }
          if (local_58 < local_48) {
            local_48 = local_58;
          }
        }
        else {
          if (local_74[0] != 0x32595559) {
            if (local_74[0] != 0x33545844) goto LAB_005eb0fd;
            goto LAB_005eb08a;
          }
LAB_005eb109:
          local_54 = local_44 & 0xfffffffe;
          local_4c = local_3c + 1 & 0xfffffffe;
          local_50 = local_40;
          local_48 = local_38;
          if (local_5c < local_4c) {
            local_4c = local_5c;
          }
        }
        if ((((local_54 == 0) && (local_4c == local_5c)) && (local_50 == 0)) &&
           (local_48 == local_58)) {
          local_8 = 0;
        }
        else {
          local_8 = 1;
        }
      }
      else {
        if (local_74[0] == 0x35545844) goto LAB_005eb08a;
        if (((local_74[0] == 0x42475247) || (local_74[0] == 0x47424752)) ||
           (local_74[0] == 0x59565955)) goto LAB_005eb109;
LAB_005eb0fd:
        local_54 = local_44;
        local_50 = local_40;
        local_4c = local_3c;
        local_48 = local_38;
      }
    }
    if (local_2c != 0) {
      iVar3 = (**(code **)(*local_14 + 0x34))
                        (local_14,&local_34,-(uint)(local_8 != 0) & (uint)&local_54,uVar4);
      if (iVar3 < 0) {
        return iVar3;
      }
      goto LAB_005eb1c9;
    }
  }
  else {
    if ((param_6 & 0x20000) == 0) {
      FUN_005e2195(1);
      iVar3 = (**(code **)(*param_2 + 0x2c))(param_2,&DAT_006dfe74,&local_20);
      if (-1 < iVar3) {
        iVar3 = (**(code **)(*local_20 + 0x34))(local_20);
        if (iVar3 == 1) {
          uVar4 = uVar4 | 0x2000;
          local_8 = 0;
        }
        if (local_20 != (int *)0x0) {
          (**(code **)(*local_20 + 8))(local_20);
          local_20 = (int *)0x0;
        }
      }
      FUN_005e2195(0);
      goto LAB_005eb052;
    }
    uVar4 = uVar4 | 0x2000;
    local_8 = 0;
  }
  FUN_005e2195(1);
  iVar3 = (**(code **)(*local_14 + 0x34))
                    (local_14,&local_34,-(uint)(local_8 != 0) & (uint)&local_54,uVar4);
  FUN_005e2195(0);
  if (iVar3 < 0) {
    iVar3 = FUN_005ead67(param_1,param_2,param_3,param_4,param_5,param_6 | 0x10000);
    return iVar3;
  }
LAB_005eb1c9:
  if (local_8 != 0) {
    local_44 = local_44 - local_54;
    local_3c = local_3c - local_54;
    local_40 = local_40 - local_50;
    local_38 = local_38 - local_50;
  }
  *param_1 = local_30;
  param_1[1] = local_74[0];
  param_1[2] = local_34;
  param_1[6] = local_5c;
  param_1[7] = local_58;
  param_1[10] = local_44;
  param_1[9] = 1;
  param_1[0xb] = local_40;
  param_1[0xf] = 1;
  param_1[0x10] = 1;
  param_1[0x13] = param_5;
  param_1[0xc] = local_3c;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x14] = param_3;
  param_1[0xd] = local_38;
  local_18[1] = (uint)param_2;
  *local_18 = param_6;
  (**(code **)(*param_2 + 4))(param_2);
  return 0;
}

