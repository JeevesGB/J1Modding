// FUN_005da118 at 005da118

undefined4 __fastcall
FUN_005da118(undefined4 param_1,int *param_2,uint *param_3,uint *param_4,uint *param_5,uint *param_6
            ,uint param_7,int *param_8,int param_9,uint param_10)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 local_148 [60];
  uint local_10c;
  uint local_f0;
  uint local_ec;
  uint local_e8;
  int local_e0;
  uint local_18;
  int local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  if (param_2 == (int *)0x0) {
    return 0x8876086c;
  }
  if (param_7 == 0xffffffff) {
    param_7 = 0;
  }
  if (((param_7 & 0xffe039ec) != 0) ||
     ((((param_9 != 0 && (param_9 != 1)) && (param_9 != 2)) && (param_9 != 3)))) {
    return 0x8876086c;
  }
  if (param_8 == (int *)0x0) {
    local_14 = 0;
  }
  else {
    local_14 = *param_8;
  }
  if (param_9 == 3) {
    if (local_14 == 0) {
      local_14 = 0x15;
    }
  }
  else {
    uVar1 = FUN_005d9b3c(local_14);
    local_14 = FUN_005d9c4f(param_2,param_7,param_10,uVar1);
    if (local_14 == 0) {
      return 0x8876086a;
    }
  }
  if (param_3 == (uint *)0x0) {
    local_c = 0xffffffff;
  }
  else {
    local_c = *param_3;
  }
  if (param_4 == (uint *)0x0) {
    local_8 = 0xffffffff;
  }
  else {
    local_8 = *param_4;
  }
  if (param_5 == (uint *)0x0) {
    local_10 = 0xffffffff;
  }
  else {
    local_10 = *param_5;
  }
  if (param_6 == (uint *)0x0) {
    local_18 = 0xffffffff;
  }
  else {
    local_18 = *param_6;
  }
  if (local_c == 0xffffffff) {
    if (local_8 != 0xffffffff) {
      local_c = local_8;
      goto LAB_005da227;
    }
    local_8 = 0x100;
    local_c = 0x100;
  }
  else {
    if (local_8 == 0xffffffff) {
      local_8 = local_c;
    }
LAB_005da227:
    if (local_c == 0) {
      local_c = 1;
    }
    if (local_8 == 0) {
      local_8 = 1;
    }
  }
  if (param_10 == 5) {
    if (local_8 < local_c) {
      local_8 = local_c;
    }
    local_c = local_8;
  }
  if ((local_10 == 0xffffffff) || (local_10 == 0)) {
    local_10 = 1;
  }
  if (param_9 == 3) goto LAB_005da398;
  (**(code **)(*param_2 + 0x1c))(param_2,local_148);
  if (param_10 == 4) {
    if (local_e8 < local_10) {
      local_10 = local_e8;
    }
    if (local_e8 < local_c) {
      local_c = local_e8;
    }
LAB_005da2f7:
    if (local_e8 < local_8) {
      local_8 = local_e8;
    }
  }
  else {
    if (local_f0 < local_c) {
      local_c = local_f0;
    }
    if (local_ec < local_8) {
      local_8 = local_ec;
    }
    if (param_10 == 3) {
      if ((local_10c & 0x20) != 0) {
        local_e0 = 1;
      }
      if (local_e0 != 0) {
        if (local_e0 * local_8 < local_c) {
          local_c = local_e0 * local_8;
        }
        local_e8 = local_e0 * local_c;
        goto LAB_005da2f7;
      }
    }
  }
  uVar4 = local_8;
  uVar3 = local_c;
  uVar5 = local_10;
  if (param_10 == 3) {
    uVar2 = 2;
  }
  else if (param_10 == 4) {
    uVar2 = 0x40000;
  }
  else {
    uVar2 = param_10;
    if (param_10 == 5) {
      uVar2 = 0x20000;
    }
  }
  if ((((local_18 == 1) && ((local_10c & 0x100) != 0)) &&
      ((local_14 != 0x31545844 &&
       (((local_14 != 0x32545844 && (local_14 != 0x33545844)) && (local_14 != 0x34545844)))))) &&
     (local_14 != 0x35545844)) {
    uVar2 = 0;
  }
  if ((local_10c & uVar2) != 0) {
    local_c = 1;
    if (1 < uVar3) {
      do {
        local_c = local_c << 1;
      } while (local_c < uVar3);
    }
    local_8 = 1;
    if (1 < uVar4) {
      do {
        local_8 = local_8 << 1;
      } while (local_8 < uVar4);
    }
    local_10 = 1;
    if (1 < uVar5) {
      do {
        local_10 = local_10 << 1;
      } while (local_10 < uVar5);
    }
  }
LAB_005da398:
  if (((local_14 == 0x31545844) || (local_14 == 0x32545844)) ||
     ((local_14 == 0x33545844 || ((local_14 == 0x34545844 || (local_14 == 0x35545844)))))) {
    local_c = local_c + 3 & 0xfffffffc;
    local_8 = local_8 + 3 & 0xfffffffc;
  }
  if (param_10 == 3) {
    uVar5 = 0x4000;
  }
  else if (param_10 == 4) {
    uVar5 = 0x8000;
  }
  else {
    uVar5 = param_10;
    if (param_10 == 5) {
      uVar5 = 0x10000;
    }
  }
  if ((param_9 == 3) ||
     (((local_10c & uVar5) != 0 &&
      (((local_10c & 0x100) == 0 ||
       ((((local_c & local_c - 1) == 0 && ((local_8 & local_8 - 1) == 0)) &&
        ((local_10 & local_10 - 1) == 0)))))))) {
    uVar5 = 0;
    for (uVar3 = local_c; uVar3 != 0; uVar3 = uVar3 >> 1) {
      uVar5 = uVar5 + 1;
    }
    uVar3 = 0;
    for (uVar4 = local_8; uVar4 != 0; uVar4 = uVar4 >> 1) {
      uVar3 = uVar3 + 1;
    }
    uVar2 = 0;
    for (uVar4 = local_10; uVar4 != 0; uVar4 = uVar4 >> 1) {
      uVar2 = uVar2 + 1;
    }
    if (uVar5 <= uVar3) {
      uVar5 = uVar3;
    }
    if ((param_10 == 4) && (uVar5 < uVar2)) {
      uVar5 = uVar2;
    }
    if ((uVar5 < local_18) || (local_18 == 0)) {
      local_18 = uVar5;
    }
    if ((local_18 != 1) && ((param_7 & 0x400) != 0)) {
      local_18 = 0;
    }
  }
  else {
    local_18 = 1;
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = local_c;
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = local_8;
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = local_10;
  }
  if (param_6 != (uint *)0x0) {
    *param_6 = local_18;
  }
  if (param_8 != (int *)0x0) {
    *param_8 = local_14;
  }
  return 0;
}

