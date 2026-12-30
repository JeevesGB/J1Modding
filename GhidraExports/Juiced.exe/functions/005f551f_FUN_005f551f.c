// FUN_005f551f at 005f551f

void __thiscall FUN_005f551f(int param_1,uint param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  undefined4 *puVar8;
  uint local_24 [5];
  uint local_10;
  uint local_c;
  uint *local_8;
  
  param_2 = param_2 + *(int *)(param_1 + 0x40);
  param_3 = param_3 + *(int *)(param_1 + 0x4c);
  if (*(int *)(param_1 + 0xf8) == 0) {
    puVar1 = (undefined4 *)FUN_004eea60(*(int *)(param_1 + 0xe0) * *(int *)(param_1 + 0xe4) * 8);
    *(undefined4 **)(param_1 + 0xf8) = puVar1;
    if (puVar1 == (undefined4 *)0x0) {
      return;
    }
    for (uVar4 = (uint)(*(int *)(param_1 + 0xe0) * *(int *)(param_1 + 0xe4) * 8) >> 2; uVar4 != 0;
        uVar4 = uVar4 - 1) {
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
    }
    for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(undefined1 *)puVar1 = 0;
      puVar1 = (undefined4 *)((int)puVar1 + 1);
    }
  }
  puVar7 = (uint *)(*(int *)(param_1 + 0xf8) +
                   ((param_3 - *(int *)(param_1 + 0xd4)) * *(int *)(param_1 + 0xe0) +
                   (param_2 - *(int *)(param_1 + 200) >> 2)) * 8);
  local_8 = puVar7;
  if (puVar7[1] == 0) {
    iVar5 = *(int *)(param_1 + 0xdc);
    local_24[4] = FUN_004eea60(iVar5 << 8);
    if (local_24[4] == 0) {
      uVar4 = 0;
    }
    else {
      FUN_00418260(local_24[4],0x10,iVar5 << 4,FUN_0068bf5c);
      uVar4 = local_24[4];
    }
    puVar7[1] = uVar4;
    if (uVar4 == 0) {
      return;
    }
    *puVar7 = 0;
    *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0xf4) + 1;
  }
  if (*puVar7 == 0) {
    local_24[4] = param_2 & 0xfffffffc;
    if (((local_24[4] < *(uint *)(param_1 + 0x40)) &&
        (*(uint *)(param_1 + 0x98) < *(uint *)(param_1 + 0x40))) ||
       ((*(uint *)(param_1 + 0x48) < local_24[4] + 4 &&
        (*(uint *)(param_1 + 0x48) < *(uint *)(param_1 + 0xa0))))) {
      local_10 = *(uint *)(param_1 + 0xc4);
      iVar5 = (param_2 >> 2) * *(int *)(param_1 + 0x60) + (local_10 >> 2) * *(int *)(param_1 + 0x88)
              + *(int *)(param_1 + 100) * param_3 + *(int *)(param_1 + 0x20);
      local_c = puVar7[1];
      if (local_10 < *(uint *)(param_1 + 0xcc)) {
        do {
          (**(code **)(param_1 + 0x8c))(local_c,iVar5);
          local_10 = local_10 + 4;
          iVar5 = iVar5 + *(int *)(param_1 + 0x88);
          local_c = local_c + 0x100;
        } while (local_10 < *(uint *)(param_1 + 0xcc));
      }
    }
    else {
      if ((*(uint *)(param_1 + 0xc4) < *(uint *)(param_1 + 0x3c)) &&
         (*(uint *)(param_1 + 0x94) < *(uint *)(param_1 + 0x3c))) {
        (**(code **)(param_1 + 0x8c))
                  (puVar7[1],
                   (*(uint *)(param_1 + 0xc4) >> 2) * *(int *)(param_1 + 0x88) +
                   (param_2 >> 2) * *(int *)(param_1 + 0x60) + *(int *)(param_1 + 100) * param_3 +
                   *(int *)(param_1 + 0x20));
      }
      if ((*(uint *)(param_1 + 0x44) < *(uint *)(param_1 + 0xcc)) &&
         (*(uint *)(param_1 + 0x44) < *(uint *)(param_1 + 0x9c))) {
        (**(code **)(param_1 + 0x8c))
                  (puVar7[1],
                   (*(uint *)(param_1 + 0xcc) - 4 >> 2) * *(int *)(param_1 + 0x88) +
                   (param_2 >> 2) * *(int *)(param_1 + 0x60) + *(int *)(param_1 + 100) * param_3 +
                   *(int *)(param_1 + 0x20));
      }
    }
    uVar4 = 0;
    do {
      if ((uVar4 + local_24[4] < *(uint *)(param_1 + 0x40)) ||
         (*(uint *)(param_1 + 0x48) <= uVar4 + local_24[4])) {
        *puVar7 = *puVar7 | 1 << ((byte)uVar4 & 0x1f);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 4);
  }
  if (*(int *)(param_1 + 0x54) != 0) {
    param_4 = (undefined4 *)FUN_005eb5fb(param_4);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    param_4 = (undefined4 *)FUN_005ecb74(param_4);
  }
  uVar4 = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0xc4);
  iVar5 = *(int *)(param_1 + 200);
  local_24[4] = *(int *)(param_1 + 0x68) + uVar4;
  for (; uVar4 < local_24[4]; uVar4 = uVar4 + 1) {
    puVar1 = (undefined4 *)
             (((uVar4 & 0xfffffffc | param_2 - iVar5 & 3) << 2 | uVar4 & 3) * 0x10 + puVar7[1]);
    *puVar1 = *param_4;
    puVar1[1] = param_4[1];
    puVar1[2] = param_4[2];
    puVar1[3] = param_4[3];
    puVar7 = local_8;
    param_4 = param_4 + 4;
  }
  *puVar7 = *puVar7 | 1 << ((byte)param_2 & 3);
  if (*puVar7 == 0xf) {
    local_c = *(uint *)(param_1 + 0xc4);
    iVar5 = (param_2 >> 2) * *(int *)(param_1 + 0x60) + (local_c >> 2) * *(int *)(param_1 + 0x88) +
            *(int *)(param_1 + 100) * param_3 + *(int *)(param_1 + 0x20);
    param_4 = (undefined4 *)puVar7[1];
    if (local_c < *(uint *)(param_1 + 0xcc)) {
      local_24[0] = 0;
      local_24[1] = 0;
      local_24[2] = 0;
      local_24[4] = param_2 & 0xfffffffc;
      local_24[3] = 1;
      do {
        uVar2 = *(int *)(param_1 + 0x9c) - local_c;
        uVar4 = *(int *)(param_1 + 0xa0) - local_24[4];
        if ((uVar2 < 4) && (param_2 = 0, uVar4 != 0)) {
          do {
            uVar6 = uVar2;
            if (3 < param_2) break;
            do {
              puVar1 = (undefined4 *)((local_24[uVar6] | param_2 << 2) * 0x10 + (int)param_4);
              puVar8 = (undefined4 *)((param_2 << 2 | uVar6) * 0x10 + (int)param_4);
              uVar6 = uVar6 + 1;
              *puVar8 = *puVar1;
              puVar8[1] = puVar1[1];
              puVar8[2] = puVar1[2];
              puVar8[3] = puVar1[3];
            } while (uVar6 < 4);
            param_2 = param_2 + 1;
            puVar7 = local_8;
          } while (param_2 < uVar4);
        }
        for (; uVar4 < 4; uVar4 = uVar4 + 1) {
          uVar2 = local_24[uVar4];
          uVar6 = 0;
          do {
            puVar8 = (undefined4 *)((uVar4 << 2 | uVar6) * 0x10 + (int)param_4);
            puVar1 = (undefined4 *)((uVar2 << 2 | uVar6) * 0x10 + (int)param_4);
            uVar6 = uVar6 + 1;
            *puVar8 = *puVar1;
            puVar8[1] = puVar1[1];
            puVar8[2] = puVar1[2];
            puVar8[3] = puVar1[3];
          } while (uVar6 < 4);
          puVar7 = local_8;
        }
        uVar3 = 0;
        if ((*(int *)(param_1 + 0xfc) != 0) || (*(int *)(param_1 + 0x5c) != 0)) {
          uVar3 = 1;
        }
        (**(code **)(param_1 + 0x90))(iVar5,param_4,uVar3);
        local_c = local_c + 4;
        iVar5 = iVar5 + *(int *)(param_1 + 0x88);
        param_4 = (undefined4 *)((int)param_4 + 0x100);
      } while (local_c < *(uint *)(param_1 + 0xcc));
    }
    if (((puVar7 + 2 <
          (uint *)(*(int *)(param_1 + 0xf8) +
                  *(int *)(param_1 + 0xe4) * *(int *)(param_1 + 0xe0) * 8)) && (puVar7[2] == 0)) &&
       (puVar7[3] == 0)) {
      puVar7[3] = puVar7[1];
      puVar7[1] = 0;
    }
    else {
      FUN_004eead0(puVar7[1]);
      *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0xf4) + -1;
    }
    puVar7[1] = 0;
  }
  return;
}

