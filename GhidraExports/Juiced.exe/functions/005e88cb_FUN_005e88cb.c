// FUN_005e88cb at 005e88cb

undefined4 __fastcall FUN_005e88cb(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  undefined4 *local_c;
  int local_8;
  
  if ((char)param_1[2] == '\x02') {
    iVar1 = *(int *)(*param_1 + 0x68);
    local_8 = FUN_004eea60(iVar1 << 4);
    if (local_8 == 0) {
      local_8 = 0;
    }
    else {
      FUN_00418260(local_8,0x10,iVar1,FUN_0068bf5c);
    }
    if (local_8 == 0) {
      uVar7 = 0x8007000e;
    }
    else {
      iVar1 = *(int *)(param_1[1] + 0x68);
      local_c = (undefined4 *)FUN_004eea60(iVar1 << 4);
      if (local_c == (undefined4 *)0x0) {
        local_c = (undefined4 *)0x0;
      }
      else {
        FUN_00418260(local_c,0x10,iVar1,FUN_0068bf5c);
      }
      if (local_c == (undefined4 *)0x0) {
        FUN_004eead0(local_8);
        uVar7 = 0x8007000e;
      }
      else {
        if ((*(int *)(param_1[1] + 0x10) != 0) && (*(int *)(*param_1 + 0x10) != 0)) {
          *(undefined4 *)(param_1[1] + 0x10) = 0;
          *(undefined4 *)(*param_1 + 0x10) = 0;
        }
        iVar1 = *param_1;
        iVar8 = param_1[1];
        iVar2 = *(int *)(iVar1 + 0x68);
        uVar3 = *(uint *)(iVar8 + 0x68);
        local_20 = 0;
        local_14 = 0;
        iVar4 = *(int *)(iVar1 + 0x6c);
        uVar5 = *(uint *)(iVar8 + 0x6c);
        iVar1 = *(int *)(iVar1 + 0x70);
        uVar6 = *(uint *)(iVar8 + 0x70);
        if (*(int *)(iVar8 + 0x70) != 0) {
          do {
            local_24 = 0xffffffff;
            local_28 = 0;
            local_10 = 0;
            if (*(int *)(iVar8 + 0x6c) != 0) {
              do {
                local_18 = 0;
                local_1c = 0;
                if (((local_24 ^ local_28) & 0xffff0000) != 0) {
                  (**(code **)(*(int *)*param_1 + 4))(local_28 >> 0x10,local_20 >> 0x10,local_8);
                  local_24 = local_28;
                }
                puVar9 = local_c;
                if (*(int *)(param_1[1] + 0x68) != 0) {
                  do {
                    puVar10 = (undefined4 *)((local_18 >> 0x10) * 0x10 + local_8);
                    local_1c = local_1c + 1;
                    *puVar9 = *puVar10;
                    puVar9[1] = puVar10[1];
                    puVar9[2] = puVar10[2];
                    puVar9[3] = puVar10[3];
                    puVar9 = puVar9 + 4;
                    local_18 = local_18 + (uint)(iVar2 << 0x10) / uVar3;
                  } while (local_1c < *(uint *)(param_1[1] + 0x68));
                }
                (**(code **)(*(int *)param_1[1] + 8))(local_10,local_14,local_c);
                local_28 = local_28 + (uint)(iVar4 << 0x10) / uVar5;
                local_10 = local_10 + 1;
              } while (local_10 < *(uint *)(param_1[1] + 0x6c));
            }
            local_20 = local_20 + (uint)(iVar1 << 0x10) / uVar6;
            local_14 = local_14 + 1;
            iVar8 = param_1[1];
          } while (local_14 < *(uint *)(iVar8 + 0x70));
        }
        FUN_004eead0(local_8);
        FUN_004eead0(local_c);
        uVar7 = 0;
      }
    }
  }
  else {
    uVar7 = 0x80004005;
  }
  return uVar7;
}

