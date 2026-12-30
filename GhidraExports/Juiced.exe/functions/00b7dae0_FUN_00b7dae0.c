// FUN_00b7dae0 at 00b7dae0

undefined4 FUN_00b7dae0(void)

{
  int iVar1;
  undefined1 local_40c [1028];
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = FUN_00b7dc50();
  if (iVar1 == 0) {
    local_8 = 3;
  }
  else {
    iVar1 = FUN_00b7de60();
    if (iVar1 == 0) {
      iVar1 = FUN_00b7dc90(local_40c);
      if (iVar1 == 0) {
        local_8 = 5;
      }
      else {
        iVar1 = FUN_00b7e210(local_40c);
        if (iVar1 == 0) {
          local_8 = 6;
        }
        else {
          iVar1 = FUN_00b7de60();
          if (iVar1 == 0) {
            local_8 = 6;
          }
        }
      }
    }
    else {
      iVar1 = FUN_00b7dfc0();
      if (iVar1 == 1) {
        iVar1 = FUN_00c33840(0);
        if (iVar1 == 0) {
          iVar1 = FUN_00b7e170(local_40c);
          if (iVar1 == 0) {
            return 4;
          }
          iVar1 = FUN_00b7dc90(local_40c);
          if (iVar1 == 0) {
            return 5;
          }
        }
        else {
          FUN_00b7e170(local_40c);
          iVar1 = FUN_00b7dc90(local_40c);
          if (iVar1 == 0) {
            return 5;
          }
          iVar1 = FUN_00b7e170(local_40c);
          if (iVar1 == 0) {
            return 4;
          }
        }
        iVar1 = FUN_00b7e210(local_40c);
        if (iVar1 == 0) {
          local_8 = 6;
        }
        else {
          iVar1 = FUN_00b7de60();
          if (iVar1 == 0) {
            local_8 = 6;
          }
          else {
            local_8 = 2;
          }
        }
      }
      else if (iVar1 == 0) {
        local_8 = 1;
      }
      else {
        local_8 = 8;
      }
    }
  }
  return local_8;
}

