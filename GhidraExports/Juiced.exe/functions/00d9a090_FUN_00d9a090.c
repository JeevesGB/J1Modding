// FUN_00d9a090 at 00d9a090

undefined4 FUN_00d9a090(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  uVar1 = FUN_00d9a770();
  uVar2 = FUN_00d9a770();
  local_8 = uVar2 ^ param_4;
  uVar3 = FUN_00d9a770();
  local_18 = FUN_00d9a770();
  local_14 = local_18 ^ 0xcc;
  local_10 = uVar1 ^ param_3;
  local_24 = local_8;
  local_2c = uVar1;
  local_28 = uVar2;
  local_20 = uVar3;
  local_1c = uVar3 ^ param_4;
  local_c = local_10;
  iVar4 = FUN_00d9a7b0(param_1,param_2,&local_2c,8);
  if (iVar4 != 8) {
    FUN_00d9a7a0(2);
    param_1 = 0;
  }
  return param_1;
}

