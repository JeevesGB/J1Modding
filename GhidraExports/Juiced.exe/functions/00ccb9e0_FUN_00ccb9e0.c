// FUN_00ccb9e0 at 00ccb9e0

undefined4 FUN_00ccb9e0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  long lVar1;
  undefined4 local_88;
  char local_84 [128];
  
  if (param_4 != 0) {
    local_88 = 0x80;
    FUN_00d993e0(param_2,0x10,local_84,&local_88);
    lVar1 = _atol(local_84);
    if ((lVar1 != 0) && (lVar1 != param_4)) {
      return 0;
    }
  }
  if (param_3 != 0) {
    local_88 = 0x80;
    FUN_00d993e0(param_2,0xf,local_84,&local_88);
    lVar1 = _atol(local_84);
    if ((lVar1 != 0) && (lVar1 != param_3)) {
      return 0;
    }
  }
  return 1;
}

