// FUN_0061d3e2 at 0061d3e2

int FUN_0061d3e2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_4c [40];
  undefined1 *local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined1 *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_c = 0;
  local_10 = 0;
  local_8 = 0;
  local_24 = (undefined1 *)0x0;
  iVar1 = FUN_004eea60(0x1c);
  if (iVar1 == 0) {
    local_18 = 0;
  }
  else {
    local_18 = FUN_0061634f();
  }
  if (local_18 == 0) {
LAB_0061d61b:
    iVar1 = -0x7ff8fff2;
  }
  else {
    iVar1 = FUN_004eea60(0x1c);
    if (iVar1 == 0) {
      local_10 = 0;
    }
    else {
      local_10 = FUN_0061634f();
    }
    if (local_10 == 0) goto LAB_0061d61b;
    iVar1 = FUN_004eea60(0x30);
    if (iVar1 == 0) {
      local_8 = 0;
    }
    else {
      local_8 = FUN_0061a25f();
    }
    iVar1 = param_1;
    if (local_8 == 0) goto LAB_0061d61b;
    iVar3 = *(int *)(param_1 + 0x14);
    local_20 = 0;
    if (iVar3 == 0) {
LAB_0061d48d:
      *(undefined4 *)(local_8 + 0x24) = 0;
      for (iVar3 = *(int *)(param_1 + 0x1c); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0xc)) {
        if (((*(int *)(iVar3 + 4) != 1) || (iVar2 = *(int *)(iVar3 + 8), iVar2 == 0)) ||
           (*(int *)(iVar2 + 4) != 6)) goto LAB_0061d505;
        if (*(int *)(iVar2 + 0x10) != 1) {
          FUN_005fb3c6(local_1c + 0x28,0,0,
                       "ID3DXEffectCompiler: There was a problem getting annotations");
          goto LAB_0061d505;
        }
        iVar2 = FUN_0061acce(iVar2,local_10,param_4,local_8 + 0x28);
        if ((iVar2 < 0) && (-1 < local_c)) {
          local_c = iVar2;
        }
        *(int *)(local_8 + 0x24) = *(int *)(local_8 + 0x24) + 1;
      }
      local_14 = local_4c;
      for (iVar1 = *(int *)(iVar1 + 0x18); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xc)) {
        iVar3 = FUN_0061a623(iVar1,&local_14,0xffffffff);
        if ((iVar3 < 0) && (-1 < local_c)) {
          local_c = iVar3;
        }
      }
      iVar1 = local_c;
      if (-1 < local_c) {
        param_1 = 0;
        for (local_14 = local_24; local_c = iVar1, local_14 != (undefined1 *)0x0;
            local_14 = *(undefined1 **)(local_14 + 0x28)) {
          iVar1 = FUN_00617275(local_14,*(undefined4 *)(local_1c + 0x324),param_2,0xffffffff,
                               &param_1,local_18,param_4,0xffffffff);
          if ((iVar1 < 0) && (-1 < local_c)) {
            local_c = iVar1;
          }
          iVar1 = local_c;
        }
        if (((((-1 < iVar1) && (iVar1 = FUN_00616482(local_20,&param_4), -1 < iVar1)) &&
             (iVar1 = FUN_006164d4(param_4,0), -1 < iVar1)) &&
            ((iVar1 = FUN_006163cb(local_8 + 0x24,4,0), -1 < iVar1 &&
             (iVar1 = FUN_006163cb(&param_1,4,0), -1 < iVar1)))) &&
           (iVar1 = FUN_0061655f(local_10), -1 < iVar1)) {
          local_10 = 0;
          iVar1 = FUN_0061655f(local_18);
          if (-1 < iVar1) {
            *(undefined4 *)(local_8 + 0x20) = local_20;
            *(int *)(local_8 + 0x2c) = *param_5;
            *param_5 = local_8;
            goto LAB_0061d64a;
          }
        }
      }
    }
    else {
      if ((*(int *)(iVar3 + 4) == 3) && (*(int *)(iVar3 + 0x10) == 9)) {
        local_20 = *(undefined4 *)(iVar3 + 0x18);
        goto LAB_0061d48d;
      }
LAB_0061d505:
      iVar1 = -0x7fffbffb;
    }
  }
  if (local_8 != 0) {
    FUN_0061cc91(1);
  }
  if (local_18 != 0) {
    FUN_006163aa(1);
  }
  if (local_10 != 0) {
    FUN_006163aa(1);
  }
LAB_0061d64a:
  FUN_006162ce();
  return iVar1;
}

