// FUN_005e86f8 at 005e86f8

undefined4 __fastcall FUN_005e86f8(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint local_18;
  uint local_14;
  undefined4 *local_10;
  uint local_c;
  undefined4 *local_8;
  
  if ((char)param_1[2] == '\x01') {
    iVar3 = param_1[1];
    iVar1 = *param_1;
    local_10 = (undefined4 *)*(uint *)(iVar3 + 0x68);
    if (*(uint *)(iVar3 + 0x68) <= *(uint *)(iVar1 + 0x68)) {
      local_10 = (undefined4 *)*(uint *)(iVar1 + 0x68);
    }
    local_18 = *(uint *)(iVar3 + 0x6c);
    if (*(uint *)(iVar1 + 0x6c) <= *(uint *)(iVar3 + 0x6c)) {
      local_18 = *(uint *)(iVar1 + 0x6c);
    }
    local_14 = *(uint *)(iVar3 + 0x70);
    if (*(uint *)(iVar1 + 0x70) <= *(uint *)(iVar3 + 0x70)) {
      local_14 = *(uint *)(iVar1 + 0x70);
    }
    uVar4 = (int)local_10 << 4;
    local_8 = (undefined4 *)FUN_004eea60(uVar4);
    if (local_8 == (undefined4 *)0x0) {
      local_8 = (undefined4 *)0x0;
    }
    else {
      FUN_00418260(local_8,0x10,local_10,FUN_0068bf5c);
    }
    if (local_8 == (undefined4 *)0x0) {
      uVar2 = 0x80004005;
    }
    else {
      iVar3 = *(int *)(param_1[1] + 0x68);
      local_10 = (undefined4 *)FUN_004eea60(iVar3 << 4);
      if (local_10 == (undefined4 *)0x0) {
        local_10 = (undefined4 *)0x0;
      }
      else {
        FUN_00418260(local_10,0x10,iVar3,FUN_0068bf5c);
      }
      if (local_10 == (undefined4 *)0x0) {
        FUN_004eead0(local_8);
        uVar2 = 0x80004005;
      }
      else {
        puVar5 = local_8;
        for (uVar4 = uVar4 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(undefined1 *)puVar5 = 0;
          puVar5 = (undefined4 *)((int)puVar5 + 1);
        }
        puVar5 = local_10;
        for (uVar4 = (uint)(*(int *)(param_1[1] + 0x68) << 4) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(undefined1 *)puVar5 = 0;
          puVar5 = (undefined4 *)((int)puVar5 + 1);
        }
        if ((*(int *)(param_1[1] + 0x10) != 0) && (*(int *)(*param_1 + 0x10) != 0)) {
          *(undefined4 *)(param_1[1] + 0x10) = 0;
          *(undefined4 *)(*param_1 + 0x10) = 0;
        }
        local_c = 0;
        if (local_14 != 0) {
          do {
            uVar4 = 0;
            if (local_18 != 0) {
              do {
                (**(code **)(*(int *)*param_1 + 4))(uVar4,local_c,local_8);
                (**(code **)(*(int *)param_1[1] + 8))(uVar4,local_c,local_8);
                uVar4 = uVar4 + 1;
              } while (uVar4 < local_18);
            }
            uVar4 = local_18;
            if (local_18 < *(uint *)(param_1[1] + 0x6c)) {
              do {
                (**(code **)(*(int *)param_1[1] + 8))(uVar4,local_c,local_10);
                uVar4 = uVar4 + 1;
              } while (uVar4 < *(uint *)(param_1[1] + 0x6c));
            }
            local_c = local_c + 1;
          } while (local_c < local_14);
        }
        if (local_14 < *(uint *)(param_1[1] + 0x70)) {
          uVar4 = *(uint *)(param_1[1] + 0x6c);
          do {
            uVar6 = 0;
            if (uVar4 != 0) {
              do {
                (**(code **)(*(int *)param_1[1] + 8))(uVar6,local_14,local_10);
                uVar4 = *(uint *)(param_1[1] + 0x6c);
                uVar6 = uVar6 + 1;
              } while (uVar6 < uVar4);
            }
            local_14 = local_14 + 1;
          } while (local_14 < *(uint *)(param_1[1] + 0x70));
        }
        FUN_004eead0(local_8);
        FUN_004eead0(local_10);
        uVar2 = 0;
      }
    }
  }
  else {
    uVar2 = 0x80004005;
  }
  return uVar2;
}

