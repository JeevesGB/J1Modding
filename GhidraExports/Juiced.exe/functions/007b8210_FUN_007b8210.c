// FUN_007b8210 at 007b8210

undefined4 * FUN_007b8210(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *local_1c;
  undefined1 local_14 [4];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  FUN_007b8370(&local_8,param_2);
  uVar2 = FUN_00d39090(local_10);
  cVar1 = const_iterator__operator__(uVar2);
  if (cVar1 == '\0') {
    uVar2 = FUN_00c32b40();
    uVar2 = FUN_00d3ad30(uVar2);
    cVar1 = FUN_007b8c10(param_2,uVar2);
    if (cVar1 == '\0') {
      local_1c = &local_8;
      goto LAB_007b8281;
    }
  }
  local_1c = (undefined4 *)FUN_00d39090(local_14);
LAB_007b8281:
  *param_1 = *local_1c;
  return param_1;
}

