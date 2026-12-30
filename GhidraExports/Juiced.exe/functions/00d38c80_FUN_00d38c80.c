// FUN_00d38c80 at 00d38c80

undefined4 FUN_00d38c80(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 extraout_var;
  undefined4 uVar5;
  undefined1 local_7c [52];
  undefined1 local_48 [52];
  undefined4 local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00ddbbb0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  cVar1 = FUN_00d38df0();
  if (cVar1 == '\0') {
    uVar5 = extraout_var;
    uVar2 = FUN_00d38d70(local_48);
    local_8 = 0;
    uVar4 = uVar2;
    uVar3 = FUN_00d38db0(local_7c);
    local_8._0_1_ = 1;
    uVar4 = FUN_00932ff0(uVar3,uVar3,uVar2,uVar4,uVar5);
    uVar4 = FUN_00932ff0(uVar4);
    local_14 = FUN_00d87bb0(param_1,param_2,uVar4);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_0092f610();
    local_8 = 0xffffffff;
    FUN_0092f610();
  }
  else {
    (**(code **)*param_3)(s_70014A3F7B656013ED8CE139DD18883E_01042890);
    local_14 = 0x8c8301be;
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}

