// FUN_00c46e50 at 00c46e50

undefined4 FUN_00c46e50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_var;
  undefined4 uVar5;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined4 local_8;
  
  iVar1 = FUN_00c46e10();
  uVar5 = extraout_var;
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_00846fa0(local_c);
    uVar4 = FUN_00c473b0(uVar4);
  }
  local_8 = uVar4;
  FUN_00c46f10(param_2,1,param_3);
  puVar2 = local_10;
  uVar3 = param_1;
  FUN_00846fa0(puVar2,param_1,local_8,uVar4,uVar5);
  FUN_00c47380(puVar2,uVar3);
  return param_1;
}

