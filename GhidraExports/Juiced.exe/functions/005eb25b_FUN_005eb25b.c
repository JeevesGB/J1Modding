// FUN_005eb25b at 005eb25b

int __thiscall
FUN_005eb25b(int *param_1,undefined4 *param_2,int *param_3,undefined4 param_4,uint *param_5,
            undefined4 param_6,uint param_7)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  int local_68 [2];
  uint local_60;
  int local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c [4];
  uint local_3c;
  uint local_38;
  uint local_34 [4];
  uint local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int *local_10;
  uint local_c;
  int *local_8;
  
  local_10 = param_1;
  if (*param_1 != 0) {
    FUN_005ead3e();
  }
  (**(code **)(*param_3 + 0x20))(param_3,local_68);
  if (param_5 == (uint *)0x0) {
    bVar1 = false;
    local_34[2] = local_58;
    local_34[3] = local_54;
    uVar3 = ~param_7 & 1;
    local_34[0] = 0;
    local_34[1] = 0;
    local_24 = 0;
    local_20 = local_50;
  }
  else {
    puVar6 = local_34;
    for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *param_5;
      param_5 = param_5 + 1;
      puVar6 = puVar6 + 1;
    }
    if (local_58 < local_34[2]) {
      return -0x7789f794;
    }
    if (local_34[2] < local_34[0]) {
      return -0x7789f794;
    }
    if (local_54 < local_34[3]) {
      return -0x7789f794;
    }
    if (local_34[3] < local_34[1]) {
      return -0x7789f794;
    }
    if (local_50 < local_20) {
      return -0x7789f794;
    }
    if (local_20 < local_24) {
      return -0x7789f794;
    }
    if (((((local_34[0] != 0) || (local_34[2] != local_58)) || (local_34[1] != 0)) ||
        ((local_34[3] != local_54 || (local_24 != 0)))) || (bVar1 = false, local_20 != local_50)) {
      bVar1 = true;
    }
    if (((param_7 & 1) != 0) || (bVar1)) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  uVar2 = local_20;
  if ((local_5c == 0) && ((local_60 & 0x200) == 0)) {
    return -0x7789f794;
  }
  uVar5 = (param_7 & 1 | 0x80) << 4;
  local_c = uVar5;
  if ((uVar3 == 0) || ((local_60 & 0x200) == 0)) {
LAB_005eb3c3:
    if (bVar1) {
      if (local_68[0] < 0x34545845) {
        if (((local_68[0] != 0x34545844) && (local_68[0] != 0x31545844)) &&
           (local_68[0] != 0x32545844)) {
          if (local_68[0] == 0x32595559) {
LAB_005eb4cb:
            local_4c[3] = local_34[3];
            local_4c[1] = local_34[1];
            local_4c[0] = local_34[0] & 0xfffffffe;
            local_4c[2] = local_34[2] + 1 & 0xfffffffe;
            local_3c = local_24;
            if (local_58 < local_4c[2]) {
              local_4c[2] = local_58;
            }
            local_38 = uVar2;
            if (((local_4c[0] != 0) || (local_4c[2] != local_58)) ||
               ((local_34[1] != 0 ||
                (((local_34[3] != local_54 || (local_24 != 0)) || (uVar2 != local_50))))))
            goto LAB_005eb525;
            goto LAB_005eb47d;
          }
          if (local_68[0] != 0x33545844) goto LAB_005eb4be;
        }
LAB_005eb406:
        local_4c[0] = local_34[0] & 0xfffffffc;
        local_4c[2] = local_34[2] + 3 & 0xfffffffc;
        local_4c[1] = local_34[1] & 0xfffffffc;
        local_4c[3] = local_34[3] + 3 & 0xfffffffc;
        local_3c = local_24;
        if (local_58 < local_4c[2]) {
          local_4c[2] = local_58;
        }
        if (local_54 < local_4c[3]) {
          local_4c[3] = local_54;
        }
        uVar5 = local_c;
        local_38 = uVar2;
        if (((local_4c[0] == 0) && (local_4c[2] == local_58)) &&
           (((local_4c[1] == 0 && ((local_4c[3] == local_54 && (local_24 == 0)))) &&
            (uVar2 == local_50)))) goto LAB_005eb47d;
      }
      else {
        if (local_68[0] == 0x35545844) goto LAB_005eb406;
        if (((local_68[0] == 0x42475247) || (local_68[0] == 0x47424752)) ||
           (local_68[0] == 0x59565955)) goto LAB_005eb4cb;
LAB_005eb4be:
        puVar6 = local_34;
        puVar7 = local_4c;
        for (iVar4 = 6; uVar5 = local_c, iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
      }
LAB_005eb525:
      iVar4 = (**(code **)(*param_3 + 0x24))(param_3,&local_1c,local_4c,uVar5);
      if (iVar4 < 0) {
        return iVar4;
      }
      local_34[0] = local_34[0] - local_4c[0];
      local_34[2] = local_34[2] - local_4c[0];
      local_34[1] = local_34[1] - local_4c[1];
      local_34[3] = local_34[3] - local_4c[1];
      local_24 = local_24 - local_3c;
      local_20 = uVar2 - local_3c;
      goto LAB_005eb55c;
    }
  }
  else {
    if ((param_7 & 0x20000) == 0) {
      FUN_005e2195(1);
      iVar4 = (**(code **)(*param_3 + 0x1c))(param_3,&DAT_006dfe64,&local_8);
      if (-1 < iVar4) {
        iVar4 = (**(code **)(*local_8 + 0x34))(local_8);
        if (iVar4 == 1) {
          uVar5 = uVar5 | 0x2000;
          bVar1 = false;
          local_c = uVar5;
        }
        if (local_8 != (int *)0x0) {
          (**(code **)(*local_8 + 8))(local_8);
          local_8 = (int *)0x0;
        }
      }
      FUN_005e2195(0);
      goto LAB_005eb3c3;
    }
    uVar5 = uVar5 | 0x2000;
  }
LAB_005eb47d:
  iVar4 = (**(code **)(*param_3 + 0x24))(param_3,&local_1c,0,uVar5);
  if (iVar4 < 0) {
    return iVar4;
  }
LAB_005eb55c:
  *param_2 = local_14;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  param_2[1] = local_68[0];
  param_2[2] = local_1c;
  param_2[3] = local_18;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[8] = 0;
  param_2[9] = local_50;
  puVar6 = local_34;
  puVar7 = param_2 + 10;
  for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  param_2[0x13] = param_6;
  param_2[6] = local_58;
  param_2[0x14] = param_4;
  param_2[7] = local_54;
  param_2[0x10] = 1;
  *local_10 = (int)param_3;
  (**(code **)(*param_3 + 4))(param_3);
  return 0;
}

