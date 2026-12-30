// FUN_00c3a020 at 00c3a020

void __thiscall FUN_00c3a020(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_00c32b40(param_1);
  puVar2 = (undefined4 *)FUN_00d3ad50(uVar1,param_3);
  uVar3 = FUN_00c3a310(uVar1,*puVar2,param_3);
  FUN_00c3a3d0(1);
  puVar2 = (undefined4 *)FUN_00d3ad50(uVar1);
  *puVar2 = uVar3;
  puVar2 = (undefined4 *)FUN_00d3ad50(uVar3);
  puVar2 = (undefined4 *)FUN_00d3ae00(*puVar2);
  *puVar2 = uVar3;
  return;
}

