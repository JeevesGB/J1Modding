// FUN_00d9c1f0 at 00d9c1f0

undefined4 __thiscall FUN_00d9c1f0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_34;
  int local_30;
  undefined4 *local_1c;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  void *local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_10 = *(undefined4 *)(param_3 + 1);
  local_c = FUN_00d9be70(param_3,local_10);
  local_8 = FUN_00c3b550(*(undefined4 *)(param_1 + 0x28),
                         *(undefined2 *)(*(int *)(param_1 + 0x24) + 6),local_c);
  if (local_8 != 0) {
    local_18 = 0x55;
    local_17 = 0x8b;
    local_16 = 0xec;
    local_14 = (void *)FUN_00d9be20(local_c);
    if ((local_14 != (void *)0x0) && (iVar1 = _memcmp(local_14,&local_18,3), iVar1 == 0)) {
      local_1c = (undefined4 *)0x0;
      FUN_00d9bf80(param_2,local_c,&local_1c);
      if ((local_1c != (undefined4 *)0x0) && (local_1c[4] == 1)) {
        iVar1 = FUN_00d394f0();
        iVar2 = FUN_00d9bda0(local_14);
        if ((uint)(iVar1 - iVar2) < 0x1000) {
          local_30 = FUN_00d394f0();
          iVar1 = FUN_00d9bda0(local_14);
          local_30 = local_30 - iVar1;
        }
        else {
          local_30 = 0x1000;
        }
        local_34 = FUN_00d9aeb0(local_14,local_30);
        if (local_30 < local_34) {
          local_34 = local_30;
        }
        uVar3 = FUN_00d9f590(local_14,(int)local_14 + local_34);
        local_1c[2] = uVar3;
        *local_1c = 1;
        local_1c[3] = local_34;
      }
    }
  }
  return 1;
}

