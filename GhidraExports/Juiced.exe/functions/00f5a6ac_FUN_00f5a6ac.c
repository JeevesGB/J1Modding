// FUN_00f5a6ac at 00f5a6ac

undefined4 FUN_00f5a6ac(undefined4 param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  size_t local_10;
  undefined4 local_c;
  uint *local_8;
  
  local_8 = (uint *)0x0;
  local_20 = 0;
  local_18 = 0;
  local_17 = 0;
  local_16 = 0;
  local_15 = 0;
  local_14 = 0;
  local_13 = 5;
  iVar1 = FUN_00f5a64c(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  local_1c = thunk_FUN_00f5ac64();
  iVar1 = thunk_FUN_00f5b074(local_1c,8,0,&local_28);
  if (iVar1 == 0) {
    iVar1 = thunk_FUN_00f5ad34();
    if (iVar1 != 0x3f0) {
      return 0;
    }
    local_1c = thunk_FUN_00f5a924();
    iVar1 = thunk_FUN_00f5b144(local_1c,8,&local_28);
    if (iVar1 == 0) {
      return 0;
    }
  }
  iVar1 = thunk_FUN_00f5b214(local_28,2,0,0,&local_10);
  if (iVar1 == 0) {
    iVar1 = thunk_FUN_00f5ad34();
    if (iVar1 == 0x7a) {
      local_8 = _malloc(local_10);
      if (local_8 == (uint *)0x0) {
        local_24 = 0;
      }
      else {
        iVar1 = thunk_FUN_00f5b214(local_28,2,local_8,local_10,&local_10);
        if (iVar1 == 0) {
          local_24 = 0;
        }
        else {
          puVar2 = &local_18;
          iVar1 = thunk_FUN_00f5b2e4(puVar2,2,0x20,0x220,0,0,0,0,0,0,&local_c);
          if (iVar1 == 0) {
            local_24 = 0;
          }
          else {
            local_24 = 0;
            for (local_20 = 0; local_20 < *local_8; local_20 = local_20 + 1) {
              puVar2 = (undefined1 *)local_8[local_20 * 2 + 1];
              iVar1 = thunk_FUN_00f5b3b4();
              if (iVar1 != 0) {
                local_24 = 1;
                break;
              }
            }
            thunk_FUN_00f5a854(local_28,puVar2);
            thunk_FUN_00f5b484(local_c);
          }
        }
      }
    }
    else {
      local_24 = 0;
    }
  }
  else {
    local_24 = 0;
  }
  return local_24;
}

